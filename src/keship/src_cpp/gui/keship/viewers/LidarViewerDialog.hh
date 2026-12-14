/*
 * Copyright (C) 2024–2026 KeShip Team
 */
/* 激光雷达查看器 — QDialog + QWidget(QPainter) 方案 */
/// Zhangyu 创建 2026.5.15

#ifndef LIDAR_VIEWER_DIALOG_HH_
#define LIDAR_VIEWER_DIALOG_HH_

#include <QDialog>
#include <QTimer>
#include <QWidget>
#include <QWheelEvent>
#include <QOpenGLWidget>
#include <QOpenGLFunctions>
#include <QOpenGLBuffer>
#include <QPoint>
#include <rclcpp/rclcpp.hpp>
#include <sensor_msgs/msg/laser_scan.hpp>
#include <sensor_msgs/msg/point_cloud2.hpp>
#include <chrono>
#include <deque>
#include <memory>
#include <mutex>
#include <vector>

class QLabel;
class QMouseEvent;
class QOpenGLShaderProgram;
class QTabWidget;

/// 激光雷达 2D 点云渲染 widget（QPainter 方案，避免 OpenGL Core Profile 兼容问题）
class LidarViewWidget : public QWidget
{
  Q_OBJECT

public:
  explicit LidarViewWidget(QWidget *_parent = nullptr);

  void setScanData(const std::vector<float> &_ranges,
                   float _angleMin, float _angleIncr,
                   float _rangeMin, float _rangeMax);

protected:
  void paintEvent(QPaintEvent *_event) override;
  void wheelEvent(QWheelEvent *_event) override;

private:
  std::vector<float> ranges_;
  float angleMin_ = -M_PI, angleIncr_ = M_PI / 180.f;
  float rangeMin_ = 0.1f, rangeMax_ = 50.f;
  float dist_ = -1.f;
  std::mutex mtx_;
};

/// ★ 2026-12-12 SL-11 Phase 3：3D 点云视图。
///   用 QOpenGLWidget + QOpenGLFunctions + GLSL 120 + VBO 绘制（不依赖 libGL 符号，
///   也不改 CMake）；兼容 OpenGL 2.1 桌面上下文，避免 Core Profile 的 glBegin 问题。
///   数据由 LidarViewerDialog 的 QTimer 在主线程灌入 ⇒ 本类内部无需锁。
class Lidar3DView : public QOpenGLWidget, protected QOpenGLFunctions
{
  Q_OBJECT

public:
  explicit Lidar3DView(QWidget *_parent = nullptr);
  ~Lidar3DView() override;

  /// 每点 3 个 float；_width/_height 为点云行列（含无效点），_finite 为有效点数
  void setCloud(std::vector<float> _xyz, int _width, int _height,
                size_t _finite);
  int pointCount() const { return pointCount_; }

protected:
  void initializeGL() override;
  void paintGL() override;
  void resizeGL(int _w, int _h) override;
  void mousePressEvent(QMouseEvent *_event) override;
  void mouseMoveEvent(QMouseEvent *_event) override;
  void mouseDoubleClickEvent(QMouseEvent *_event) override;
  void wheelEvent(QWheelEvent *_event) override;

private:
  void uploadCloud();
  void buildGrid();

  std::unique_ptr<QOpenGLShaderProgram> program_;
  QOpenGLBuffer cloudVbo_{QOpenGLBuffer::VertexBuffer};
  QOpenGLBuffer gridVbo_{QOpenGLBuffer::VertexBuffer};
  int attrPos_ = -1;
  int attrColor_ = -1;
  int uniMvp_ = -1;
  int uniPointSize_ = -1;
  std::vector<float> xyz_;      ///< 原始点（仅有效点），每点 3 float
  int pointCount_ = 0;
  int cloudWidth_ = 0;
  int cloudHeight_ = 0;
  size_t finiteCount_ = 0;
  bool cloudDirty_ = false;
  int gridVertices_ = 0;
  float yaw_ = -125.f;          ///< 视角：从船尾右上方看向原点
  float pitch_ = 28.f;          ///< 俯仰，clamp [-85, 85]
  float dist_ = 70.f;           ///< 相机到原点距离（m）
  QPoint lastMouse_;
};

/// 激光雷达查看器 dialog（2D 扫描 / 3D 点云 两个页签）
class LidarViewerDialog : public QDialog
{
  Q_OBJECT

public:
  explicit LidarViewerDialog(
      rclcpp::Node::SharedPtr _rosNode,
      const QString &_modelName,
      const QString &_instName,
      const QString &_typePrefix = "lidar",
      QWidget *_parent = nullptr);

private:
  /// ★ 2026-12-12 SL-11 Phase 3：首次切到 3D 页才建立 PointCloud2 订阅（懒订阅）
  void ensureCloudSubscription();
  /// 解析 PointCloud2 的 x/y/z（只保留有限点）；供 ROS 回调线程调用
  void onCloud(const sensor_msgs::msg::PointCloud2::ConstSharedPtr &_msg);

  rclcpp::Node::SharedPtr rosNode_;
  QString modelName_;
  QString instName_;
  QString typePrefix_;
  LidarViewWidget *widget_;
  Lidar3DView *view3d_ = nullptr;
  QTabWidget *tabs_ = nullptr;
  QLabel *cloudStatus_ = nullptr;
  QTimer *timer_;
  rclcpp::Subscription<sensor_msgs::msg::LaserScan>::SharedPtr sub_;
  rclcpp::Subscription<sensor_msgs::msg::PointCloud2>::SharedPtr cloudSub_;
  std::string cloudTopic_;

  // 2D 数据（ROS 回调线程 → QTimer 主线程）
  std::vector<float> ranges_;
  float angleMin_ = -M_PI, angleIncr_ = M_PI / 180.f;
  float rangeMin_ = 0.1f, rangeMax_ = 50.f;
  std::mutex mtx_;
  bool newData_ = false;

  // 3D 数据（独立锁，避免阻塞 2D 绘制）
  std::mutex cloudMtx_;
  std::vector<float> pendingXyz_;
  bool newCloud_ = false;
  int cloudWidth_ = 0;
  int cloudHeight_ = 0;
  size_t finiteCount_ = 0;
  double cloudHz_ = 0.0;
  std::deque<std::chrono::steady_clock::time_point> cloudStamps_;
};

#endif
