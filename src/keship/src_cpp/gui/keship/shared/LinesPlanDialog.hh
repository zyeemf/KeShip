/*
 * Copyright (C) 2024–2026 KeShip Team
 */
/* 型线图对话框 — Phase B
 *
 * ★ 2026-11-14 重绘（HS-01 卡片 K1）：
 *   原实现三个独立 QWidget 各自按自身控件尺寸自适应缩放、画固定 8×8 装饰网格，
 *   三视图既不同比例、也不共格子线，站号标的是 x 坐标值而非站号，
 *   横剖线图把艉半段画在右侧却标「前体」。
 *   现改为**单一画布 + 统一布局引擎**：
 *     ① 三视图共用同一 scale 与同一套格子线（站线数 = Nx、水线数 = Nz）；
 *     ② 站号 0~Nx（0 在艉、Nx 在艏 —— 已实证，见
 *        experiments/HS-01_型线图与静水力曲线/型线图站号方向实证_20261114.md）；
 *     ③ 横剖线图右半 = 前体（i ∈ [Nx/2, Nx]）、左半 = 后体（i ∈ [0, Nx/2]）；
 *     ④ 水线号 WL0~WL{Nz}；补基线 BL 与 ⊗ 船中符号；
 *     ⑤ 纵剖线取点由「最近邻」改二分反解（消锯齿），复用内核 public 方法，不改内核。
 *
 *   布局约束（**位置与顺序不能随便挪**）：
 *     · 左列 = 纵剖线图（上）+ 半宽水线图（下），右列 = 横剖线图；
 *     · 横剖线图与纵剖线图**基线与 z 比例一致**（两者 top/bottom 同高）；
 *     · 半宽水线图与纵剖线图 left/width 相同（站线逐条对齐）。
 *   这三条由 computeLinesPlanLayout() 保证，改布局逻辑时不要绕过它。
 */

#ifndef LINES_PLAN_DIALOG_HH_
#define LINES_PLAN_DIALOG_HH_

#include <QDialog>
#include <QPointF>
#include <QRectF>
#include <QWidget>

#include "ShipHullGenerator.hh"

namespace keship {

/// 型线图三视图的统一布局（全部坐标以画布像素计）
struct LinesPlanLayout {
  double scale = 1.0;      ///< px per meter，三视图共用
  int Nx = 40;             ///< 站数（stations.size()-1）
  int Nz = 20;             ///< 水线数（waterlines.size()-1）
  double L = 0.0, B = 0.0, D = 0.0;

  QRectF body;             ///< 横剖线图绘图区（z=0 在顶、z=-D 在底）
  QRectF sheer;            ///< 纵剖线图绘图区（z=0 在顶、z=-D 在底）
  QRectF half;             ///< 半宽水线图绘图区（y=B/2 在顶、y=0 在底）

  bool tooSmall = false;   ///< 面板过扁（< kMinPanelPx）时为 true，画布给提示

  QPointF bodyPt(double _y, double _z) const;   ///< y 半宽（右舷正）、z 上正
  QPointF sheerPt(double _x, double _z) const;
  QPointF halfPt(double _x, double _y) const;
};

/// 统一布局计算（纯函数，可单测）。_w/_h 为画布尺寸。
LinesPlanLayout computeLinesPlanLayout(int _w, int _h, int _Nx, int _Nz,
                                       double _L, double _B, double _D);

}  // namespace keship

/// 型线图画布 —— 三视图画在同一张画布上，保证共用格子线与比例
class LinesPlanCanvas : public QWidget {
  Q_OBJECT
 public:
  explicit LinesPlanCanvas(QWidget *_parent = nullptr);
  /// 非拥有指针；对象生命周期由 LinesPlanDialog 保证
  void setHull(const keship::ShipHullGenerator *_hull);

 protected:
  void paintEvent(QPaintEvent *_event) override;

 private:
  void drawBody(class QPainter &_p, const keship::LinesPlanLayout &_lay);
  void drawSheer(class QPainter &_p, const keship::LinesPlanLayout &_lay);
  void drawHalf(class QPainter &_p, const keship::LinesPlanLayout &_lay);
  void drawLegend(class QPainter &_p, const keship::LinesPlanLayout &_lay);

  const keship::ShipHullGenerator *hull_ = nullptr;
};

/// 型线图对话框
class LinesPlanDialog : public QDialog {
  Q_OBJECT
 public:
  LinesPlanDialog(const keship::ShipHullSpec &_spec, QWidget *_parent = nullptr);

 private:
  /// 注意成员顺序：hull_ 必须先于 canvas_ 构造（canvas_ 只是持有指针）
  keship::ShipHullGenerator hull_;
  LinesPlanCanvas *canvas_;
};

#endif  // LINES_PLAN_DIALOG_HH_
