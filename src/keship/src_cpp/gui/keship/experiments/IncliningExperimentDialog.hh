/*
 * Copyright (C) 2024–2026 KeShip Team
 */
/* HS-04 初稳性倾斜实验对话框 — 矩形驳船 + 移动压载 */
/// 2026.5.28 创建

#ifndef INCLINING_EXPERIMENT_DIALOG_HH_
#define INCLINING_EXPERIMENT_DIALOG_HH_

#include <QDialog>
#include <QDoubleSpinBox>
#include <QLabel>
#include <QPushButton>
#include <QTableWidget>
#include <QTimer>
#include <QWidget>
#include <QPaintEvent>

#include <memory>
#include <mutex>
#include <deque>
#include <vector>
#include <string>

#include <gz/transport/Node.hh>
#include <gz/msgs/pose_v.pb.h>

#include "../shared/WaveInertiaIO.hh"

/// 回调与对话框之间共享的位姿数据，独立于对话框生命周期
struct IncliningPoseState
{
  std::mutex mutex;
  bool alive = true;
  gz::msgs::Pose_V latest;
  double heelDeg = 0.0;
  bool found = false;
};

/// 单次记录的数据点
struct IncliningDataPoint
{
  double y = 0.0;
  double deltaY = 0.0;
  double heelDeg = 0.0;
  double tanPhi = 0.0;
  double wDy = 0.0;
};

/// w·Δy vs tanφ 散点图 + OLS 拟合线
class IncliningChartWidget : public QWidget
{
  Q_OBJECT

public:
  explicit IncliningChartWidget(QWidget *_parent = nullptr);

  void setData(const std::vector<IncliningDataPoint> &_pts,
               double _expGM, double _thGM);
  void clearData();

protected:
  void paintEvent(QPaintEvent *_event) override;

private:
  std::vector<IncliningDataPoint> pts_;
  double expGM_ = 0.0;
  double thGM_ = 0.0;
  double xMin_ = 0.0, xMax_ = 100.0, yMin_ = 0.0, yMax_ = 0.1;
};

class IncliningExperimentDialog : public QDialog
{
  Q_OBJECT

public:
  IncliningExperimentDialog(
      gz::transport::Node &_transportNode,
      const std::string &_worldName,
      QWidget *_parent = nullptr);

  ~IncliningExperimentDialog() override;

  // ── ★ 2026-11-04（P1 台架入口）：无交互多组采样 ─────────────────────────
  // 为什么需要：P1（GM 偏低 17~20%）的判别实验要在**同一仿真会话内**反复
  // 「设压载 → 等稳 → 读 φ」，而 --result 只在进程退出前输出一次、驳船随对话框
  // 析构被删除 ⇒ 跨进程无法续用。故提供下面三个只读/只写的窄接口。
  /// 设压载横向位置并立即下发（等价于「移动压载」按钮；未生成驳船时返回 false）
  bool setBallastYForTest(double _y);
  /// 当前横倾角（度）
  double heelDegForTest() const { return currentHeelDeg_; }
  /// 是否已判稳（15 帧 × |Δφ| < 0.05°）
  bool quiescentForTest() const { return quiescent_; }
  /// 已记录的组数
  int recordedCountForTest() const { return static_cast<int>(recordedData_.size()); }

private slots:
  void onSpawn();
  /// ★ 2026-10-29（D5）：压载位置控件由 QSlider 改为 QDoubleSpinBox ——
  /// 滑条无程序化写入口，离屏演练驱动 --spin 写不进去，倾斜试验取不到多组数据。
  /// 语义与原 onSliderChanged 相同：防抖 300 ms 后才真正下发（见 onMoveDebounced）。
  void onBallastSpinChanged(double _value);
  /// ★ 2026-09-21 新增：「移动压载」确认按钮 —— 输入位置后**点它才真正下发**
  /// （原设计是输入框一改就下发，而下发走的是阻塞 RPC，见下方 commitMove 注释）
  void onApplyWeight();
  /// ★ 2026-09-21 新增：滑条防抖到期后真正下发（避免拖动时每格一次阻塞 RPC）
  void onMoveDebounced();
  void onRecord();
  void onDeleteSelected();
  void onResetWeight();
  void onClearAll();
  /// ★ 2026-10-16 新增：导出 HS-04 GM 交付物（L3 链机器可读出口）
  void onExportGm();
  void onUpdatePose();

private:
  void setupUI();
  void initPoseSubscription();
  void updateTheoryDisplay();
  void updateStatusDisplay();
  void updateChart();

  std::string makeBargeSDF(double _L, double _B, double _H,
                            double _density) const;
  std::string makeWeightSDF(double _y) const;
  bool doDeleteBoth();
  bool doSpawnBoth();
  bool resolveEntityID(const std::string &_name, uint32_t &_id);
  bool moveWeight(double _y);
  /// ★ 2026-09-21 新增：移动压载的**统一入口**（记录 y、重置判稳、下发、刷新面板）。
  /// 所有路径（确认按钮 / 滑条防抖 / 归零 / 复位）都必须走它，保证状态一致。
  void commitMove(double _y);

  double computeTheoryGM(double _L, double _B, double _H,
                          double _density) const;
  double computeTheoryDraft(double _density, double _H) const;
  void computeLinearFit(const std::vector<IncliningDataPoint> &_pts,
                         double &_slope, double &_intercept) const;

  gz::transport::Node &transportNode_;
  std::string worldName_;
  std::string bargeName_ = "SP02_barge";
  std::string weightName_ = "SP02_weight";

  std::shared_ptr<IncliningPoseState> poseState_;
  std::string poseTopic_;

  /// 参数输入
  QDoubleSpinBox *lengthSpin_;
  QDoubleSpinBox *breadthSpin_;
  QDoubleSpinBox *heightSpin_;
  QDoubleSpinBox *densitySpin_;

  /// 理论显示
  QLabel *draftLabel_;
  QLabel *gmTheoryLabel_;

  /// 压载控制
  /// ★ 2026-10-29（D5）：QSlider 改为 QDoubleSpinBox（滑条无程序化写入口，驱动写不进）。
  /// 键盘精确输入仍走下方 QLineEdit（2026-09-21 教训：SpinBox 固定小数位会吞按键）。
  QDoubleSpinBox *weightSpin_;
  /// ★ 2026-09-21：**由 QDoubleSpinBox 改为 QLineEdit**。
  /// 原因：QDoubleSpinBox 会把值**自动格式化成固定小数位**（`setDecimals(3)` → "0.000"），
  /// 于是"在小数点后插入一个 1"必然产生 4 位小数 → 被 validate 判非法 → **按键被吞**
  /// （张老师实测："想把 0.000 改成 0.1，无法直接写 1"）。QLineEdit 保留用户原文，
  /// 配合 QDoubleValidator（小数位放宽到 6）即可自由编辑，范围仍受控。
  QLineEdit *weightEdit_;
  QPushButton *applyBtn_;          ///< 「移动压载」确认按钮（输入后点击才生效）
  QLabel *heelLabel_;
  QLabel *deltaYLabel_;
  QLabel *wDyLabel_;

  /// 按钮
  QPushButton *spawnBtn_;
  QPushButton *recordBtn_;
  QPushButton *resetBtn_;
  QPushButton *clearBtn_;
  QPushButton *exportGmBtn_ = nullptr;  ///< 「导出 GM 交付物」（L3 链）

  double gmExp_ = 0.0;  ///< GM 实验值（updateChart 计算后留存，供导出）

  /// 数据
  QTableWidget *dataTable_;
  IncliningChartWidget *chartWidget_;
  std::vector<IncliningDataPoint> recordedData_;

  /// 定时器
  QTimer *poseTimer_;
  QTimer *moveDebounce_ = nullptr;   ///< ★ 2026-09-21：压载移动防抖（300 ms），见 onBallastSpinChanged

  /// 状态
  uint32_t bargeEntityId_ = 0;
  uint32_t weightEntityId_ = 0;
  bool spawned_ = false;
  double currentHeelDeg_ = 0.0;
  double weightY_ = 0.0;
  double pendingY_ = 0.0;        ///< 防抖期间待下发的目标位置（滑条拖动用）
  double lastHeelDeg_ = 0.0;
  int settleCounter_ = 0;
  bool quiescent_ = false;
  /// ★ 2026-11-04（P1-A）：判稳改用 **5 s 滑动窗口**。
  /// 原判据「15 帧 × |Δφ|<0.05°」只有 0.5 s（定时器 33 ms/帧），在慢衰减横摇上会误判：
  /// 实测 y=+0.1 时 15 s 读数 −1.1675°、30 s 才进稳态 −1.064°，读数偏大 9.3% ⇒ GM 偏低 8.9%。
  /// 也不能只收紧「每帧变化」阈值 —— 慢衰减时每帧变化本就 <0.01°，照样误判。
  /// 故改看「最近 5 s 内 φ 的极差」：衰减段 5 s 变化约 0.039°（>0.01 ⇒ 判不稳），
  /// 稳态 ±0.004°（<0.01 ⇒ 判稳）。
  std::deque<double> heelHistory_;   ///< 最近 5 s 的 φ（33 ms/帧 ⇒ 151 点）

  static constexpr double kWeightForce = 1000.0;
  static constexpr double kWeightMass = 102.0;
  static constexpr double kFluidDensity = 1000.0;
  static constexpr double kGravity = 9.81;
};

#endif  // INCLINING_EXPERIMENT_DIALOG_HH_
