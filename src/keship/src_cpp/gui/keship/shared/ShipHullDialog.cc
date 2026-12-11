/*
 * Copyright (C) 2024–2026 KeShip Team
 */
/* 数学船型参数输入对话框实现 */

#include "ShipHullDialog.hh"
#include "UiTheme.hh"
#include "LinesPlanDialog.hh"

#include <QCheckBox>
#include <QDialog>
#include <QFormLayout>
#include <QFrame>
#include <QGridLayout>
#include <QGroupBox>
#include <QHBoxLayout>
#include <QMessageBox>
#include <QPainter>
#include <QPainterPath>
#include <QScrollArea>
#include <QTextBrowser>
#include <QTextDocument>
#include <QRegularExpression>
#include <QFont>
#include <QVBoxLayout>
#include <QtMath>

#include <algorithm>
#include <cstdio>
#include <vector>

using keship::ShipHullSpec;

// ═══════════════════════════════════════════════════════════
// 静水力曲线小图（HS-01 卡片 K5）
// ═══════════════════════════════════════════════════════════
/// 排水体积–吃水曲线 + 当前设计吃水标记点。数据直接取
/// `HydroProperties::draftCurve / volumeCurve`（20 点，与质量口径自洽）。
class DraftVolumeChart : public QWidget {
 public:
  explicit DraftVolumeChart(QWidget *_parent = nullptr) : QWidget(_parent) {
    setMinimumHeight(156);
    setObjectName("hullDraftChart");
  }

  void setData(const std::vector<double> &_draft, const std::vector<double> &_vol,
               double _draftNow, double _volNow) {
    draft_ = _draft;
    vol_ = _vol;
    dNow_ = _draftNow;
    vNow_ = _volNow;
    update();
  }

 protected:
  void paintEvent(QPaintEvent *) override {
    QPainter p(this);
    p.setRenderHint(QPainter::Antialiasing);
    p.fillRect(rect(), Qt::white);
    const int ml = 56, mr = 14, mt = 20, mb = 26;
    QRectF box(ml, mt, width() - ml - mr, height() - mt - mb);
    if (box.width() < 40 || box.height() < 40 || draft_.size() < 2) return;

    const double dMax = draft_.back();
    const double vMax = vol_.back();
    if (dMax <= 1e-9 || vMax <= 1e-9) return;
    auto X = [&](double _d) { return box.left() + _d / dMax * box.width(); };
    auto Y = [&](double _v) { return box.bottom() - _v / vMax * box.height(); };

    p.setPen(QPen(QColor(150, 158, 168), 1));
    p.drawRect(box);
    p.setPen(QPen(QColor(210, 215, 222), 1, Qt::DotLine));
    for (int i = 1; i <= 4; ++i) {
      const double v = vMax * i / 4.0;
      p.drawLine(QPointF(box.left(), Y(v)), QPointF(box.right(), Y(v)));
    }

    QPainterPath path;
    for (size_t i = 0; i < draft_.size(); ++i) {
      const QPointF pt(X(draft_[i]), Y(vol_[i]));
      if (i == 0) path.moveTo(pt); else path.lineTo(pt);
    }
    p.setPen(QPen(QColor(31, 78, 156), 1.8));
    p.drawPath(path);

    /// 设计吃水标记：竖虚线 + 实心点（点应落在曲线上，是自洽性的人工检查点）
    p.setPen(QPen(QColor(179, 38, 30), 1.2, Qt::DashLine));
    p.drawLine(QPointF(X(dNow_), box.top()), QPointF(X(dNow_), box.bottom()));
    p.setBrush(QColor(179, 38, 30));
    p.setPen(Qt::NoPen);
    p.drawEllipse(QPointF(X(dNow_), Y(vNow_)), 4.0, 4.0);

    QFont f = p.font();
    f.setPointSize(8);
    p.setFont(f);
    p.setPen(QColor(90, 98, 110));
    p.drawText(QRectF(box.left(), box.bottom() + 2, box.width(), 14), Qt::AlignCenter,
               QStringLiteral("吃水 d (m)"));
    p.save();
    p.translate(box.left() - 36, box.center().y());
    p.rotate(-90);
    p.drawText(QRectF(-70, -8, 140, 16), Qt::AlignCenter,
               QStringLiteral("排水体积 (m³)"));
    p.restore();

    f.setPointSize(9);
    p.setFont(f);
    p.setPen(QColor(31, 35, 40));
    p.drawText(QRectF(box.left(), 2, box.width(), 16), Qt::AlignLeft | Qt::AlignVCenter,
               QStringLiteral("静水力曲线：排水体积–吃水　（设计吃水 %1 m，V = %2 m³）")
                   .arg(dNow_, 0, 'f', 4).arg(vNow_, 0, 'f', 4));
  }

 private:
  std::vector<double> draft_, vol_;
  double dNow_ = 0.0, vNow_ = 0.0;
};

static ShipHullSpec mapType(int _idx, double L, double B, double D, double rho) {
  switch (_idx) {
    case 0: return ShipHullSpec::WigleyClassic(L, B, D, rho);
    case 1: return ShipHullSpec::WigleyFlat(L, B, D, rho);
    case 2: return ShipHullSpec::WigleySharp(L, B, D, rho);
    case 3: return ShipHullSpec::WigleyFine(L, B, D, rho);
    case 4: return ShipHullSpec::LewisU(L, B, D, rho);
    case 5: return ShipHullSpec::LewisV(L, B, D, rho);
    default: return ShipHullSpec::WigleyClassic(L, B, D, rho);
  }
}

ShipHullDialog::ShipHullDialog(const QStringList &_instanceNames, QWidget *_parent,
                               const QString &_windowTitle)
    : QDialog(_parent), instanceNames_(_instanceNames) {
  setWindowTitle(_windowTitle.isEmpty() ? QString("新建数学船型") : _windowTitle);
  setAttribute(Qt::WA_DeleteOnClose);
  resize(720, 760);
  /// 2026-10-25：防止被拖成 274×129 那种"压坏"的尺寸（原 minimumSizeHint 太小）
  setMinimumSize(560, 640);
  setupUI();
  onTypeChanged();
}

void ShipHullDialog::setupUI() {
  auto *outer = new QVBoxLayout(this);

  // 实验指导书入口放在对话框最顶端，学生一打开就能看到（P-14，照 SD-10 试点）。
  auto *guideRow = new QHBoxLayout();
  auto *guideBtn = new QPushButton("实验指导书…", this);
  guideBtn->setObjectName("hs01GuideBtn");
  guideBtn->setToolTip("在 KeShip 内查看 HS-01 完整指导书：原理、步骤、口径说明、附录");
  guideRow->addWidget(guideBtn);
  guideRow->addStretch();
  outer->addLayout(guideRow);

  /// 内容较高（船型参数 + 静水力 + 生成设置 + 水动力），放进滚动区，
  /// 小屏幕也不会挤掉底部按钮
  auto *scroll = new QScrollArea(this);
  scroll->setWidgetResizable(true);
  scroll->setFrameShape(QFrame::NoFrame);
  auto *content = new QWidget(scroll);
  auto *mainLayout = new QVBoxLayout(content);
  mainLayout->setContentsMargins(0, 0, 0, 0);
  mainLayout->setSpacing(4);

  auto *paramGroup = new QGroupBox("船型参数", content);
  auto *paramForm = new QFormLayout(paramGroup);

  typeCombo_ = new QComboBox(content);
  typeCombo_->addItems({"Wigley 经典", "Wigley 平底", "Wigley 尖舭",
                         "Wigley 瘦削", "Lewis U", "Lewis V"});
  paramForm->addRow("船型:", typeCombo_);

  lengthSpin_ = new QDoubleSpinBox(content);
  lengthSpin_->setRange(2, 20); lengthSpin_->setValue(6);
  lengthSpin_->setSuffix(" m"); lengthSpin_->setDecimals(1);
  paramForm->addRow("L (船长):", lengthSpin_);

  breadthSpin_ = new QDoubleSpinBox(content);
  breadthSpin_->setRange(0.5, 5); breadthSpin_->setValue(1.5);
  breadthSpin_->setSuffix(" m"); breadthSpin_->setDecimals(2);
  paramForm->addRow("B (型宽):", breadthSpin_);

  depthSpin_ = new QDoubleSpinBox(content);
  depthSpin_->setRange(0.3, 3); depthSpin_->setValue(1.0);
  depthSpin_->setSuffix(" m"); depthSpin_->setDecimals(2);
  paramForm->addRow("D (型深):", depthSpin_);

  densitySpin_ = new QDoubleSpinBox(content);
  densitySpin_->setRange(100, 950); densitySpin_->setValue(500);
  densitySpin_->setSuffix(" kg/m³"); densitySpin_->setDecimals(0);
  paramForm->addRow("ρ (密度):", densitySpin_);

  // 静水力预览（两列紧凑排布，2026-10-25：给下面的水动力组留出高度）
  auto *hydroFrame = new QFrame(content);
  hydroFrame->setFrameStyle(QFrame::StyledPanel);
  auto *hydroGrid = new QGridLayout(hydroFrame);
  hydroGrid->setContentsMargins(8, 6, 8, 6);
  draftLabel_ = new QLabel; awLabel_ = new QLabel;
  cwpLabel_ = new QLabel; ciLabel_ = new QLabel;
  volLabel_ = new QLabel; kbLabel_ = new QLabel;
  bmLabel_ = new QLabel; gmLabel_ = new QLabel;
  volDLabel_ = new QLabel; awDLabel_ = new QLabel; ixDLabel_ = new QLabel;
  kbDLabel_ = new QLabel; bmDLabel_ = new QLabel; gmDLabel_ = new QLabel;
  auto addHydroCell = [&](int _row, int _col, const QString &_name, QLabel *_val) {
    auto *cell = new QHBoxLayout();
    cell->addWidget(new QLabel(_name, hydroFrame));
    cell->addWidget(_val);
    cell->addStretch();
    hydroGrid->addLayout(cell, _row, _col);
  };
  addHydroCell(0, 0, "吃水:", draftLabel_);
  addHydroCell(0, 1, "Aw:", awLabel_);
  addHydroCell(1, 0, "Cwp:", cwpLabel_);
  addHydroCell(1, 1, "Ci:", ciLabel_);
  addHydroCell(2, 0, "Vol:", volLabel_);
  addHydroCell(2, 1, "KB:", kbLabel_);
  addHydroCell(3, 0, "BM:", bmLabel_);
  addHydroCell(3, 1, "GM:", gmLabel_);

  /// ★ 2026-11-14（K2）：设计吃水口径与上面 8 个「甲板/全船口径」并排显示。
  ///   字段与 HS-05 的 GM(th) 完全同源（volumeD/AwD/IxD/KBup/BMd/GMd），
  ///   学生可直接对比「同一条船两种口径差多少」——HS-01 的教学点就在这个对比上。
  auto *hydroSep = new QLabel(
      "── 设计吃水口径（与 HS-05 的 GM(th) 同源）──", hydroFrame);
  hydroSep->setStyleSheet("color:#666;");
  hydroSep->setWordWrap(true);
  hydroGrid->addWidget(hydroSep, 4, 0, 1, 2);
  addHydroCell(5, 0, "Vol(D):", volDLabel_);
  addHydroCell(5, 1, "Aw(D):", awDLabel_);
  addHydroCell(6, 0, "Ix(D):", ixDLabel_);
  addHydroCell(6, 1, "KB(D):", kbDLabel_);
  addHydroCell(7, 0, "BM(D):", bmDLabel_);
  addHydroCell(7, 1, "GM(D):", gmDLabel_);
  paramForm->addRow(hydroFrame);
  mainLayout->addWidget(paramGroup);

  /// ★ 2026-11-14（K5）：排水体积–吃水曲线（实验名含「静水力曲线」，此前无曲线）
  chart_ = new DraftVolumeChart(content);
  mainLayout->addWidget(chart_);

  // ★ 2026-10-25 新增：生成设置（名称 + 位置 + 姿态）
  //   此前名称由船型名固定、位姿由 MenuPluginKeship 硬编码 {0, 0, D/2+0.1, 0, 0, 0}，
  //   用户无法指定 —— 与「载入模型」的 ModelSettingsDialog 口径对齐。
  // ★ 2026-10-25 排版修正（张老师：控件之间间隔不好看）：
  //   ① 名称原来跨 3 列，把第 2/4 列撑宽 ⇒ X: 与它的输入框之间空了 200+px；
  //      改为名称单独一行（标签固定宽 + 输入框拉伸）。
  //   ② 位姿用独立紧凑网格，列宽固定、多余宽度推到右侧（columnStretch(3,1)）。
  auto *genGroup = new QGroupBox("生成设置", content);
  auto *genLayout = new QVBoxLayout(genGroup);
  genLayout->setSpacing(6);

  nameEdit_ = new QLineEdit(content);
  nameEdit_->setPlaceholderText("实例名称（建议字母/数字/下划线）");
  {
    auto *nameRow = new QHBoxLayout();
    auto *nameLabel = new QLabel("实例名称:", content);
    nameLabel->setMinimumWidth(56);
    nameRow->addWidget(nameLabel);
    nameRow->addWidget(nameEdit_, 1);
    genLayout->addLayout(nameRow);
  }

  auto makePoseSpin = [content](double _min, double _max, double _value,
                                const QString &_suffix, int _decimals) {
    auto *spin = new QDoubleSpinBox(content);
    spin->setRange(_min, _max);
    spin->setValue(_value);
    spin->setSuffix(_suffix);
    spin->setDecimals(_decimals);
    spin->setMinimumWidth(104);
    spin->setMaximumWidth(120);   ///< 固定量级，避免字号放大时顶宽
    return spin;
  };

  posXSpin_ = makePoseSpin(-1000.0, 1000.0, 0.0, " m", 3);
  posYSpin_ = makePoseSpin(-1000.0, 1000.0, 0.0, " m", 3);
  posZSpin_ = makePoseSpin(-1000.0, 1000.0, 0.6, " m", 3);
  rollSpin_ = makePoseSpin(-180.0, 180.0, 0.0, " °", 2);
  pitchSpin_ = makePoseSpin(-180.0, 180.0, 0.0, " °", 2);
  yawSpin_ = makePoseSpin(-180.0, 180.0, 0.0, " °", 2);

  const char *poseNames[6] = {"X:", "Y:", "Z:", "Roll:", "Pitch:", "Yaw:"};
  QDoubleSpinBox *poseSpins[6] = {posXSpin_, posYSpin_, posZSpin_,
                                  rollSpin_, pitchSpin_, yawSpin_};
  {
    auto *poseGrid = new QGridLayout();
    poseGrid->setHorizontalSpacing(10);
    poseGrid->setVerticalSpacing(6);
    poseGrid->setColumnStretch(3, 1);   ///< 余量推到右侧，三列不被拉散
    for (int i = 0; i < 6; ++i)
    {
      auto *lbl = new QLabel(poseNames[i], content);
      lbl->setMinimumWidth(56);
      lbl->setAlignment(Qt::AlignRight | Qt::AlignVCenter);
      auto *cell = new QHBoxLayout();
      cell->setSpacing(6);
      cell->addWidget(lbl);
      cell->addWidget(poseSpins[i]);
      poseGrid->addLayout(cell, i / 3, i % 3);
    }
    genLayout->addLayout(poseGrid);
  }
  mainLayout->addWidget(genGroup);

  // ★ 2026-10-25 新增：水动力系数（按船型与尺寸估算，可改、可恢复）
  auto *hydroGroup = new QGroupBox("水动力系数（生成时写入插件）", content);
  auto *hydroLayout = new QVBoxLayout(hydroGroup);

  hydroCheck_ = new QCheckBox("生成时附带默认水动力系数（推荐）", content);
  hydroCheck_->setChecked(true);
  hydroLayout->addWidget(hydroCheck_);

  auto *modeRow = new QHBoxLayout();
  modeRow->addWidget(new QLabel("档位:", content));
  hydroMode_ = new QComboBox(content);
  hydroMode_->addItems({"轻量（线性 8 项）", "完整（+二次阻力 + 附加质量）"});
  /// 下拉框的最小宽度默认取最长条目 —— 会顶宽整行（125% 字号下尤其明显），
  /// 这里改成按 10 个字符计最小宽度，长条目在弹出列表里完整显示即可
  hydroMode_->setSizeAdjustPolicy(QComboBox::AdjustToMinimumContentsLengthWithIcon);
  hydroMode_->setMinimumContentsLength(10);
  modeRow->addWidget(hydroMode_, 1);
  auto *restoreBtn = new QPushButton("恢复默认", content);
  restoreBtn->setMinimumHeight(28);
  modeRow->addWidget(restoreBtn);
  hydroLayout->addLayout(modeRow);

  const char *linNames[8] = {"Xu", "Yv", "Zw", "Kp", "Mq", "Nr", "Yr", "Nv"};
  auto *linGrid = new QGridLayout();
  for (int i = 0; i < 8; ++i) {
    auto *cell = new QHBoxLayout();
    cell->setSpacing(6);
    auto *lbl = new QLabel(QString(linNames[i]) + ":", content);
    lbl->setMinimumWidth(44);
    lbl->setAlignment(Qt::AlignRight | Qt::AlignVCenter);
    cell->addWidget(lbl);
    auto *spin = new QDoubleSpinBox(content);
    spin->setRange(0.0, 1e7);
    spin->setDecimals(3);
    spin->setMinimumWidth(110);
    spin->setMaximumWidth(130);
    linSpins_[i] = spin;
    cell->addWidget(spin);
    cell->addStretch(1);   ///< 余量推到行尾，标签与控件不再被拉开
    linGrid->addLayout(cell, i / 3, i % 3);
    connect(spin, QOverload<double>::of(&QDoubleSpinBox::valueChanged),
            this, [this](double) { hydroEdited_ = true; });
  }
  hydroLayout->addLayout(linGrid);

  /// 完整档才显示的二次阻力项（Morison 型）
  quadWidget_ = new QWidget(content);
  auto *quadGrid = new QGridLayout(quadWidget_);
  quadGrid->setContentsMargins(0, 0, 0, 0);
  const char *quadNames[6] = {"Xu|u|", "Yv|v|", "Zw|w|", "Kp|p|", "Mq|q|", "Nr|r|"};
  for (int i = 0; i < 6; ++i) {
    auto *cell = new QHBoxLayout();
    cell->setSpacing(6);
    auto *lbl = new QLabel(QString(quadNames[i]) + ":", content);
    lbl->setMinimumWidth(44);
    lbl->setAlignment(Qt::AlignRight | Qt::AlignVCenter);
    cell->addWidget(lbl);
    auto *spin = new QDoubleSpinBox(content);
    spin->setRange(0.0, 1e7);
    spin->setDecimals(2);
    spin->setMinimumWidth(110);
    spin->setMaximumWidth(130);
    quadSpins_[i] = spin;
    cell->addWidget(spin);
    cell->addStretch(1);
    quadGrid->addLayout(cell, i / 3, i % 3);
    connect(spin, QOverload<double>::of(&QDoubleSpinBox::valueChanged),
            this, [this](double) { hydroEdited_ = true; });
  }
  hydroLayout->addWidget(quadWidget_);

  auto *hydroNote = new QLabel(
      "按船型/尺寸估算（ζ 垂荡 0.15、转动 0.10）；完整档另加二次阻力+附加质量；不勾选=零阻尼。",
      content);
  hydroNote->setWordWrap(true);
  hydroNote->setStyleSheet("color:#666;");
  mainLayout->addWidget(hydroGroup);
  mainLayout->addStretch(1);

  scroll->setWidget(content);
  outer->addWidget(scroll, 1);
  /// 说明放在滚动区外：任何字号下都看得见，不会被内容高度挤掉
  outer->addWidget(hydroNote);

  // 按钮（固定在底部，不随滚动）
  auto *btnRow = new QHBoxLayout();
  auto *linesBtn = new QPushButton("型线图", this);
  linesBtn->setMinimumHeight(32);
  spawnBtn_ = new QPushButton("生成模型", this);
  spawnBtn_->setMinimumHeight(32);
  closeBtn_ = new QPushButton("关闭", this);
  closeBtn_->setMinimumHeight(30);
  UiTheme::setButtonIcon(closeBtn_, UiTheme::Icon::kClose);
  btnRow->addWidget(linesBtn);
  btnRow->addWidget(spawnBtn_);
  btnRow->addWidget(closeBtn_);
  outer->addLayout(btnRow);

  /// ★ 2026-10-25：对象名 —— 离屏 GUI 回归按名取控件（不靠坐标/顺序猜），
  /// 也让以后 AT-SPI / 自动化工具能稳定定位
  nameEdit_->setObjectName("hullName");
  hydroCheck_->setObjectName("hullHydroCheck");
  hydroMode_->setObjectName("hullHydroMode");
  quadWidget_->setObjectName("hullQuadBox");
  restoreBtn->setObjectName("hullHydroRestore");
  spawnBtn_->setObjectName("hullSpawnBtn");

  /// ★ 2026-11-14（HS-01 卡片 K3）：参数控件与 8+6 个读数全部设对象名。
  ///   此前只有名称/水动力/位姿有 objectName，参数与静水力读数只能靠顺序猜，
  ///   离屏自动化无法取值 ⇒ ③「开关可覆盖」无抓手。
  typeCombo_->setObjectName("hullType");
  lengthSpin_->setObjectName("hullLen");
  breadthSpin_->setObjectName("hullBreadth");
  depthSpin_->setObjectName("hullDepth");
  densitySpin_->setObjectName("hullRho");
  draftLabel_->setObjectName("hullHydroDraft");
  awLabel_->setObjectName("hullHydroAw");
  cwpLabel_->setObjectName("hullHydroCwp");
  ciLabel_->setObjectName("hullHydroCi");
  volLabel_->setObjectName("hullHydroVol");
  kbLabel_->setObjectName("hullHydroKb");
  bmLabel_->setObjectName("hullHydroBm");
  gmLabel_->setObjectName("hullHydroGm");
  volDLabel_->setObjectName("hullHydroVolD");
  awDLabel_->setObjectName("hullHydroAwD");
  ixDLabel_->setObjectName("hullHydroIxD");
  kbDLabel_->setObjectName("hullHydroKbD");
  bmDLabel_->setObjectName("hullHydroBmD");
  gmDLabel_->setObjectName("hullHydroGmD");
  {
    const char *poseObj[6] = {"hullPoseX", "hullPoseY", "hullPoseZ",
                              "hullPoseRoll", "hullPosePitch", "hullPoseYaw"};
    QDoubleSpinBox *poseWidgets[6] = {posXSpin_, posYSpin_, posZSpin_,
                                      rollSpin_, pitchSpin_, yawSpin_};
    for (int i = 0; i < 6; ++i)
      poseWidgets[i]->setObjectName(poseObj[i]);
    for (int i = 0; i < 8; ++i)
      linSpins_[i]->setObjectName(QString("hullLin%1").arg(i));
    for (int i = 0; i < 6; ++i)
      quadSpins_[i]->setObjectName(QString("hullQuad%1").arg(i));
  }

  connect(typeCombo_, QOverload<int>::of(&QComboBox::currentIndexChanged),
          this, &ShipHullDialog::onTypeChanged);
  connect(lengthSpin_, QOverload<double>::of(&QDoubleSpinBox::valueChanged),
          this, &ShipHullDialog::onParamChanged);
  connect(breadthSpin_, QOverload<double>::of(&QDoubleSpinBox::valueChanged),
          this, &ShipHullDialog::onParamChanged);
  connect(depthSpin_, QOverload<double>::of(&QDoubleSpinBox::valueChanged),
          this, &ShipHullDialog::onParamChanged);
  connect(densitySpin_, QOverload<double>::of(&QDoubleSpinBox::valueChanged),
          this, &ShipHullDialog::onParamChanged);

  // 名称：用户打字后不再随船型联动
  connect(nameEdit_, &QLineEdit::textEdited, this,
          [this]() { nameEdited_ = true; });
  // Z：只有用户手动改过才停止跟随型深（程序自动改值会 blockSignals，不触发此槽）
  connect(posZSpin_, QOverload<double>::of(&QDoubleSpinBox::valueChanged),
          this, [this](double) { zAuto_ = false; });

  // 水动力：勾选/档位/恢复默认
  connect(hydroCheck_, &QCheckBox::toggled, this, [this](bool _on) {
    hydroMode_->setEnabled(_on);
    for (auto *s : linSpins_) s->setEnabled(_on);
    for (auto *s : quadSpins_) s->setEnabled(_on);
    quadWidget_->setVisible(_on && isHydroFull());
  });
  connect(hydroMode_, QOverload<int>::of(&QComboBox::currentIndexChanged),
          this, [this](int) {
    quadWidget_->setVisible(isHydroEnabled() && isHydroFull());
    /// 切档时按当前船型重算（用户显式动作，覆盖手改值；界面提示可再用「恢复默认」）
    refreshHydroDefaults(true);
  });
  connect(restoreBtn, &QPushButton::clicked, this,
          [this]() { refreshHydroDefaults(true); });

  quadWidget_->setVisible(false);   // 默认轻量档：二次项行隐藏
  connect(linesBtn, &QPushButton::clicked, this, &ShipHullDialog::onShowLinesPlan);
  connect(guideBtn, &QPushButton::clicked, this, &ShipHullDialog::onShowGuide);
  connect(spawnBtn_, &QPushButton::clicked, this, &ShipHullDialog::onSpawn);
  connect(closeBtn_, &QPushButton::clicked, this, &QDialog::close);
}

void ShipHullDialog::onTypeChanged() {
  onParamChanged();
  if (!nameEdited_)
    updateDefaultName();
}

void ShipHullDialog::onParamChanged() {
  double L = lengthSpin_->value(), B = breadthSpin_->value();
  double D = depthSpin_->value(), rho = densitySpin_->value();
  spec_ = mapType(typeCombo_->currentIndex(), L, B, D, rho);
  if (zAuto_ && posZSpin_)
  {
    // 默认浮于水面附近（历史值 D/2 + 0.1 保持不变），D 变了跟着变
    const bool blocked = posZSpin_->blockSignals(true);
    posZSpin_->setValue(spec_.D / 2.0 + 0.1);
    posZSpin_->blockSignals(blocked);
  }
  if (!hydroEdited_)
    refreshHydroDefaults(false);
  updateHydroDisplay();
}

void ShipHullDialog::updateDefaultName() {
  const QString base = QString::fromStdString(modelName());
  QString name = base;
  int idx = 2;
  while (instanceNames_.contains(name))
    name = base + "_" + QString::number(idx++);
  nameEdit_->setText(name);
  nameEdited_ = false;
}

void ShipHullDialog::updateHydroDisplay() {
  keship::ShipHullGenerator hull(spec_);
  auto &hp = hull.hydroProps();
  draftLabel_->setText(QString::number(hp.draft, 'f', 3) + " m");
  awLabel_->setText(QString::number(hp.Aw, 'f', 3) + " m²");
  cwpLabel_->setText(QString::number(hp.Cwp, 'f', 3));
  ciLabel_->setText(QString::number(hp.Ci, 'f', 3));
  volLabel_->setText(QString::number(hp.volume, 'f', 3) + " m³");
  kbLabel_->setText(QString::number(hp.KB, 'f', 3) + " m");
  bmLabel_->setText(QString::number(hp.BM, 'f', 4) + " m");
  gmLabel_->setText(QString::number(hp.GM, 'f', 4) + " m");
  gmLabel_->setStyleSheet(
      QString("font-weight:bold;color:%1;")
          .arg(UiTheme::statusColor(hp.GM > 0.01 ? UiTheme::Status::kOk
                                                  : UiTheme::Status::kFail)));

  /// ★ 2026-11-14（K2）：设计吃水口径（与 HS-05 的 GM(th) 同源）
  volDLabel_->setText(QString::number(hp.volumeD, 'f', 3) + " m³");
  awDLabel_->setText(QString::number(hp.AwD, 'f', 3) + " m²");
  ixDLabel_->setText(QString::number(hp.IxD, 'f', 4) + " m⁴");
  kbDLabel_->setText(QString::number(hp.KBup, 'f', 3) + " m");
  bmDLabel_->setText(QString::number(hp.BMd, 'f', 4) + " m");
  gmDLabel_->setText(QString::number(hp.GMd, 'f', 4) + " m");
  gmDLabel_->setStyleSheet(
      QString("font-weight:bold;color:%1;")
          .arg(UiTheme::statusColor(hp.GMd > 0.01 ? UiTheme::Status::kOk
                                                   : UiTheme::Status::kFail)));

  /// ★ 2026-11-14（K5）：曲线数据（20 点，与 m = ρ·volume 的质量口径自洽）
  if (chart_)
    chart_->setData(hp.draftCurve, hp.volumeCurve, hp.draft, hp.volumeD);
}

void ShipHullDialog::refreshHydroDefaults(bool _force) {
  if (!hydroCheck_ || !linSpins_[0])
    return;
  if (!_force && hydroEdited_)
    return;

  const keship::HydroConfig cfg =
      keship::ModelManager::EstimateMathHullHydro(spec_, isHydroFull());
  for (int i = 0; i < 8; ++i)
  {
    const bool blocked = linSpins_[i]->blockSignals(true);
    linSpins_[i]->setValue(cfg.damping[i]);
    linSpins_[i]->blockSignals(blocked);
  }
  if (isHydroFull())
  {
    for (int i = 0; i < 6 && i < static_cast<int>(cfg.dampingTerms.size()); ++i)
    {
      const bool blocked = quadSpins_[i]->blockSignals(true);
      quadSpins_[i]->setValue(cfg.dampingTerms[i].coefficient);
      quadSpins_[i]->blockSignals(blocked);
    }
  }
  hydroEdited_ = false;
}

bool ShipHullDialog::isHydroEnabled() const {
  return hydroCheck_ && hydroCheck_->isChecked();
}

bool ShipHullDialog::isHydroFull() const {
  return hydroMode_ && hydroMode_->currentIndex() == 1;
}

keship::HydroConfig ShipHullDialog::hydroConfig() const {
  const bool full = isHydroFull();
  keship::HydroConfig cfg =
      keship::ModelManager::EstimateMathHullHydro(spec_, full);
  for (int i = 0; i < 8; ++i)
    cfg.damping[i] = linSpins_[i]->value();
  if (!full)
  {
    cfg.dampingTerms.clear();
    cfg.addedMass.fill(0.0);
  }
  else
  {
    for (int i = 0; i < 6 && i < static_cast<int>(cfg.dampingTerms.size()); ++i)
      cfg.dampingTerms[i].coefficient = quadSpins_[i]->value();
  }
  return cfg;
}

void ShipHullDialog::getPose(double _pos[6]) const {
  _pos[0] = posXSpin_->value();
  _pos[1] = posYSpin_->value();
  _pos[2] = posZSpin_->value();
  _pos[3] = qDegreesToRadians(rollSpin_->value());
  _pos[4] = qDegreesToRadians(pitchSpin_->value());
  _pos[5] = qDegreesToRadians(yawSpin_->value());
}

void ShipHullDialog::setInstanceNames(const QStringList &_instanceNames) {
  instanceNames_ = _instanceNames;
  if (!nameEdited_)
    updateDefaultName();
}

void ShipHullDialog::onSpawn() {
  const QString name = nameEdit_->text().trimmed();
  if (name.isEmpty())
  {
    QMessageBox::warning(this, "警告", "实例名称不能为空");
    nameEdit_->setFocus();
    return;
  }
  if (instanceNames_.contains(name))
  {
    QMessageBox::warning(this, "警告", "模型名称已存在，请换一个名称");
    nameEdit_->setFocus();
    return;
  }
  emit spawnRequested(spec_, name.toStdString());
}

void ShipHullDialog::onShowLinesPlan() {
  onParamChanged();
  auto *dlg = new LinesPlanDialog(spec_);
  dlg->setAttribute(Qt::WA_DeleteOnClose);
  dlg->setWindowFlags(dlg->windowFlags() | Qt::Window);
  dlg->show();
}

// 实验指导书（P-14）：照 SD-10 的 onShowGuide() 自渲染做法，
// 不写临时文件、不调外部浏览器、非模态 show() 以免阻塞驱动定时器。
// 公式/插图资源由 gen_guide.py 在生成期抽成 kGuideSvgs[]，这里只 addResource。
void ShipHullDialog::onShowGuide() {
  auto *dlg = new QDialog(this);
  dlg->setAttribute(Qt::WA_DeleteOnClose);
  dlg->setWindowTitle("实验指导书 · HS-01 型线图与静水力曲线");
  dlg->resize(1000, 760);
  auto *lay = new QVBoxLayout(dlg);
  lay->setContentsMargins(0, 0, 0, 0);

  auto *view = new QTextBrowser(dlg);
  view->setOpenExternalLinks(false);
  lay->addWidget(view);

  QTextDocument *doc = view->document();
  doc->setDefaultFont(QFont(QStringLiteral("Sans Serif"), 10));

  const QString html = QString::fromUtf8(keship::hs01_guide::kGuideHtml);
  QString out = html;
  const QRegularExpression styleRe(
      QStringLiteral("<style[^>]*>(.*?)</style>"),
      QRegularExpression::DotMatchesEverythingOption);
  const QRegularExpressionMatch sm = styleRe.match(html);
  if (sm.hasMatch()) {
    doc->setDefaultStyleSheet(sm.captured(1));
    out.remove(sm.capturedStart(), sm.capturedLength());
  }

  int loaded = 0, failed = 0;
  for (std::size_t i = 0; i < keship::hs01_guide::kGuideSvgCount; ++i) {
    const auto &r = keship::hs01_guide::kGuideSvgs[i];
    const QImage img = QImage::fromData(QByteArray(r.svg), "SVG");
    if (img.isNull()) {
      ++failed;
      continue;
    }
    doc->addResource(QTextDocument::ImageResource,
                     QUrl(QString::fromUtf8(r.url)), img);
    ++loaded;
  }
  doc->setHtml(out);
  view->moveCursor(QTextCursor::Start);
  dlg->show();
  std::fprintf(stderr, "[HS-01] 实验指导书：资源 %d/%zu 加载，失败 %d\n",
               loaded, keship::hs01_guide::kGuideSvgCount, failed);
}

std::string ShipHullDialog::modelName() const {
  static const char *names[] = {"Wigley", "WigleyFlat", "WigleySharp",
                                 "WigleyFine", "LewisU", "LewisV"};
  int idx = typeCombo_->currentIndex();
  return (idx >= 0 && idx < 6) ? names[idx] : "MathHull";
}
