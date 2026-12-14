/*
 * Copyright (C) 2024–2026 KeShip Team
 *
 * 激光雷达点云查看器实现 — 2D(QPainter) + 3D(QOpenGLWidget) 双页签
 * Zhangyu 创建 2026.5.15
 * ★ 2026-12-12 SL-11 Phase 3：新增 3D 点云页（懒订阅 PointCloud2）
 */

#include "LidarViewerDialog.hh"
#include "TopicUtil.hh"

#include <QDebug>
#include <QHBoxLayout>
#include <QLabel>
#include <QMatrix4x4>
#include <QMouseEvent>
#include <QOpenGLShaderProgram>
#include <QPainter>
#include <QTabWidget>
#include <QVBoxLayout>
#include <QVector3D>
#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstring>

#ifndef GL_PROGRAM_POINT_SIZE
#define GL_PROGRAM_POINT_SIZE 0x8642
#endif

namespace
{

/// GLSL 120：桌面 OpenGL 2.1 兼容；gl_PointSize 由 uPointSize 控制
const char *kVertexShader = R"(
#version 120
attribute vec3 aPos;
attribute vec3 aColor;
uniform mat4 uMvp;
uniform float uPointSize;
varying vec3 vColor;
void main()
{
  gl_Position = uMvp * vec4(aPos, 1.0);
  gl_PointSize = uPointSize;
  vColor = aColor;
}
)";

const char *kFragmentShader = R"(
#version 120
varying vec3 vColor;
void main()
{
  gl_FragColor = vec4(vColor, 1.0);
}
)";

}  // namespace

//////////////////////////////////////////////////////////////////////////////////
// LidarViewWidget
//////////////////////////////////////////////////////////////////////////////////

LidarViewWidget::LidarViewWidget(QWidget *_parent) : QWidget(_parent)
{
  setMinimumSize(420, 300);
  setFocusPolicy(Qt::StrongFocus);
}

void LidarViewWidget::setScanData(const std::vector<float> &_ranges,
                                   float _angleMin, float _angleIncr,
                                   float _rangeMin, float _rangeMax)
{
  std::lock_guard<std::mutex> lock(mtx_);
  ranges_ = _ranges;
  angleMin_ = _angleMin;
  angleIncr_ = _angleIncr;
  rangeMin_ = _rangeMin;
  rangeMax_ = _rangeMax;
  if (dist_ < 0.f) dist_ = rangeMax_;
}

void LidarViewWidget::paintEvent(QPaintEvent *)
{
  QPainter p(this);
  p.setRenderHint(QPainter::Antialiasing);

  std::lock_guard<std::mutex> lock(mtx_);

  if (ranges_.empty()) return;
  if (dist_ < 0.f) dist_ = rangeMax_;

  float vmax = std::min((float)width(), (float)height()) * 0.45f;
  float cx = (float)width() * 0.5f;
  float cy = (float)height() * 0.5f;
  float scale = vmax / dist_;

  p.fillRect(rect(), QColor(18, 18, 28));

  float step;
  if (dist_ <= 5.f)       step = 1.f;
  else if (dist_ <= 10.f) step = 2.f;
  else if (dist_ <= 30.f) step = 5.f;
  else                    step = 10.f;

  QPen ringPen(QColor(60, 60, 75), 1.f);
  for (float r = step; r <= dist_; r += step)
  {
    float sr = r * scale;
    p.setPen(ringPen);
    p.drawEllipse(QPointF(cx, cy), sr, sr);
  }

  if (rangeMax_ > dist_ + 0.1f)
  {
    QPen outerPen(QColor(80, 80, 50), 1.f, Qt::DotLine);
    p.setPen(outerPen);
    float sr = rangeMax_ * scale;
    p.drawEllipse(QPointF(cx, cy), sr, sr);
  }

  QPen ptPen(QColor(20, 255, 40), 3.f);
  ptPen.setCapStyle(Qt::RoundCap);
  p.setPen(ptPen);
  for (size_t i = 0; i < ranges_.size(); i++)
  {
    float rg = ranges_[i];
    if (std::isnan(rg) || std::isinf(rg) || rg < rangeMin_ || rg > rangeMax_) continue;
    float angle = angleMin_ + (float)i * angleIncr_;
    float px = cx + rg * scale * cosf(angle);
    float py = cy + rg * scale * sinf(angle);
    p.drawPoint(QPointF(px, py));
  }
}

void LidarViewWidget::wheelEvent(QWheelEvent *_event)
{
  if (_event->angleDelta().y() > 0)
    dist_ = std::max(2.f, dist_ * 0.8f);
  else
    dist_ = std::min(100.f, dist_ * 1.25f);
  update();
}

//////////////////////////////////////////////////////////////////////////////////
// Lidar3DView
//////////////////////////////////////////////////////////////////////////////////

Lidar3DView::Lidar3DView(QWidget *_parent) : QOpenGLWidget(_parent)
{
  setMinimumSize(420, 300);
  setFocusPolicy(Qt::StrongFocus);
  setCursor(Qt::OpenHandCursor);
}

Lidar3DView::~Lidar3DView()
{
  makeCurrent();
  cloudVbo_.destroy();
  gridVbo_.destroy();
  program_.reset();
  doneCurrent();
}

void Lidar3DView::setCloud(std::vector<float> _xyz, int _width, int _height,
                           size_t _finite)
{
  xyz_ = std::move(_xyz);
  pointCount_ = int(xyz_.size() / 3);
  cloudWidth_ = _width;
  cloudHeight_ = _height;
  finiteCount_ = _finite;
  cloudDirty_ = true;
  update();
}

void Lidar3DView::initializeGL()
{
  initializeOpenGLFunctions();

  program_ = std::make_unique<QOpenGLShaderProgram>();
  bool ok = program_->addShaderFromSourceCode(QOpenGLShader::Vertex,
                                              kVertexShader);
  ok = program_->addShaderFromSourceCode(QOpenGLShader::Fragment,
                                         kFragmentShader) && ok;
  ok = program_->link() && ok;
  if (!ok)
  {
    qWarning() << "Lidar3DView: 着色器编译/链接失败:" << program_->log();
    program_.reset();
    return;
  }
  attrPos_ = program_->attributeLocation("aPos");
  attrColor_ = program_->attributeLocation("aColor");
  uniMvp_ = program_->uniformLocation("uMvp");
  uniPointSize_ = program_->uniformLocation("uPointSize");

  qInfo() << "Lidar3DView: OpenGL" << reinterpret_cast<const char *>(
      glGetString(GL_VERSION));

  buildGrid();

  cloudVbo_.create();
  cloudVbo_.setUsagePattern(QOpenGLBuffer::DynamicDraw);
}

void Lidar3DView::resizeGL(int _w, int _h)
{
  glViewport(0, 0, _w, _h);
}

/// 地面同心圆（5..50 m）+ 三轴：x 红 / y 绿 / z 蓝。
/// 顶点格式与点云一致（pos 3 + color 3），直接用同一着色器画 GL_LINES。
void Lidar3DView::buildGrid()
{
  std::vector<float> grid;
  const float gray[3] = {0.22f, 0.24f, 0.34f};
  const int segments = 96;
  const float z = -0.02f;   /// 略低于 z=0，避免与地面点深度打架
  for (float r = 5.f; r <= 50.01f; r += 5.f)
  {
    for (int i = 0; i < segments; ++i)
    {
      const float a0 = 2.f * float(M_PI) * float(i) / float(segments);
      const float a1 = 2.f * float(M_PI) * float(i + 1) / float(segments);
      const float v[12] = {
          r * std::cos(a0), r * std::sin(a0), z, gray[0], gray[1], gray[2],
          r * std::cos(a1), r * std::sin(a1), z, gray[0], gray[1], gray[2]};
      grid.insert(grid.end(), v, v + 12);
    }
  }
  const float axis[36] = {
      0.f, 0.f, 0.f, 0.90f, 0.25f, 0.25f,   2.5f, 0.f, 0.f, 0.90f, 0.25f, 0.25f,
      0.f, 0.f, 0.f, 0.25f, 0.90f, 0.35f,   0.f, 2.5f, 0.f, 0.25f, 0.90f, 0.35f,
      0.f, 0.f, 0.f, 0.30f, 0.45f, 1.00f,   0.f, 0.f, 2.5f, 0.30f, 0.45f, 1.00f};
  grid.insert(grid.end(), axis, axis + 36);
  gridVertices_ = int(grid.size() / 6);

  gridVbo_.create();
  gridVbo_.setUsagePattern(QOpenGLBuffer::StaticDraw);
  gridVbo_.bind();
  gridVbo_.allocate(grid.data(), int(grid.size() * sizeof(float)));
  gridVbo_.release();
}

/// 按距离着色（近青远橙红），与位置交错成 [x,y,z,r,g,b]×N 后上传。
void Lidar3DView::uploadCloud()
{
  cloudDirty_ = false;
  if (!cloudVbo_.isCreated())
    cloudVbo_.create();
  if (pointCount_ <= 0)
    return;

  std::vector<float> inter;
  inter.reserve(size_t(pointCount_) * 6);
  for (int i = 0; i < pointCount_; ++i)
  {
    const float x = xyz_[size_t(i) * 3 + 0];
    const float y = xyz_[size_t(i) * 3 + 1];
    const float z = xyz_[size_t(i) * 3 + 2];
    float t = std::sqrt(x * x + y * y + z * z) / 50.f;
    t = std::min(1.f, std::max(0.f, t));
    inter.push_back(x);
    inter.push_back(y);
    inter.push_back(z);
    inter.push_back(0.20f + 0.80f * t);
    inter.push_back(1.00f - 0.60f * t);
    inter.push_back(1.00f - 0.90f * t);
  }
  cloudVbo_.bind();
  cloudVbo_.allocate(inter.data(), int(inter.size() * sizeof(float)));
  cloudVbo_.release();
}

void Lidar3DView::paintGL()
{
  glClearColor(0.07f, 0.07f, 0.11f, 1.f);
  glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
  if (!program_ || !program_->isLinked())
    return;

  const qreal dpr = devicePixelRatioF();
  const float aspect = float(std::max(1, width())) /
                       float(std::max(1, height()));
  QMatrix4x4 proj;
  proj.perspective(50.f, aspect, 0.1f, 3000.f);

  const float yaw = float(yaw_ * M_PI / 180.0);
  const float pitch = float(pitch_ * M_PI / 180.0);
  const float cp = std::cos(pitch);
  const QVector3D eye(dist_ * cp * std::cos(yaw),
                      dist_ * cp * std::sin(yaw),
                      dist_ * std::sin(pitch));
  QMatrix4x4 view;
  view.lookAt(eye, QVector3D(0.f, 0.f, 0.f), QVector3D(0.f, 0.f, 1.f));
  const QMatrix4x4 mvp = proj * view;

  program_->bind();
  program_->setUniformValue(uniMvp_, mvp);
  program_->setUniformValue(uniPointSize_, float(2.0 * dpr));

  glEnable(GL_DEPTH_TEST);
  glDisable(GL_BLEND);
  glEnable(GL_PROGRAM_POINT_SIZE);
  glLineWidth(1.f);

  auto drawVbo = [this](QOpenGLBuffer &_vbo, GLenum _mode, int _vertices) {
    if (!_vbo.isCreated() || _vertices <= 0)
      return;
    _vbo.bind();
    program_->enableAttributeArray(attrPos_);
    program_->enableAttributeArray(attrColor_);
    program_->setAttributeBuffer(attrPos_, GL_FLOAT, 0, 3,
                                 6 * int(sizeof(float)));
    program_->setAttributeBuffer(attrColor_, GL_FLOAT, 3 * int(sizeof(float)),
                                 3, 6 * int(sizeof(float)));
    glDrawArrays(_mode, 0, _vertices);
    program_->disableAttributeArray(attrPos_);
    program_->disableAttributeArray(attrColor_);
    _vbo.release();
  };

  drawVbo(gridVbo_, GL_LINES, gridVertices_);
  if (cloudDirty_)
    uploadCloud();
  drawVbo(cloudVbo_, GL_POINTS, pointCount_);

  program_->release();
}

void Lidar3DView::mousePressEvent(QMouseEvent *_event)
{
  lastMouse_ = _event->pos();
  setCursor(Qt::ClosedHandCursor);
  _event->accept();
}

void Lidar3DView::mouseMoveEvent(QMouseEvent *_event)
{
  if (_event->buttons() & Qt::LeftButton)
  {
    const QPoint d = _event->pos() - lastMouse_;
    lastMouse_ = _event->pos();
    yaw_ -= float(d.x()) * 0.5f;
    pitch_ = std::min(85.f, std::max(-85.f, pitch_ + float(d.y()) * 0.5f));
    update();
    _event->accept();
    return;
  }
  QOpenGLWidget::mouseMoveEvent(_event);
}

void Lidar3DView::mouseDoubleClickEvent(QMouseEvent *_event)
{
  yaw_ = -125.f;
  pitch_ = 28.f;
  dist_ = 70.f;
  update();
  _event->accept();
}

void Lidar3DView::wheelEvent(QWheelEvent *_event)
{
  const float k = std::pow(1.0015f, -float(_event->angleDelta().y()));
  dist_ = std::min(400.f, std::max(2.f, dist_ * k));
  update();
  _event->accept();
}

//////////////////////////////////////////////////////////////////////////////////
// LidarViewerDialog
//////////////////////////////////////////////////////////////////////////////////

LidarViewerDialog::LidarViewerDialog(
    rclcpp::Node::SharedPtr _rosNode,
    const QString &_modelName,
    const QString &_instName,
    const QString &_typePrefix,
    QWidget *_parent)
    : QDialog(_parent),
      rosNode_(std::move(_rosNode)),
      modelName_(_modelName),
      instName_(_instName),
      typePrefix_(_typePrefix)
{
  setWindowTitle("激光雷达: " + _modelName + " / " + _instName);
  setMinimumSize(520, 420);
  resize(860, 620);
  setWindowFlags(windowFlags() | Qt::WindowStaysOnTopHint);

  auto *layout = new QVBoxLayout(this);
  layout->setContentsMargins(0, 0, 0, 0);

  tabs_ = new QTabWidget(this);
  layout->addWidget(tabs_);

  /// 2D 页：沿用原有 QPainter 实现
  widget_ = new LidarViewWidget(this);
  tabs_->addTab(widget_, "2D 扫描");

  /// 3D 页：QOpenGLWidget 点云 + 操作提示 + 状态
  auto *tab3d = new QWidget(this);
  auto *layout3d = new QVBoxLayout(tab3d);
  layout3d->setContentsMargins(0, 0, 0, 0);
  layout3d->setSpacing(2);
  view3d_ = new Lidar3DView(tab3d);
  layout3d->addWidget(view3d_, 1);
  auto *hint = new QLabel(
      "左键拖拽旋转 · 滚轮缩放 · 双击复位视角", tab3d);
  hint->setStyleSheet("color:#666; padding:0 6px;");
  layout3d->addWidget(hint);
  cloudStatus_ = new QLabel("点云尚未订阅（首次切到本页时建立）", tab3d);
  cloudStatus_->setWordWrap(true);
  cloudStatus_->setStyleSheet("padding:0 6px 4px 6px;");
  layout3d->addWidget(cloudStatus_);
  tabs_->addTab(tab3d, "3D 点云");

  const std::string topic = keship::SanitizeRosTopic(
      _modelName.toStdString() + "/" + _typePrefix.toStdString() + "/" +
      _instName.toStdString());
  cloudTopic_ = topic + "/points";

  /// ★ 懒订阅：默认停在 2D 页，不建 PointCloud2 订阅；首次切 3D 才建
  connect(tabs_, &QTabWidget::currentChanged, this, [this](int _idx) {
    if (_idx == 1)
      ensureCloudSubscription();
  });

  sub_ = rosNode_->create_subscription<sensor_msgs::msg::LaserScan>(
      topic, rclcpp::SensorDataQoS(),
      [this](sensor_msgs::msg::LaserScan::ConstSharedPtr _msg) {
        std::lock_guard<std::mutex> lock(mtx_);
        ranges_ = _msg->ranges;
        angleMin_ = _msg->angle_min;
        angleIncr_ = _msg->angle_increment;
        rangeMin_ = _msg->range_min;
        rangeMax_ = _msg->range_max;
        newData_ = true;
      });

  timer_ = new QTimer(this);
  connect(timer_, &QTimer::timeout, this, [this]() {
    // 2D
    bool hasScan = false;
    std::vector<float> rangesCopy;
    float aMin = 0.f, aIncr = 0.f, rMin = 0.f, rMax = 0.f;
    {
      std::lock_guard<std::mutex> lock(mtx_);
      hasScan = newData_;
      newData_ = false;
      if (hasScan) {
        rangesCopy = ranges_;
        aMin = angleMin_; aIncr = angleIncr_;
        rMin = rangeMin_; rMax = rangeMax_;
      }
    }
    if (hasScan)
      widget_->setScanData(rangesCopy, aMin, aIncr, rMin, rMax);
    widget_->update();

    // 3D
    bool hasCloud = false;
    std::vector<float> xyz;
    int w = 0, h = 0;
    size_t finite = 0;
    double hz = 0.0;
    {
      std::lock_guard<std::mutex> lock(cloudMtx_);
      hasCloud = newCloud_;
      newCloud_ = false;
      if (hasCloud) {
        xyz.swap(pendingXyz_);
        w = cloudWidth_;
        h = cloudHeight_;
        finite = finiteCount_;
        hz = cloudHz_;
      }
    }
    if (hasCloud && view3d_)
    {
      view3d_->setCloud(std::move(xyz), w, h, finite);
      if (cloudStatus_)
        cloudStatus_->setText(
            QString("点云 %1×%2 = %3 点（有效 %4）｜ %5 Hz ｜ 话题 %6")
                .arg(w).arg(h).arg(w * h).arg(finite)
                .arg(hz, 0, 'f', 1)
                .arg(QString::fromStdString(cloudTopic_)));
    }
  });
  timer_->start(100);
}

void LidarViewerDialog::ensureCloudSubscription()
{
  if (cloudSub_)
    return;
  if (!rosNode_)
    return;

  cloudSub_ = rosNode_->create_subscription<sensor_msgs::msg::PointCloud2>(
      cloudTopic_, rclcpp::SensorDataQoS(),
      [this](sensor_msgs::msg::PointCloud2::ConstSharedPtr _msg) {
        onCloud(_msg);
      });
  if (cloudStatus_)
    cloudStatus_->setText(
        "已订阅 " + QString::fromStdString(cloudTopic_) + "，等待数据…");
}

void LidarViewerDialog::onCloud(
    const sensor_msgs::msg::PointCloud2::ConstSharedPtr &_msg)
{
  int xOff = -1, yOff = -1, zOff = -1;
  for (const auto &f : _msg->fields)
  {
    if (f.datatype != sensor_msgs::msg::PointField::FLOAT32)
      continue;
    if (f.name == "x") xOff = int(f.offset);
    else if (f.name == "y") yOff = int(f.offset);
    else if (f.name == "z") zOff = int(f.offset);
  }
  const int step = int(_msg->point_step);
  if (xOff < 0 || yOff < 0 || zOff < 0 || step <= 0 ||
      xOff + 4 > step || yOff + 4 > step || zOff + 4 > step)
    return;

  const uint64_t total = uint64_t(_msg->width) * uint64_t(_msg->height);
  // 防御异常点云：正常上限 64×1440 = 92160；超过 200 万点不解析
  if (total == 0 || total > 2000000ull)
    return;

  const auto readF = [&_msg](const uint8_t *_p) {
    float v = 0.f;
    std::memcpy(&v, _p, sizeof(float));
    if (_msg->is_bigendian)
    {
      uint32_t u = 0;
      std::memcpy(&u, &v, sizeof(uint32_t));
      u = __builtin_bswap32(u);
      std::memcpy(&v, &u, sizeof(uint32_t));
    }
    return v;
  };

  std::vector<float> xyz;
  xyz.reserve(size_t(total) * 3);
  const uint8_t *data = _msg->data.data();
  for (uint64_t i = 0; i < total; ++i)
  {
    const uint8_t *base = data + size_t(i) * size_t(step);
    const float x = readF(base + xOff);
    const float y = readF(base + yOff);
    const float z = readF(base + zOff);
    if (!std::isfinite(x) || !std::isfinite(y) || !std::isfinite(z))
      continue;
    xyz.push_back(x);
    xyz.push_back(y);
    xyz.push_back(z);
  }

  std::lock_guard<std::mutex> lock(cloudMtx_);
  pendingXyz_ = std::move(xyz);
  cloudWidth_ = int(_msg->width);
  cloudHeight_ = int(_msg->height);
  finiteCount_ = pendingXyz_.size() / 3;
  newCloud_ = true;

  const auto now = std::chrono::steady_clock::now();
  cloudStamps_.push_back(now);
  while (!cloudStamps_.empty() &&
         now - cloudStamps_.front() > std::chrono::seconds(3))
    cloudStamps_.pop_front();
  if (cloudStamps_.size() >= 2)
  {
    const double span = std::chrono::duration<double>(
        cloudStamps_.back() - cloudStamps_.front()).count();
    if (span > 1e-3)
      cloudHz_ = double(cloudStamps_.size() - 1) / span;
  }
}
