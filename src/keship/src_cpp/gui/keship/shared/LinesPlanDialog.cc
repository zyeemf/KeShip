/*
 * Copyright (C) 2024–2026 KeShip Team
 */
/* 型线图对话框实现 — 船舶设计规范三视图
 *
 * ★ 2026-11-14 重绘（HS-01 卡片 K1）。设计依据：
 *   experiments/HS-01_型线图与静水力曲线/型线图重绘方案_20261114.md
 *   experiments/HS-01_型线图与静水力曲线/型线图站号方向实证_20261114.md
 *
 * 三条不能违反的约束（改动前必读）：
 *   ① 三视图共用 computeLinesPlanLayout() 给出的 scale，**不得各自自适应**；
 *   ② 横剖线图 center.x == 纵剖线图 center.x（中站线共线）；
 *      半宽水线图 left/width == 纵剖线图 left/width（站线逐条对齐）；
 *   ③ 横剖线图**右半 = 前体（i ∈ [Nx/2, Nx]）、左半 = 后体（i ∈ [0, Nx/2]）** ——
 *      依据实证：型值表 x=0 是艉、x=L 是艏。
 */

#include "LinesPlanDialog.hh"

#include "UiTheme.hh"

#include <QFont>
#include <QLabel>
#include <QPainter>
#include <QPainterPath>
#include <QPushButton>
#include <QVBoxLayout>

#include <algorithm>
#include <cmath>

namespace {

constexpr int    kMarginLeft   = 86;   ///< 左侧水线号
constexpr int    kMarginRight  = 40;   ///< 右侧留白
constexpr int    kMarginTop    = 48;   ///< 顶部：标题 + 站号两行
constexpr int    kMarginBottom = 52;   ///< 底部站号 + 图例
constexpr int    kGapX         = 58;   ///< 左列（纵剖/半宽）与右列（横剖）的横向间距，需容纳横剖图的 WL 标注
constexpr int    kGapY         = 40;   ///< 纵剖线图与半宽水线图的纵向间距，需容纳半宽图标题
constexpr double kMinPanelPx   = 60.0; ///< 面板高度下限（低于则提示）

const QColor kGrid(208, 213, 220);
const QColor kGridStrong(150, 158, 168);
const QColor kFore(31, 78, 156);       ///< 前体（艏段）
const QColor kAft(179, 38, 30);        ///< 后体（艉段）
const QColor kAxis(40, 44, 52);
const QColor kText(31, 35, 40);
const QColor kMuted(110, 118, 130);
const QColor kPanelBg(252, 253, 255);

QString wlName(int _j) { return QStringLiteral("WL%1").arg(_j); }

/// 站号步长：保证约 10 条标号，避免挤在一起
int stationStep(int _nx) { return std::max(1, _nx / 10); }
int wlStep(int _nz) { return std::max(1, _nz / 5); }

void setSmallFont(QPainter &_p, int _pt, bool _bold = false) {
  QFont f = _p.font();
  f.setPointSize(_pt);
  f.setBold(_bold);
  _p.setFont(f);
}

}  // namespace

namespace keship {

// ═══════════════════════════════════════════════════════════
// 统一布局
// ═══════════════════════════════════════════════════════════

QPointF LinesPlanLayout::bodyPt(double _y, double _z) const {
  /// 横剖线图：横轴为半宽 y（右舷正），纵轴为 z（上正）
  return QPointF(body.center().x() + _y * scale, body.top() + (0.0 - _z) * scale);
}

QPointF LinesPlanLayout::sheerPt(double _x, double _z) const {
  return QPointF(sheer.left() + _x * scale, sheer.top() + (0.0 - _z) * scale);
}

QPointF LinesPlanLayout::halfPt(double _x, double _y) const {
  /// 半宽水线图：纵轴为半宽，y=0 在中线（底）
  return QPointF(half.left() + _x * scale, half.top() + half.height() - _y * scale);
}

LinesPlanLayout computeLinesPlanLayout(int _w, int _h, int _Nx, int _Nz,
                                       double _L, double _B, double _D) {
  LinesPlanLayout lay;
  lay.Nx = std::max(1, _Nx);
  lay.Nz = std::max(1, _Nz);
  lay.L = _L;
  lay.B = _B;
  lay.D = _D;

  /// 布局（2026-11-15 按张老师指定）：
  ///   ┌──────────────────────┬──────┐
  ///   │ 纵剖线图（宽）        │ 横剖 │
  ///   ├──────────────────────┤ 线图 │   ← 横剖与纵剖**基线同高**（共用 z 比例）
  ///   │ 半宽水线图（宽）      │      │
  ///   └──────────────────────┴──────┘
  const double availW = static_cast<double>(_w - kMarginLeft - kMarginRight);
  const double availH = static_cast<double>(_h - kMarginTop - kMarginBottom);
  const double contentW = _L + _B;                 ///< 左列 L + 右列 B
  const double contentH = _D + _B * 0.5;           ///< 左列 D + 半宽 B/2

  double s = 1.0;
  if (_L > 1e-9 && contentW > 1e-9 && contentH > 1e-9 &&
      availW > kGapX + 40.0 && availH > kGapY + 40.0) {
    s = std::min((availW - kGapX) / contentW, (availH - kGapY) / contentH);
  }
  if (!(s > 0.0) || !std::isfinite(s)) s = 1.0;
  lay.scale = s;

  const double bodyW = _B * s, bodyH = _D * s;
  const double sheerW = _L * s, sheerH = _D * s;
  const double halfH = _B * 0.5 * s;

  /// 内容整体居中（左右、上下），避免一侧出现大片空白
  const double usedW = sheerW + kGapX + bodyW;
  const double usedH = sheerH + kGapY + halfH;
  const double offX = kMarginLeft + std::max(0.0, (availW - usedW) * 0.5);
  const double offY = kMarginTop + std::max(0.0, (availH - usedH) * 0.5);

  lay.sheer = QRectF(offX, offY, sheerW, sheerH);
  lay.half = QRectF(offX, offY + sheerH + kGapY, sheerW, halfH);
  lay.body = QRectF(offX + sheerW + kGapX, offY, bodyW, bodyH);

  lay.tooSmall = std::min({bodyH, sheerH, halfH}) < kMinPanelPx;
  return lay;
}

}  // namespace keship

// ═══════════════════════════════════════════════════════════
// 画布
// ═══════════════════════════════════════════════════════════

LinesPlanCanvas::LinesPlanCanvas(QWidget *_parent) : QWidget(_parent) {
  setMinimumSize(560, 420);
  setObjectName("linesPlanCanvas");
  setAutoFillBackground(false);
}

void LinesPlanCanvas::setHull(const keship::ShipHullGenerator *_hull) {
  hull_ = _hull;
  update();
}

void LinesPlanCanvas::paintEvent(QPaintEvent *) {
  QPainter p(this);
  p.setRenderHint(QPainter::Antialiasing);
  p.fillRect(rect(), Qt::white);
  if (!hull_) return;

  const auto &ln = hull_->lines();
  if (ln.stations.size() < 2 || ln.waterlines.size() < 2) return;

  const int Nx = static_cast<int>(ln.stations.size()) - 1;
  const int Nz = static_cast<int>(ln.waterlines.size()) - 1;
  const double L = ln.stations.back() - ln.stations.front();
  const double D = -ln.waterlines.back();            ///< waterlines: 0 → -D
  double B = 0.0;
  for (const auto &row : ln.halfBreadths)
    for (double y : row) B = std::max(B, y);
  B *= 2.0;                                          ///< 半宽 → 型宽

  const keship::LinesPlanLayout lay =
      keship::computeLinesPlanLayout(width(), height(), Nx, Nz, L, B, D);

  if (lay.tooSmall) {
    setSmallFont(p, 11);
    p.setPen(kAft);
    p.drawText(rect(), Qt::AlignCenter,
               QStringLiteral("当前参数下型线图面板过扁（< %1 px）\n建议放大窗口或减小船长 / 增大型深")
                   .arg(static_cast<int>(kMinPanelPx)));
    return;
  }

  drawBody(p, lay);
  drawSheer(p, lay);
  drawHalf(p, lay);
  drawLegend(p, lay);
}

// ── 横剖线图 ────────────────────────────────────────────────
void LinesPlanCanvas::drawBody(QPainter &_p, const keship::LinesPlanLayout &_lay) {
  const auto &ln = hull_->lines();
  const int Nx = _lay.Nx, Nz = _lay.Nz;
  const double D = _lay.D, B = _lay.B;

  _p.fillRect(_lay.body, kPanelBg);
  _p.setPen(QPen(kGridStrong, 1));
  _p.drawRect(_lay.body);

  // 水线水平格子线 + 左侧水线号
  _p.setPen(QPen(kGrid, 1, Qt::DotLine));
  for (int j = 0; j <= Nz; ++j) {
    const double y = _lay.bodyPt(0.0, -D * j / Nz).y();
    _p.drawLine(QPointF(_lay.body.left(), y), QPointF(_lay.body.right(), y));
  }
  setSmallFont(_p, 8);
  const int ws = wlStep(Nz);
  for (int j = 0; j < Nz; j += ws) {          ///< j=Nz 与基线重合，由 BL 标注代替
    const double y = _lay.bodyPt(0.0, -D * j / Nz).y();
    _p.setPen(kMuted);
    _p.drawText(QRectF(_lay.body.left() - 46, y - 7, 42, 14),
                Qt::AlignRight | Qt::AlignVCenter, wlName(j));
  }

  // 纵剖线（此图为垂直直线，两侧对称）
  _p.setPen(QPen(kGrid, 1, Qt::DotLine));
  const double buttocks[3] = {B * 0.125, B * 0.25, B * 0.375};  ///< 距中线面：半宽的 1/4·1/2·3/4
  for (double y0 : buttocks) {
    for (int sgn = -1; sgn <= 1; sgn += 2) {
      const double x = _lay.bodyPt(sgn * y0, 0.0).x();
      _p.drawLine(QPointF(x, _lay.body.top()), QPointF(x, _lay.body.bottom()));
    }
  }

  // 船体中线（= 中站线）
  _p.setPen(QPen(kAxis, 1.2));
  _p.drawLine(QPointF(_lay.body.center().x(), _lay.body.top()),
              QPointF(_lay.body.center().x(), _lay.body.bottom()));

  // 型线：右半 = 前体（i 由 Nx/2 → Nx），左半 = 后体（i 由 Nx/2 → 0）
  const int mid = Nx / 2;
  const int stCurve = std::max(1, Nx / 10);   ///< 约 11 条剖面（与教材型线图密度相当）
  const int stLabel = std::max(1, Nx / 5);    ///< 标号更稀，避免挤

  auto drawSection = [&](int _i, bool _fore) {
    QPainterPath path;
    for (int j = 0; j <= Nz; ++j) {
      const double y = ln.halfBreadths[_i][j];
      const double z = ln.waterlines[j];
      const QPointF pt = _lay.bodyPt(_fore ? y : -y, z);
      if (j == 0) path.moveTo(pt); else path.lineTo(pt);
    }
    _p.setPen(QPen(_fore ? kFore : kAft, 1.4));
    _p.drawPath(path);
  };

  for (int i = mid; i <= Nx; i += stCurve) drawSection(i, true);
  if ((Nx - mid) % stCurve != 0) drawSection(Nx, true);
  for (int i = mid; i >= 0; i -= stCurve) drawSection(i, false);
  if (mid % stCurve != 0) drawSection(0, false);

  /// 站号（顶部）：按半宽方向**等距**排列。
  /// 不能用「甲板端点 x」定位 —— 40 个站位的甲板半宽都接近 B/2，
  /// 标签会全部堆在两侧边界处（首版实测就是一团）。
  setSmallFont(_p, 7);
  _p.setPen(kText);
  const double span = _lay.body.width() * 0.5 - 12.0;
  for (int i = mid; i <= Nx; i += stLabel) {
    const double t = (Nx > mid) ? double(i - mid) / double(Nx - mid) : 0.0;
    const double x = _lay.body.center().x() + t * span;
    _p.drawText(QRectF(x - 13, _lay.body.top() - 16, 26, 13), Qt::AlignCenter,
                QString::number(i));
  }
  for (int i = mid - stLabel; i >= 0; i -= stLabel) {   ///< 中站已在右半标过，左半从 mid-stLabel 起
    const double t = (mid > 0) ? double(mid - i) / double(mid) : 0.0;
    const double x = _lay.body.center().x() - t * span;
    _p.drawText(QRectF(x - 13, _lay.body.top() - 16, 26, 13), Qt::AlignCenter,
                QString::number(i));
  }
  // 基线
  _p.setPen(QPen(kAxis, 1.8));
  _p.drawLine(QPointF(_lay.body.left(), _lay.body.bottom()),
              QPointF(_lay.body.right(), _lay.body.bottom()));
  setSmallFont(_p, 8);
  _p.setPen(kText);
  _p.drawText(QRectF(_lay.body.left() - 46, _lay.body.bottom() - 7, 42, 14),
              Qt::AlignRight | Qt::AlignVCenter, QStringLiteral("BL"));

  // ⊗ 船中符号（中站处）
  const QPointF c(_lay.body.center().x(), _lay.body.top() + 12);
  _p.setPen(QPen(kAxis, 1.2));
  _p.drawEllipse(c, 5.0, 5.0);
  _p.drawLine(QPointF(c.x() - 7, c.y()), QPointF(c.x() + 7, c.y()));
  _p.drawLine(QPointF(c.x(), c.y() - 7), QPointF(c.x(), c.y() + 7));

  // 标题与前后体标注（标题在面板上方，前后体标签在面板内顶部空白处）
  setSmallFont(_p, 10, true);
  _p.setPen(kText);
  _p.drawText(QRectF(_lay.body.left(), _lay.body.top() - 40, _lay.body.width(), 16),
              Qt::AlignCenter, QStringLiteral("横剖线图"));
  /// 面板内不写「前体/后体」文字 —— 曲线在甲板处贴近两侧边界，文字必压线（首版实测）；
  /// 改由图例说明「右半=前体、左半=后体」，颜色本身（蓝/红）已能区分。
}

// ── 纵剖线图 ────────────────────────────────────────────────
void LinesPlanCanvas::drawSheer(QPainter &_p, const keship::LinesPlanLayout &_lay) {
  const auto &ln = hull_->lines();
  const int Nx = _lay.Nx, Nz = _lay.Nz;
  const double D = _lay.D, B = _lay.B, L = _lay.L;

  _p.fillRect(_lay.sheer, kPanelBg);
  _p.setPen(QPen(kGridStrong, 1));
  _p.drawRect(_lay.sheer);

  // 水线水平格子线 + 左侧水线号
  _p.setPen(QPen(kGrid, 1, Qt::DotLine));
  for (int j = 0; j <= Nz; ++j) {
    const double y = _lay.sheerPt(0.0, -D * j / Nz).y();
    _p.drawLine(QPointF(_lay.sheer.left(), y), QPointF(_lay.sheer.right(), y));
  }
  setSmallFont(_p, 8);
  const int ws = wlStep(Nz);
  for (int j = 0; j < Nz; j += ws) {          ///< j=Nz 与基线重合，由 BL 标注代替
    const double y = _lay.sheerPt(0.0, -D * j / Nz).y();
    _p.setPen(kMuted);
    _p.drawText(QRectF(_lay.sheer.left() - 46, y - 7, 42, 14),
                Qt::AlignRight | Qt::AlignVCenter, wlName(j));
  }

  // 站线 + 底部站号
  const int st = stationStep(Nx);
  _p.setPen(QPen(kGrid, 1, Qt::DotLine));
  for (int i = 0; i <= Nx; i += st) {
    const double x = _lay.sheerPt(ln.stations[i], 0.0).x();
    _p.drawLine(QPointF(x, _lay.sheer.top()), QPointF(x, _lay.sheer.bottom()));
  }
  setSmallFont(_p, 8);
  for (int i = 0; i <= Nx; i += st) {
    const double x = _lay.sheerPt(ln.stations[i], 0.0).x();
    _p.setPen(kText);
    _p.drawText(QRectF(x - 14, _lay.sheer.bottom() + 2, 28, 14), Qt::AlignCenter,
                QString::number(i));
  }

  // 基线 + 甲板线
  _p.setPen(QPen(kAxis, 1.8));
  _p.drawLine(QPointF(_lay.sheer.left(), _lay.sheer.bottom()),
              QPointF(_lay.sheer.right(), _lay.sheer.bottom()));
  _p.setPen(QPen(kAxis, 1.4));
  _p.drawLine(QPointF(_lay.sheer.left(), _lay.sheer.top()),
              QPointF(_lay.sheer.right(), _lay.sheer.top()));
  setSmallFont(_p, 8);
  _p.setPen(kText);
  _p.drawText(QRectF(_lay.sheer.left() - 46, _lay.sheer.bottom() - 7, 42, 14),
              Qt::AlignRight | Qt::AlignVCenter, QStringLiteral("BL"));
  _p.setPen(kMuted);
  _p.drawText(QRectF(_lay.sheer.left() + 4, _lay.sheer.top() - 14, 260, 12),
              Qt::AlignLeft | Qt::AlignVCenter,
              QStringLiteral("甲板线（本船型无舷弧）"));

  // 纵剖线：二分反解 z 使 y(x,z) = y0（消最近邻锯齿）
  /// 三条纵剖线各用一色 —— 数学船型很瘦，三条线在 z 方向靠得很近，
  /// 同色会看成一条（首版实测）。
  const double buttocks[3] = {B * 0.125, B * 0.25, B * 0.375};  ///< 距中线面：半宽的 1/4·1/2·3/4
  const QColor bColors[3] = {kFore, QColor(40, 140, 70), QColor(120, 60, 160)};
  for (int bi = 0; bi < 3; ++bi) {
    const double y0 = buttocks[bi];
    QPainterPath path;
    bool first = true;
    const int dense = std::max(Nx, 40);
    for (int k = 0; k <= dense; ++k) {
      const double x = L * k / dense;
      const double yTop = hull_->sampleHalfBreadthForHelp(x, 0.0);
      if (y0 > yTop + 1e-9) { first = true; continue; }
      double lo = 0.0, hi = 1.0;                      ///< ζ = -z/D
      for (int it = 0; it < 60; ++it) {
        const double m = 0.5 * (lo + hi);
        if (hull_->sampleHalfBreadthForHelp(x, -D * m) > y0) lo = m; else hi = m;
      }
      const double z = -D * 0.5 * (lo + hi);
      const QPointF pt = _lay.sheerPt(x, z);
      if (first) { path.moveTo(pt); first = false; } else path.lineTo(pt);
    }
    _p.setPen(QPen(bColors[bi], 1.3));
    _p.drawPath(path);
  }
  /// 纵剖线标号统一放到图例行（三条线在艏艉收敛于同一点，就地标号必然重叠）

  // ⊗ 船中符号
  const QPointF c = _lay.sheerPt(L * 0.5, 0.0);
  _p.setPen(QPen(kAxis, 1.2));
  _p.drawEllipse(QPointF(c.x(), c.y() + 10), 5.0, 5.0);
  _p.drawLine(QPointF(c.x() - 7, c.y() + 10), QPointF(c.x() + 7, c.y() + 10));
  _p.drawLine(QPointF(c.x(), c.y() + 3), QPointF(c.x(), c.y() + 17));
  setSmallFont(_p, 8);
  _p.setPen(kText);
  _p.drawText(QRectF(c.x() - 30, c.y() + 18, 60, 12), Qt::AlignCenter,
              QStringLiteral("中站"));

  // 标题
  setSmallFont(_p, 10, true);
  _p.setPen(kText);
  _p.drawText(QRectF(_lay.sheer.left(), _lay.sheer.top() - 20, _lay.sheer.width(), 16),
              Qt::AlignCenter, QStringLiteral("纵剖线图"));
}

// ── 半宽水线图 ──────────────────────────────────────────────
void LinesPlanCanvas::drawHalf(QPainter &_p, const keship::LinesPlanLayout &_lay) {
  const auto &ln = hull_->lines();
  const int Nx = _lay.Nx, Nz = _lay.Nz;
  const double B = _lay.B;

  _p.fillRect(_lay.half, kPanelBg);
  _p.setPen(QPen(kGridStrong, 1));
  _p.drawRect(_lay.half);

  // 站线（垂直格子线）+ 底部站号
  const int st = stationStep(Nx);
  _p.setPen(QPen(kGrid, 1, Qt::DotLine));
  for (int i = 0; i <= Nx; i += st) {
    const double x = _lay.halfPt(ln.stations[i], 0.0).x();
    _p.drawLine(QPointF(x, _lay.half.top()), QPointF(x, _lay.half.bottom()));
  }
  setSmallFont(_p, 8);
  for (int i = 0; i <= Nx; i += st) {
    const double x = _lay.halfPt(ln.stations[i], 0.0).x();
    _p.setPen(kText);
    _p.drawText(QRectF(x - 14, _lay.half.bottom() + 2, 28, 14), Qt::AlignCenter,
                QString::number(i));
  }

  // 纵剖线（此图为水平直线）
  _p.setPen(QPen(kGrid, 1, Qt::DotLine));
  const double buttocks[3] = {B * 0.125, B * 0.25, B * 0.375};  ///< 距中线面：半宽的 1/4·1/2·3/4
  for (double y0 : buttocks) {
    const double y = _lay.halfPt(0.0, y0).y();
    _p.drawLine(QPointF(_lay.half.left(), y), QPointF(_lay.half.right(), y));
  }
  setSmallFont(_p, 8);
  _p.setPen(kMuted);
  for (double y0 : buttocks) {
    const double y = _lay.halfPt(0.0, y0).y();
    const QString label = (std::abs(y0 - B * 0.125) < 1e-9) ? QStringLiteral("B/8")
                        : (std::abs(y0 - B * 0.25) < 1e-9) ? QStringLiteral("B/4")
                                                          : QStringLiteral("3B/8");
    _p.drawText(QRectF(_lay.half.right() + 4, y - 7, 52, 14),
                Qt::AlignLeft | Qt::AlignVCenter, label);
  }

  // 水线曲线（j=1..Nz；j=0 与中线重合不重复画）
  /// 实线每 2 条画一次：21 条水线在半宽图里只有 3~4 px 间距，全画会糊成一片扇面；
  /// 未画实线的水线仍有**点线格子**在，不影响读位置。
  const int wlCurveStep = std::max(1, Nz / 10);
  for (int j = wlCurveStep; j <= Nz; j += wlCurveStep) {
    QPainterPath path;
    bool first = true;
    for (int i = 0; i <= Nx; ++i) {
      const double y = ln.halfBreadths[i][j];
      if (y < 0.001) continue;                        ///< 尖灭点跳过
      const QPointF pt = _lay.halfPt(ln.stations[i], y);
      if (first) { path.moveTo(pt); first = false; } else path.lineTo(pt);
    }
    _p.setPen(QPen(kFore, 1.3));
    _p.drawPath(path);
  }
  /// 水线号不在此图右端标注：半宽水线图的水线在艏艉收敛到 y=0，
  /// 所有水线右端点挤在同一点，标号必然重叠（首版实测如此）。
  /// 水线号统一标在纵剖线图左侧（那里水线是水平直线，间距均匀）。

  // 船中线 CL
  _p.setPen(QPen(kAxis, 1.8));
  _p.drawLine(QPointF(_lay.half.left(), _lay.half.bottom()),
              QPointF(_lay.half.right(), _lay.half.bottom()));
  setSmallFont(_p, 8);
  _p.setPen(kText);
  _p.drawText(QRectF(_lay.half.left() - 46, _lay.half.bottom() - 7, 42, 14),
              Qt::AlignRight | Qt::AlignVCenter, QStringLiteral("CL"));

  // 标题
  setSmallFont(_p, 10, true);
  _p.setPen(kText);
  _p.drawText(QRectF(_lay.half.left(), _lay.half.top() - 20, _lay.half.width(), 16),
              Qt::AlignCenter, QStringLiteral("半宽水线图（右舷）"));
}

// ── 图例 ────────────────────────────────────────────────────
void LinesPlanCanvas::drawLegend(QPainter &_p, const keship::LinesPlanLayout &_lay) {
  const double stationGap = _lay.L / std::max(1, _lay.Nx);
  const double wlGap = _lay.D / std::max(1, _lay.Nz);
  setSmallFont(_p, 8);
  _p.setPen(kMuted);
  const QString line1 = QStringLiteral(
                            "比例 1 m = %1 px　｜　站距 L/Nx = %2 m　｜　水线距 D/Nz = %3 m　｜"
                            "纵剖线 B/8(蓝)·B/4(绿)·3B/8(紫)，距中线面")
                            .arg(_lay.scale, 0, 'f', 1)
                            .arg(stationGap, 0, 'f', 4)
                            .arg(wlGap, 0, 'f', 4);
  const QString line2 = QStringLiteral(
      "横剖线图：右半=前体（艏段，蓝）· 左半=后体（艉段，红）　｜　"
      "数学船型：无舷弧、无舷墙、无平行中体");
  _p.drawText(QRectF(kMarginLeft, height() - 34, width() - kMarginLeft - 12, 14),
              Qt::AlignLeft | Qt::AlignVCenter, line1);
  _p.drawText(QRectF(kMarginLeft, height() - 19, width() - kMarginLeft - 12, 14),
              Qt::AlignLeft | Qt::AlignVCenter, line2);
}

// ═══════════════════════════════════════════════════════════
// 对话框
// ═══════════════════════════════════════════════════════════

LinesPlanDialog::LinesPlanDialog(const keship::ShipHullSpec &_spec, QWidget *_parent)
    : QDialog(_parent), hull_(_spec), canvas_(nullptr) {
  setWindowTitle("型线图");
  setObjectName("linesPlanDialog");
  setModal(false);
  /// 型线图是「宽而扁」的图（L/D≈6），窗口也按横向排布取比例，
  /// 否则上下会留出大片空白（2026-11-15 按张老师给的版式调整）。
  resize(1000, 620);
  setMinimumSize(780, 520);
  setAttribute(Qt::WA_DeleteOnClose);

  auto *v = new QVBoxLayout(this);
  auto *title = new QLabel(this);
  title->setText(QString("<b>型线图 — L=%1 m　B=%2 m　D=%3 m</b>")
                     .arg(_spec.L, 0, 'f', 1)
                     .arg(_spec.B, 0, 'f', 2)
                     .arg(_spec.D, 0, 'f', 2));
  title->setAlignment(Qt::AlignCenter);
  v->addWidget(title);

  canvas_ = new LinesPlanCanvas(this);
  canvas_->setHull(&hull_);
  v->addWidget(canvas_, 1);

  auto *closeBtn = new QPushButton("关闭", this);
  closeBtn->setObjectName("linesPlanClose");
  UiTheme::setButtonIcon(closeBtn, UiTheme::Icon::kClose);
  connect(closeBtn, &QPushButton::clicked, this, &QDialog::close);
  v->addWidget(closeBtn);
}
