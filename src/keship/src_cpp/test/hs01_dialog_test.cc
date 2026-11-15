/*
 * Copyright (C) 2024–2026 KeShip Team
 */
/* HS-01 型线图与静水力曲线：离屏回归（2026-11-14，卡片 K1 + K3）
 *
 * 目的：把「规范了没有」「口径对不对」变成可重复断言，而不是只看截图。
 *   ① 布局断言：三视图共用 scale、中站线共线、半宽图与纵剖图同 left/width、
 *      站线间距 = L/Nx·scale、面板不越界；极端参数给出 tooSmall 提示。
 *   ② 读数断言：六族船型 × (旧口径 8 项 + 设计吃水口径 5 项) 与独立复算基准对照
 *      （基准来自 doc/SL-03/平台验收/HS-01/repro_hydro.py，同一套源码逐行复刻）。
 *   ③ 冒烟：型线图对话框可离屏渲染并出图（/tmp/hs01_lines_plan_*.png）。
 *
 * 运行：ctest -R hs01_dialog --output-on-failure
 *       （CMake 已设 QT_QPA_PLATFORM=offscreen）
 */

#include <QApplication>
#include <QComboBox>
#include <QDoubleSpinBox>
#include <QImage>
#include <QLabel>
#include <QRegularExpression>
#include <QWidget>

#include <cmath>
#include <cstdio>
#include <string>

#include "LinesPlanDialog.hh"
#include "ShipHullDialog.hh"

static int g_fail = 0;

static void check(bool _ok, const char *_what) {
  std::printf("[%s] %s\n", _ok ? "PASS" : "FAIL", _what);
  if (!_ok) ++g_fail;
}

/// 从 "0.653 m³" 这类标签文本里取出数值
static double labelValue(const QLabel *_l) {
  if (!_l) return NAN;
  QString s = _l->text();
  s.remove(QRegularExpression(QStringLiteral("[^0-9eE.+-]")));
  bool ok = false;
  const double v = s.toDouble(&ok);
  return ok ? v : NAN;
}

static bool near(double _got, double _want, double _relTol) {
  if (!std::isfinite(_got) || !std::isfinite(_want)) return false;
  const double denom = std::max(1e-9, std::fabs(_want));
  return std::fabs(_got - _want) / denom <= _relTol;
}

// ═══════════════════════════════════════════════════════════
// ① 布局断言
// ═══════════════════════════════════════════════════════════
static void testLayout() {
  std::printf("\n-- 布局引擎 --\n");
  struct Win { int w, h; };
  const Win wins[3] = {{1000, 620}, {780, 520}, {1300, 800}};
  for (const auto &win : wins) {
    const auto lay =
        keship::computeLinesPlanLayout(win.w, win.h, 40, 20, 6.0, 1.5, 1.0);
    char buf[160];

    std::snprintf(buf, sizeof(buf), "%dx%d scale>0 (=%.2f px/m)", win.w, win.h, lay.scale);
    check(lay.scale > 0.0, buf);

    std::snprintf(buf, sizeof(buf), "%dx%d 横剖与纵剖基线同高、z 比例一致", win.w, win.h);
    check(std::fabs(lay.body.top() - lay.sheer.top()) < 0.5 &&
              std::fabs(lay.body.bottom() - lay.sheer.bottom()) < 0.5 &&
              std::fabs(lay.body.height() - lay.sheer.height()) < 0.5,
          buf);

    std::snprintf(buf, sizeof(buf), "%dx%d 半宽图与纵剖图同 left/width", win.w, win.h);
    check(std::fabs(lay.half.left() - lay.sheer.left()) < 0.5 &&
              std::fabs(lay.half.width() - lay.sheer.width()) < 0.5,
          buf);

    std::snprintf(buf, sizeof(buf), "%dx%d 站线间距 = L/Nx·scale", win.w, win.h);
    check(std::fabs(lay.sheer.width() / 40.0 - 6.0 / 40.0 * lay.scale) < 1e-6, buf);

    std::snprintf(buf, sizeof(buf), "%dx%d 面板不越界", win.w, win.h);
    check(lay.sheer.top() >= 0.0 && lay.half.bottom() <= win.h + 0.5 &&
              lay.body.right() <= win.w + 0.5,
          buf);

    std::snprintf(buf, sizeof(buf), "%dx%d 面板不重叠（横剖在纵剖右侧）", win.w, win.h);
    check(lay.body.left() >= lay.sheer.right() - 0.5 &&
              lay.half.top() >= lay.sheer.bottom() - 0.5,
          buf);
  }

  // 极端参数：L=20 / B=0.5 / D=0.3 ⇒ 纵剖线图高仅约 11 px，必须给出提示
  const auto slim =
      keship::computeLinesPlanLayout(900, 760, 40, 20, 20.0, 0.5, 0.3);
  check(slim.tooSmall, "极端参数（L=20/D=0.3）触发 tooSmall 提示");
  check(slim.scale > 0.0, "极端参数下 scale 仍为正（不崩）");

  // 默认参数不应触发提示
  const auto normal =
      keship::computeLinesPlanLayout(900, 760, 40, 20, 6.0, 1.5, 1.0);
  check(!normal.tooSmall, "默认参数不触发 tooSmall");
}

// ═══════════════════════════════════════════════════════════
// ② 六族读数断言
// ═══════════════════════════════════════════════════════════
struct Ref {
  const char *name;
  double draft, Aw, Cwp, Ci, Vol, KB, BM, GM;        ///< 旧口径（界面 8 读数）
  double volumeD, AwD, KBup, BMd, GMd;               ///< 设计吃水口径（K2 新增 5 项）
};

static const Ref kRefs[6] = {
    {"Wigley 经典", 0.6527, 5.9962, 0.6663, 0.4571, 3.9969, 0.3748, 0.1930, 0.0678,
     1.9984, 5.2762, 0.4203, 0.2625, 0.1828},
    {"Wigley 平底", 0.6527, 6.7444, 0.7494, 0.5786, 4.4955, 0.3748, 0.2172, 0.0920,
     2.2478, 5.9357, 0.4204, 0.2954, 0.2157},
    {"Wigley 尖舭", 0.7069, 5.9962, 0.6663, 0.4571, 2.9981, 0.3331, 0.2573, 0.0904,
     1.4991, 4.2414, 0.4713, 0.1818, 0.1531},
    {"Wigley 瘦削", 0.6527, 4.9075, 0.5453, 0.3016, 3.2712, 0.3748, 0.1556, 0.0304,
     1.6356, 4.3169, 0.4202, 0.2114, 0.1316},
    {"Lewis U", 0.5966, 5.9962, 0.6663, 0.4571, 4.7025, 0.4235, 0.1640, 0.0875,
     2.3512, 5.4901, 0.3518, 0.2514, 0.1031},
    {"Lewis V", 0.7069, 5.9962, 0.6663, 0.4571, 2.9981, 0.3331, 0.2573, 0.0904,
     1.4991, 4.2414, 0.4713, 0.1818, 0.1531},
};

static void testReadings(ShipHullDialog &_dlg) {
  std::printf("\n-- 六族静水力读数（对照 repro_hydro.py）--\n");
  auto *type = _dlg.findChild<QComboBox *>("hullType");
  check(type != nullptr, "按对象名找到船型下拉 hullType");
  if (!type) return;

  const char *keys[13] = {"hullHydroDraft", "hullHydroAw", "hullHydroCwp",
                          "hullHydroCi", "hullHydroVol", "hullHydroKb",
                          "hullHydroBm", "hullHydroGm", "hullHydroVolD",
                          "hullHydroAwD", "hullHydroKbD", "hullHydroBmD",
                          "hullHydroGmD"};
  bool foundAll = true;
  for (const char *k : keys)
    if (!_dlg.findChild<QLabel *>(k)) { foundAll = false; break; }
  check(foundAll, "8 + 5 个读数标签全部可按对象名取到（K3）");

  for (int fam = 0; fam < 6; ++fam) {
    type->setCurrentIndex(fam);
    QApplication::processEvents();
    const Ref &r = kRefs[fam];
    const double got[13] = {
        labelValue(_dlg.findChild<QLabel *>("hullHydroDraft")),
        labelValue(_dlg.findChild<QLabel *>("hullHydroAw")),
        labelValue(_dlg.findChild<QLabel *>("hullHydroCwp")),
        labelValue(_dlg.findChild<QLabel *>("hullHydroCi")),
        labelValue(_dlg.findChild<QLabel *>("hullHydroVol")),
        labelValue(_dlg.findChild<QLabel *>("hullHydroKb")),
        labelValue(_dlg.findChild<QLabel *>("hullHydroBm")),
        labelValue(_dlg.findChild<QLabel *>("hullHydroGm")),
        labelValue(_dlg.findChild<QLabel *>("hullHydroVolD")),
        labelValue(_dlg.findChild<QLabel *>("hullHydroAwD")),
        labelValue(_dlg.findChild<QLabel *>("hullHydroKbD")),
        labelValue(_dlg.findChild<QLabel *>("hullHydroBmD")),
        labelValue(_dlg.findChild<QLabel *>("hullHydroGmD"))};
    const double want[13] = {r.draft, r.Aw, r.Cwp, r.Ci, r.Vol, r.KB, r.BM, r.GM,
                             r.volumeD, r.AwD, r.KBup, r.BMd, r.GMd};
    bool ok = true;
    for (int i = 0; i < 13; ++i)
      if (!near(got[i], want[i], 2e-3)) {
        std::printf("      差异：%s 第 %d 项 got=%.6f want=%.6f\n", r.name, i, got[i], want[i]);
        ok = false;
      }
    char buf[160];
    std::snprintf(buf, sizeof(buf), "%s：13 项读数与复算基准一致（≤0.2%%）", r.name);
    check(ok, buf);
  }
}

// ═══════════════════════════════════════════════════════════
// ③ 型线图冒烟 + 出图
// ═══════════════════════════════════════════════════════════
static void testLinesPlanShot() {
  std::printf("\n-- 型线图离屏渲染（六族）--\n");
  struct Fam { const char *tag; keship::ShipHullSpec spec; };
  const Fam fams[6] = {
      {"classic", keship::ShipHullSpec::WigleyClassic(6.0, 1.5, 1.0)},
      {"flat", keship::ShipHullSpec::WigleyFlat(6.0, 1.5, 1.0)},
      {"sharp", keship::ShipHullSpec::WigleySharp(6.0, 1.5, 1.0)},
      {"fine", keship::ShipHullSpec::WigleyFine(6.0, 1.5, 1.0)},
      {"lewisu", keship::ShipHullSpec::LewisU(6.0, 1.5, 1.0)},
      {"lewisv", keship::ShipHullSpec::LewisV(6.0, 1.5, 1.0)},
  };
  bool allOk = true;
  for (const auto &f : fams) {
    LinesPlanDialog dlg(f.spec);
    dlg.resize(1000, 620);
    dlg.show();
    QApplication::processEvents();
    auto *canvas = dlg.findChild<QWidget *>("linesPlanCanvas");
    if (!canvas) { allOk = false; break; }
    const QImage img = dlg.grab().toImage();
    if (img.isNull() || img.width() < 400 || img.height() < 300) { allOk = false; break; }
    const std::string p = std::string("/tmp/hs01_lines_plan_") + f.tag + ".png";
    if (!img.save(QString::fromStdString(p))) { allOk = false; break; }
    dlg.close();
  }
  check(allOk, "六族型线图均离屏渲染成功并出图（/tmp/hs01_lines_plan_*.png）");
}

int main(int argc, char **argv) {
  QApplication app(argc, argv);

  testLayout();

  ShipHullDialog dlg{QStringList()};
  dlg.show();
  QApplication::processEvents();

  auto *len = dlg.findChild<QDoubleSpinBox *>("hullLen");
  auto *br = dlg.findChild<QDoubleSpinBox *>("hullBreadth");
  auto *dep = dlg.findChild<QDoubleSpinBox *>("hullDepth");
  auto *rho = dlg.findChild<QDoubleSpinBox *>("hullRho");
  check(len && br && dep && rho, "5 个参数控件可按对象名取到（K3）");
  if (len) check(near(len->value(), 6.0, 1e-9), "默认 L = 6 m");
  if (br) check(near(br->value(), 1.5, 1e-9), "默认 B = 1.5 m");
  if (dep) check(near(dep->value(), 1.0, 1e-9), "默认 D = 1.0 m");
  if (rho) check(near(rho->value(), 500.0, 1e-9), "默认 ρ = 500 kg/m³");

  testReadings(dlg);

  // 对话框整体截图（K2 新增口径列 + K5 曲线的人工复核用）
  dlg.resize(760, 980);
  QApplication::processEvents();
  const QImage dlgImg = dlg.grab().toImage();
  check(!dlgImg.isNull(), "船型对话框可离屏渲染");
  if (!dlgImg.isNull())
    check(dlgImg.save(QStringLiteral("/tmp/hs01_hull_dialog.png")),
          "对话框截图已存 /tmp/hs01_hull_dialog.png");

  testLinesPlanShot();

  std::printf("\n===== %s（失败 %d 项）=====\n", g_fail == 0 ? "全部通过" : "存在失败", g_fail);
  return g_fail == 0 ? 0 : 1;
}
