#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""生成 SD-10 指导书插图（SVG，字形转 path，离线零字体依赖）。

输出目录：E:/AI_ws/KeShip开发/doc/SL-03/平台验收/SD-10/generated/
  fig_coordinate.svg  坐标系与半宽函数（横剖面）
  fig_families.svg    六船型族的横剖面曲线 S(zeta) 对比
  fig_draft.svg       设计吃水与浮力平衡
  fig_flow.svg        实验流程（手写 SVG，无 mathtext）
  fig_ui.svg          仿真界面位置示意（工具行 / 播放键 / World stats / 读数区）

与 gen_sd10_equations.py 同口径：matplotlib mathtext -> SVG，
并删除 <!-- $...$ --> 注释与 <metadata>，避免预览器把 LaTeX 注释当文本显示。
"""
import io
import os
import re

import matplotlib
matplotlib.use("Agg")
from matplotlib.font_manager import FontProperties
matplotlib.rcParams["svg.fonttype"] = "path"
matplotlib.rcParams["mathtext.fontset"] = "cm"
# 系统 fc-list 名不被 matplotlib 识别；直接用字体文件，SVG 转 path 后离线零依赖。
CJK = FontProperties(fname="/usr/share/fonts/opentype/noto/NotoSansCJK-Regular.ttc")
import numpy as np
from matplotlib.figure import Figure
from matplotlib.patches import Rectangle, Circle

OUT = "/mnt/e/AI_ws/KeShip开发/doc/SL-03/平台验收/SD-10/generated"


def clean(svg):
    svg = re.sub(r'(width|height)="([\d.]+)pt"', r'\1="\2"', svg, count=2)
    svg = re.sub(r'<\?xml[^>]*\?>\s*', '', svg)
    svg = re.sub(r'<!DOCTYPE[^>]*>\s*', '', svg)
    svg = re.sub(r'<!--.*?-->', '', svg, flags=re.S)
    svg = re.sub(r'<metadata>.*?</metadata>', '', svg, flags=re.S)
    return svg.strip()


def save(fig, name):
    buf = io.StringIO()
    fig.savefig(buf, format="svg", bbox_inches="tight", pad_inches=0.12)
    svg = clean(buf.getvalue())
    io.open(os.path.join(OUT, name), "w", encoding="utf-8", newline="\n").write(svg)
    print("%-22s %6d B" % (name, len(svg)))


def coordinate():
    fig = Figure(figsize=(6.4, 3.4), dpi=100)
    ax = fig.add_subplot(111)
    z = np.linspace(0, 1, 200)          # zeta = -z/D
    y = 1 - z ** 2                     # y/(B/2)
    ax.plot(y, -z, color="#2563eb", lw=2.4, label=r"$S(\zeta)=1-\zeta^{2}$")
    ax.plot(-y, -z, color="#2563eb", lw=2.4)
    ax.fill_betweenx(-z, -y, y, color="#dbeafe", alpha=.65)
    ax.axhline(0, color="#0f172a", lw=1.6)
    ax.annotate("水线  $z=0$", xy=(0, 0), xytext=(0.55, 0.12),
                fontsize=12, fontproperties=CJK,
                arrowprops=dict(arrowstyle="->", color="#475569"))
    ax.annotate("龙骨  $z=-D$", xy=(0, -1), xytext=(0.62, -1.02),
                fontsize=12, fontproperties=CJK,
                arrowprops=dict(arrowstyle="->", color="#475569"))
    ax.annotate(r"$\frac{B}{2}$", xy=(1, -0.02), xytext=(1.12, -0.16), fontsize=13,
                arrowprops=dict(arrowstyle="->", color="#475569"))
    ax.annotate(r"$y(0,z)$", xy=(0.75, -0.5), xytext=(0.30, -0.42), fontsize=12,
                arrowprops=dict(arrowstyle="->", color="#475569"))
    ax.text(-0.05, -0.52, r"$\zeta=-z/D$", fontsize=11, ha="right")
    ax.set_xlim(-1.35, 1.55); ax.set_ylim(-1.18, 0.30)
    ax.set_xlabel("半宽  $y$", fontsize=12, fontproperties=CJK)
    ax.set_ylabel("垂向  $z$", fontsize=12, fontproperties=CJK)
    ax.set_xticks([-1, 0, 1]); ax.set_yticks([-1, 0])
    ax.grid(alpha=.25, ls="--")
    ax.set_title("坐标系与半宽函数（横剖面）", fontsize=13, fontproperties=CJK)
    save(fig, "fig_coordinate.svg")


def families():
    fig = Figure(figsize=(6.4, 3.4), dpi=100)
    ax = fig.add_subplot(111)
    z = np.linspace(0, 1, 200)
    curves = [(r"Wigley 经典  $1-\zeta^{2}$", 1 - z ** 2, "#2563eb"),
              (r"平底族  $1-\zeta^{4}$", 1 - z ** 4, "#dc2626"),
              (r"尖底族  $1-\zeta$", 1 - z, "#059669"),
              (r"Lewis U 形  $\sqrt{1-\zeta^{2}}$", np.sqrt(np.maximum(0, 1 - z ** 2)), "#d97706")]
    for label, s, c in curves:
        ax.plot(s, -z, lw=2.2, color=c, label=label)
    ax.axhline(0, color="#0f172a", lw=1.2)
    ax.set_xlim(0, 1.08); ax.set_ylim(-1.05, 0.08)
    ax.set_xlabel(r"$S(\zeta)=y/(B/2)$", fontsize=12)
    ax.set_ylabel(r"$\zeta=-z/D$（向下为正）", fontsize=12, fontproperties=CJK)
    ax.grid(alpha=.25, ls="--")
    ax.legend(prop=CJK, fontsize=10, loc="upper left", framealpha=.92)
    ax.set_title("四种船型族横剖面曲线对比", fontsize=13, fontproperties=CJK)
    save(fig, "fig_families.svg")


def draft():
    fig = Figure(figsize=(6.4, 3.2), dpi=100)
    ax = fig.add_subplot(111)
    z = np.linspace(0, 1, 200)
    y = 1 - z ** 2
    d = 0.652704
    ax.fill_betweenx(-z, -y, y, color="#dbeafe", alpha=.75)
    ax.plot(y, -z, color="#2563eb", lw=2.2); ax.plot(-y, -z, color="#2563eb", lw=2.2)
    # 水线在 z=-d（船体局部坐标：甲板 0，龙骨 -1；浮起后水面在 -d）
    ax.axhline(-d, color="#0891b2", lw=2.2)
    ax.fill_between([-1.25, 1.25], -1.05, -d, color="#cffafe", alpha=.55)
    ax.annotate("水面", xy=(0.75, -d), xytext=(0.92, -d + 0.13), fontsize=12,
                fontproperties=CJK, color="#0e7490",
                arrowprops=dict(arrowstyle="->", color="#0e7490"))
    ax.annotate(r"$d=0.652704\,\mathrm{m}$", xy=(0.1, -d / 2), xytext=(0.42, -0.28),
                fontsize=12, arrowprops=dict(arrowstyle="->", color="#475569"))
    ax.annotate(r"$D$", xy=(-1.18, -0.5), xytext=(-1.42, -0.5), fontsize=13,
                arrowprops=dict(arrowstyle="<->", color="#475569"))
    ax.text(0, -1.10, r"$\nabla(d)=(\rho/\rho_w)\,\nabla_{\mathrm{full}}$",
            fontsize=12, ha="center")
    ax.set_xlim(-1.55, 1.55); ax.set_ylim(-1.22, 0.14)
    ax.set_xticks([]); ax.set_yticks([])
    ax.set_title("阿基米德原理定设计吃水", fontsize=13, fontproperties=CJK)
    save(fig, "fig_draft.svg")


def ui_layout():
    """仿真界面位置示意：让学生在文字描述之外，能一眼定位三个控件所在的区域。"""
    fig = Figure(figsize=(9.6, 4.5), dpi=100)
    ax = fig.add_subplot(111)
    ax.set_xlim(0, 12); ax.set_ylim(0, 5.6); ax.axis("off")
    blue, cyan, grey, dark = "#2563eb", "#0891b2", "#94a3b8", "#1e3a5f"
    pale, white = "#f1f6ff", "#ffffff"

    def rect(x, y, w, h, face, edge, label="", fs=10, lw=1.3, color=dark):
        ax.add_patch(Rectangle((x, y), w, h, facecolor=face,
                               edgecolor=edge, linewidth=lw))
        if label:
            ax.text(x + w / 2, y + h / 2, label, ha="center", va="center",
                    fontsize=fs, fontproperties=CJK, color=color)

    def label(x, y, s, fs=10, color=dark, ha="left", weight="normal"):
        ax.text(x, y, s, ha=ha, va="center", fontsize=fs, color=color,
                fontproperties=CJK, fontweight=weight)

    # 主窗口 + 顶部工具行
    ax.add_patch(Rectangle((0.15, 0.15), 11.7, 5.25, facecolor=white,
                           edgecolor=grey, linewidth=1.6))
    rect(0.35, 4.65, 11.3, 0.58, pale, blue,
         "顶部工具行：暂停 / 继续（让仿真跑起来）", 11)

    # 左栏：学生代码
    rect(0.35, 0.55, 3.05, 3.9, "#f8fafc", grey)
    label(0.55, 4.16, "学生代码编辑器", 11, weight="bold")
    label(0.55, 3.55, "补全 3 行半宽公式", 10, color="#5b6472")
    rect(0.62, 0.85, 2.5, 0.6, "#dbeafe", blue, "运行代码", 10)

    # 中栏：3D 视图
    rect(3.6, 0.55, 4.75, 3.9, "#f8fafc", grey)
    label(3.8, 4.16, "3D 视图（Gazebo）", 11, weight="bold")
    rect(4.85, 2.35, 2.2, 1.0, "#dbeafe", blue, "船模", 12)
    # 左下播放键
    ax.add_patch(Circle((3.98, 0.95), 0.26, facecolor=pale,
                        edgecolor=blue, linewidth=1.4))
    label(3.98, 0.95, "播放", 8, color=blue, ha="center")
    label(4.35, 0.95, "左下角：播放键", 9, color=blue)
    # 右下 World stats
    rect(6.35, 0.72, 1.85, 0.86, "#ecfeff", cyan, "", 9)
    label(7.27, 1.20, "World stats", 9, color="#0e7490", ha="center")
    label(7.27, 0.96, "sim_time ≈ 40 s", 9, color="#0e7490", ha="center")
    # 选中船模后的属性
    rect(7.05, 2.35, 1.15, 1.0, "#fef3c7", "#d97706", "Position Z", 9)

    # 右栏：型值表与校验 / 报告区
    rect(8.55, 2.85, 3.1, 1.6, "#f8fafc", grey)
    label(8.75, 4.16, "型值表与校验（只读）", 10, weight="bold")
    label(8.75, 3.65, "21×11 表格 · V1–V6", 9, color="#5b6472")
    rect(8.55, 0.55, 3.1, 2.1, "#f8fafc", grey)
    label(8.75, 2.35, "报告区 / 静水力", 10, weight="bold")
    label(8.75, 1.75, "型值表积分体积", 9, color="#5b6472")
    label(8.75, 1.35, "draft · volumeD", 9, color="#5b6472")
    label(8.75, 0.95, "displacementKg", 9, color="#5b6472")

    ax.set_title("仿真界面位置示意（布局为示意，控件名称以实际界面为准）",
                 fontsize=12, fontproperties=CJK, color=dark, pad=6)
    save(fig, "fig_ui.svg")


FLOW = """<svg xmlns="http://www.w3.org/2000/svg" width="860" height="96" viewBox="0 0 860 96">
<defs><style type="text/css">.b{fill:#f1f6ff;stroke:#2563eb;stroke-width:1.2}.t{font:13px sans-serif;fill:#1e3a5f;text-anchor:middle}.a{stroke:#2563eb;stroke-width:1.6;fill:none}</style></defs>
<g><rect class="b" x="4" y="24" width="140" height="44" rx="9"/><text class="t" x="74" y="51">1 写程序</text></g>
<path class="a" d="M146 46 L174 46 m-8-5 l8 5 l-8 5" marker-end="url(#none)"/>
<g><rect class="b" x="178" y="24" width="140" height="44" rx="9"/><text class="t" x="248" y="51">2 六项校验</text></g>
<path class="a" d="M320 46 L348 46 m-8-5 l8 5 l-8 5"/>
<g><rect class="b" x="352" y="24" width="140" height="44" rx="9"/><text class="t" x="422" y="51">3 生成船体</text></g>
<path class="a" d="M494 46 L522 46 m-8-5 l8 5 l-8 5"/>
<g><rect class="b" x="526" y="24" width="140" height="44" rx="9"/><text class="t" x="596" y="51">4 静置读数</text></g>
<path class="a" d="M668 46 L696 46 m-8-5 l8 5 l-8 5"/>
<g><rect class="b" x="700" y="24" width="156" height="44" rx="9"/><text class="t" x="778" y="51">5 导出交付物</text></g>
</svg>"""


def main():
    os.makedirs(OUT, exist_ok=True)
    coordinate(); families(); draft(); ui_layout()
    io.open(os.path.join(OUT, "fig_flow.svg"), "w", encoding="utf-8", newline="\n").write(FLOW)
    print("fig_flow.svg           %6d B" % len(FLOW))


if __name__ == "__main__":
    main()
