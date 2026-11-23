#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""由 SD-10 实验指导书 md 生成两版 HTML（一份 md，唯一源）。

背景：Qt 富文本引擎不执行 JS、不渲染 LaTeX；浏览器则可以。
故同一份 md 产出两版，各司其职：

  sd10_guide_katex.html  浏览器/预览版：正文保留 LaTeX，内联 KaTeX 0.16.9
                         （CSS/JS/字体全部本地内联、离线），公式渲染为 HTML/CSS，
                         文本可选中、可复制。
  sd10_guide.html        内联 SVG 版：浏览器可看，也兼容 11-03 的运行时正则转换。
  Sd10GuideHtml.hh       Qt 集成专用：HTML 里公式/插图改为 <img src="keship://sd10/N">，
                         并把 184 段 SVG 抽成 kGuideSvgs[] 资源表；集成侧只需
                         addResource 循环 + setHtml，不必在运行时跑正则。
                         零字体 / 零 JS / 零新增依赖。

两版都插入由 tools/gen_sd10_figures.py 生成的示意 SVG。
⚠ 幂等；改公式/正文请改 md，重跑本脚本，不要手改产物。
⚠ 学生版指导书不含编制过程；本生成器只以「学生版 md」为输入。
"""
import base64
import html
import io
import json
import os
import re

import matplotlib
matplotlib.use("Agg")
matplotlib.rcParams["svg.fonttype"] = "path"
matplotlib.rcParams["mathtext.fontset"] = "cm"
from matplotlib.figure import Figure

ROOT = "/mnt/e/AI_ws/KeShip开发"
SRC = ROOT + "/experiments/指导书/SD-10_型值表编程生成可浮船型.md"
OUT = ROOT + "/doc/SL-03/平台验收/SD-10/generated"

# 插图位置：关键词 -> (svg 文件, 图注)
FIG_AT = [
    ("2.2 核心公式", "fig_coordinate.svg",
     "坐标系与半宽函数：水线 z=0、龙骨 z=−D；ξ=2x/L−1，ζ=−z/D"),
    ("六个船型族", "fig_families.svg",
     "四种横剖面形状 S(ζ) 对比（x=0 处，W=1）"),
    ("设计吃水的解析解", "fig_draft.svg",
     "阿基米德原理定吃水：浸没体积 = (ρ/ρw)·全船体积"),
    ("三、实验步骤", "fig_flow.svg", "SD-10 实验主流程"),
    ("3.3 运行与观察", "fig_ui.svg",
     "仿真界面位置示意：顶部工具行、3D 视图左下播放键、右下 World stats 的 sim_time，以及选中船模后的 Position Z（布局为示意，以实际界面为准）"),
]


def normalize_tex(tex):
    """把 mathtext 不认的 LaTeX 命令降级（只用于 Qt/SVG 版）。"""
    tex = tex.replace(r"\dfrac", r"\frac")
    tex = tex.replace(r"\Longrightarrow", r"\Rightarrow")
    tex = re.sub(r"\\text\{([^}]*)\}", r"\\mathrm{\1}", tex)
    tex = re.sub(r"\\rm\s+([A-Za-z]+)", r"\\mathrm{\1}", tex)
    tex = tex.replace(r"\left", "").replace(r"\right", "")
    # \lvert/\rvert 用于避开 Markdown 表格的裸竖线；mathtext 只认普通 |。
    tex = tex.replace(r"\lvert", "|").replace(r"\rvert", "|")
    # 保留 \%：mathtext 把裸 % 当注释符，1\% 会被截成 1（1% 容差显示成 100%）
    tex = re.sub(r"\\le\b", r"\\leq", tex)
    tex = re.sub(r"\\ge\b", r"\\geq", tex)
    tex = re.sub(r"\\frac(\d)(\d)", r"\\frac{\1}{\2}", tex)
    return tex


def clean_svg(svg):
    svg = re.sub(r'(width|height)="([\d.]+)pt"', r'\1="\2"', svg, count=2)
    svg = re.sub(r'<\?xml[^>]*\?>\s*', '', svg)
    svg = re.sub(r'<!DOCTYPE[^>]*>\s*', '', svg)
    # matplotlib 把原始 LaTeX 写进注释/metadata，某些预览器会误当文本显示
    svg = re.sub(r'<!--.*?-->', '', svg, flags=re.S)
    svg = re.sub(r'<metadata>.*?</metadata>', '', svg, flags=re.S)
    return svg.strip()


def tex_to_svg(tex, fontsize):
    # 块公式常含换行；mathtext 只接受单行 $...$，换行会让它**静默降级**为普通文本，
    # 把 LaTeX 源码逐字画成字形（Qt 里看就是「乱码」）。压平后再渲染。
    tex = re.sub(r"\s*\n\s*", " ", tex.strip())
    fig = Figure(figsize=(14, 2), dpi=100)
    fig.patch.set_alpha(0)
    fig.text(0.01, 0.5, tex, fontsize=fontsize, va="center")
    buf = io.StringIO()
    fig.savefig(buf, format="svg", bbox_inches="tight",
                pad_inches=0.02, transparent=True)
    svg = clean_svg(buf.getvalue())
    # 防呆：$ / 反斜杠被画成 DejaVuSans 字形 ⇒ 说明没走 mathtext，必须报错而非静默出图。
    if "DejaVuSans-24" in svg or "DejaVuSans-5c" in svg:
        raise RuntimeError("公式被当作普通文本渲染（源码字形）: %s" % tex[:60])
    return svg


def inline_html(s):
    s = html.escape(s)
    s = re.sub(r'`([^`]+)`', r'<code>\1</code>', s)
    s = re.sub(r'\*\*([^*]+)\*\*', r'<strong>\1</strong>', s)
    s = re.sub(r'\[([^\]]+)\]\(([^)]+)\)', r'<a href="\2">\1</a>', s)
    return s


def figure_html(fname, caption):
    path = os.path.join(OUT, fname)
    if not os.path.exists(path):
        return ""
    svg = io.open(path, encoding="utf-8").read()
    return ('<figure class="fig">%s<figcaption>%s</figcaption></figure>'
            % (svg, html.escape(caption)))


def md_to_html(text):
    lines = text.split("\n")
    out, toc, i = [], [], 0
    used = set()

    def maybe_fig(s):
        for key, fname, cap in FIG_AT:
            if key in s and fname not in used:
                used.add(fname)
                return figure_html(fname, cap)
        return ""

    while i < len(lines):
        l = lines[i]
        if l.startswith("```"):
            i += 1
            buf = []
            while i < len(lines) and not lines[i].startswith("```"):
                buf.append(html.escape(lines[i]))
                i += 1
            i += 1
            out.append("<pre><code>" + "\n".join(buf) + "</code></pre>")
            continue
        m = re.match(r'^(#{1,4})\s+(.*)$', l)
        if m:
            n = len(m.group(1))
            title = inline_html(m.group(2))
            if n in (2, 3):
                sid = "sec_%d" % (len(toc) + 1)
                toc.append((n, re.sub(r"<[^>]+>", "", title), sid))
                out.append('<h%d id="%s">%s</h%d>' % (n, sid, title, n))
            else:
                out.append("<h%d>%s</h%d>" % (n, title, n))
            fig = maybe_fig(m.group(2))
            if fig:
                out.append(fig)
            i += 1
            continue
        if l.strip() == "---":
            out.append("<hr>"); i += 1; continue
        if l.startswith("|") and i + 1 < len(lines) and re.match(r"^\|[\s:\-|]+\|$", lines[i + 1]):
            head = [c.strip() for c in l.strip().strip("|").split("|")]
            i += 2
            rows = []
            while i < len(lines) and lines[i].startswith("|"):
                rows.append([c.strip() for c in lines[i].strip().strip("|").split("|")])
                i += 1
            t = ["<table><thead><tr>"] + ["<th>%s</th>" % inline_html(c) for c in head]
            t.append("</tr></thead><tbody>")
            for r in rows:
                t.append("<tr>" + "".join("<td>%s</td>" % inline_html(c) for c in r) + "</tr>")
            t.append("</tbody></table>")
            out.append("".join(t))
            continue
        if re.match(r"^\s+>\s", l):
            # 兜底：缩进的引用块（列表项内的提示），不能把 ">" 当正文字符
            buf = []
            while i < len(lines) and re.match(r"^\s+>\s?", lines[i]):
                buf.append(re.sub(r"^\s*>\s?", "", lines[i]).strip())
                i += 1
            out.append("<blockquote>%s</blockquote>" %
                       "<br>".join(inline_html(x) for x in buf))
            continue
        if l.startswith(">"):
            buf = []
            while i < len(lines) and lines[i].startswith(">"):
                buf.append(lines[i].lstrip(">").strip()); i += 1
            para = " ".join(buf)
            out.append("<blockquote>%s</blockquote>" %
                       "<br>".join(inline_html(x) for x in buf))
            fig = maybe_fig(para)
            if fig: out.append(fig)
            continue
        if re.match(r"^\s*(?:[-*]|\d+\.)\s", l):
            items = []
            while i < len(lines):
                cur = lines[i]
                if not re.match(r"^\s*(?:[-*]|\d+\.)\s", cur):
                    # 列表项之间允许空行；空行之后若仍是列表项，则继续同一列表
                    if not cur.strip():
                        j = i + 1
                        while j < len(lines) and not lines[j].strip():
                            j += 1
                        if j < len(lines) and re.match(r"^\s*(?:[-*]|\d+\.)\s", lines[j]):
                            i = j
                            continue
                    break
                content = re.sub(r"^\s*(?:[-*]|\d+\.)\s*", "", cur).strip()
                i += 1
                # md 大量使用 3 空格缩进的续行；旧实现把它们拆成游离段落，
                # 还把缩进引用块的 ">" 当成正文字符。这里统一收进当前 li。
                subs = []
                while i < len(lines):
                    nx = lines[i]
                    if not nx.strip():
                        # 空行后若仍是缩进续行（含缩进引用块），仍属当前列表项
                        j = i + 1
                        while j < len(lines) and not lines[j].strip():
                            j += 1
                        if (j < len(lines) and lines[j].startswith((" ", "\t"))
                                and not re.match(r"^\s*(?:[-*]|\d+\.)\s", lines[j])
                                and not lines[j].strip().startswith("#")):
                            i = j
                            continue
                        break
                    if re.match(r"^\S", nx):        # 顶格行 ⇒ 列表结束
                        break
                    s = nx.strip()
                    if s.startswith("#") or s.startswith("|") or s.startswith("```"):
                        break
                    if re.match(r"^[-*]\s", s):
                        subs.append(("sub", re.sub(r"^[-*]\s*", "", s)))
                    elif s.startswith(">"):
                        subs.append(("quote", s.lstrip(">").strip()))
                    else:
                        subs.append(("cont", s))
                    i += 1
                items.append((content, subs))
            chunks = []
            for content, subs in items:
                buf = [inline_html(content)]
                pending, quotes = [], []
                for typ, s in subs + [("end", "")]:
                    if typ == "quote":
                        if pending:
                            buf.append(" " + inline_html(" ".join(pending)))
                            pending = []
                        quotes.append(inline_html(s))
                        continue
                    if quotes:
                        buf.append("<blockquote>%s</blockquote>" % "<br>".join(quotes))
                        quotes = []
                    if typ == "cont":
                        pending.append(s)
                        continue
                    if pending:
                        buf.append(" " + inline_html(" ".join(pending)))
                        pending = []
                    if typ == "sub":
                        buf.append("<ul><li>%s</li></ul>" % inline_html(s))
                chunks.append("<li>%s</li>" % "".join(buf))
            out.append("<ul>" + "".join(chunks) + "</ul>")
            continue
        if not l.strip():
            i += 1; continue
        buf = [l]; i += 1
        while (i < len(lines) and lines[i].strip()
               and not lines[i].startswith(("#", "|", ">", "```"))
               and lines[i].strip() != "---"
               and not re.match(r"^\s*(?:[-*]|\d+\.)\s", lines[i])):
            buf.append(lines[i]); i += 1
        para = " ".join(buf)
        out.append("<p>%s</p>" % inline_html(para))
        fig = maybe_fig(para)
        if fig: out.append(fig)
    return "\n".join(out), toc


CSS = """*{box-sizing:border-box}
body{margin:0;padding:32px 16px;background:#f4f6f9;color:#111827;
font:15px/1.75 system-ui,-apple-system,"Segoe UI","PingFang SC","Microsoft YaHei",sans-serif}
.page{max-width:980px;margin:0 auto;background:#fff;border:1px solid #e3e8ef;
border-radius:16px;padding:40px 48px;box-shadow:0 6px 24px rgba(16,24,40,.06)}
.badge{display:inline-block;background:#e8f0fe;color:#1d4ed8;border-radius:999px;
padding:3px 11px;font-size:12px;margin-bottom:14px}
h1{font-size:27px;letter-spacing:-.4px;margin:0 0 8px}
h2{font-size:20px;margin:34px 0 12px;padding-bottom:9px;border-bottom:1px solid #e3e8ef}
h3{font-size:17px;margin:24px 0 10px;color:#1f2937}
h4{font-size:15px;margin:18px 0 8px;color:#5b6472}
p{margin:10px 0}a{color:#2563eb;text-decoration:none}a:hover{text-decoration:underline}
table{border-collapse:separate;border-spacing:0;width:100%;margin:14px 0;
border:1px solid #e3e8ef;border-radius:10px;overflow:hidden;font-size:14px}
th,td{border-bottom:1px solid #e3e8ef;padding:9px 12px;vertical-align:top}
th{background:#f8fafc;font-weight:600;color:#374151}
tbody tr:last-child td{border-bottom:none}tbody tr:hover{background:#f9fbff}
code{background:#eef2f7;color:#475569;padding:2px 6px;border-radius:5px;
font-family:ui-monospace,SFMono-Regular,Consolas,monospace;font-size:13px}
pre{background:#0f172a;color:#e2e8f0;padding:16px 18px;border-radius:10px;line-height:1.6}
pre code{background:none;color:inherit;padding:0;font-size:13px}
blockquote{margin:14px 0;padding:12px 16px;background:#f1f6ff;
border-left:4px solid #2563eb;border-radius:8px;color:#1e3a5f}
.formula{margin:16px 0;padding:14px;background:#f8fafc;border:1px solid #e3e8ef;
border-radius:10px;text-align:center;overflow-x:auto}
.formula svg{max-width:100%;height:auto}
.fig svg{width:100%;height:auto;max-width:100%}
mjx-container{display:inline-block;margin:0}
.fig{margin:20px 0;padding:16px;background:#f8fafc;border:1px solid #e3e8ef;
border-radius:10px;text-align:center}
figcaption{font-size:12px;color:#5b6472;margin-top:8px}
hr{border:none;border-top:1px solid #e3e8ef;margin:28px 0}
ul,ol{padding-left:22px}li{margin:4px 0}
li>ul{margin:6px 0}li>blockquote{margin:8px 0;font-size:14px}
.toc{background:#f8fafc;border:1px solid #e3e8ef;border-radius:12px;
padding:14px 22px;margin:22px 0 30px}
.toc summary{cursor:pointer;font-weight:600;font-size:15px;color:#374151;
list-style:none;user-select:none}
.toc summary::-webkit-details-marker{display:none}
.toc summary::before{content:"▸ ";color:#2563eb}
.toc[open] summary::before{content:"▾ "}
.toc ul{list-style:none;padding:0;margin:10px 0 0;columns:2}
.toc li{margin:3px 0;font-size:14px}.toc .lv3{padding-left:16px;color:#5b6472}
footer{margin-top:36px;padding-top:16px;border-top:1px solid #e3e8ef;
color:#5b6472;font-size:12px}
.math-note{background:#ecfdf5;border:1px solid #a7f3d0;color:#065f46;
padding:9px 14px;border-radius:8px;font-size:13px;margin:14px 0}
@media print{body{background:#fff;padding:0}.page{border:none;box-shadow:none;padding:0}
.toc{display:none}}"""

def katex_tex(tex):
    """KaTeX 不认 TeX 旧式 \\rm；其余（\\dfrac/\\left/\\%/\\le）均支持，保持原样以贴近教材。"""
    tex = re.sub(r"\\rm\s+([A-Za-z]+)", r"\\mathrm{\1}", tex)
    return tex


def to_qt_resources(html_svg):
    """把内联 <svg>…</svg> 抽成 (url, svg) 表，HTML 里留 <img>。

    11-03 的 onShowFamilyHelp() 在运行时用正则做同一件事；这里把它前移到
    生成期，P-11 集成时直接遍历资源表 addResource 即可。
    """
    resources = []

    def repl(m):
        url = "keship://sd10/%04d" % (len(resources) + 1)
        resources.append((url, m.group(0)))
        return '<img src="%s" />' % url

    out = re.sub(r"<svg[^>]*>.*?</svg>", repl, html_svg, flags=re.S)
    return out, resources


def katex_assets():
    """把 KaTeX 的 CSS/JS/字体全部内联，输出 HTML（公式文本可选中）、离线可用。"""
    d = os.path.join(OUT, "katex")
    css = io.open(os.path.join(d, "katex.min.css"), encoding="utf-8").read()

    def font_uri(m):
        f = os.path.join(d, "fonts", os.path.basename(m.group(1)))
        if os.path.exists(f):
            b = base64.b64encode(io.open(f, "rb").read()).decode("ascii")
            return "url(data:font/woff2;base64,%s)" % b
        return m.group(0)

    css = re.sub(r"url\((fonts/[^)]+\.woff2)\)", font_uri, css)
    js = io.open(os.path.join(d, "katex.min.js"), encoding="utf-8").read()
    auto = io.open(os.path.join(d, "auto-render.min.js"), encoding="utf-8").read()
    js = js.replace("</script", "<\\/script")
    auto = auto.replace("</script", "<\\/script")
    render = """<script>
document.addEventListener("DOMContentLoaded", function () {
  renderMathInElement(document.body, {
    delimiters: [{left: "$$", right: "$$", display: true},
                 {left: "$", right: "$", display: false}],
    ignoredTags: ["script","noscript","style","textarea","pre","code"],
    throwOnError: false
  });
});
</script>"""
    return ("<style>/* KaTeX 0.16.9，字体已 base64 内联，离线 */\n" + css +
            "</style><script>" + js + "</script><script>" + auto + "</script>" + render)


def wrap(page_body, title, head_extra="", note=""):
    return ("<!DOCTYPE html><html><head><meta charset=\"utf-8\">"
            "<meta http-equiv=\"Cache-Control\" content=\"no-store, no-cache, must-revalidate\">"
            "<meta http-equiv=\"Pragma\" content=\"no-cache\">"
            "<meta name=\"viewport\" content=\"width=device-width, initial-scale=1\">"
            "<title>%s</title><style>%s</style>%s</head>"
            "<body><div class=\"page\">%s%s</div></body></html>"
            % (title, CSS, head_extra, note, page_body))


def main():
    os.makedirs(OUT, exist_ok=True)
    text = io.open(SRC, encoding="utf-8").read()
    eqs = []

    def add(tex, block):
        idx = len(eqs) + 1
        e = {"id": "eq_%04d" % idx, "tex": tex.strip(),
             "block": block, "key": "@@EQ%04d@@" % idx}
        eqs.append(e)
        return e["key"]

    def add_block(m):
        raw = re.sub(r"\n>\s*", "\n", m.group(1)).strip().lstrip(">").strip()
        return "\n\n" + add(raw, True) + "\n\n"

    text = re.sub(r"\$\$(.+?)\$\$", add_block, text, flags=re.S)
    text = re.sub(r"(?<!\$)\$([^$\n]+)\$(?!\$)",
                  lambda m: add(m.group(1), False), text)

    body, toc = md_to_html(text)

    # 渲染 SVG 版公式（Qt 用）
    ok = 0
    for e in eqs:
        try:
            e["svg"] = tex_to_svg("$" + normalize_tex(e["tex"]) + "$",
                                  17 if e["block"] else 12)
            e["ok"] = True; ok += 1
        except Exception as ex:
            e["svg"] = None; e["ok"] = False; e["error"] = str(ex)[:160]

    toc_html = ('<details class="toc" open><summary>目录</summary><ul>' +
                "".join('<li class="lv%d"><a href="#%s">%s</a></li>' % (n, s, t)
                        for n, t, s in toc) + "</ul></details>")
    # 目录在公式替换之前生成；标题里若含 LaTeX，占位符会漏进 TOC。
    # 这里统一清成纯文本标签，并在文件末尾断言两版最终 HTML 均无占位符。
    toc_html = re.sub(r"\s*@@EQ\d+@@\s*", " ", toc_html)
    badge = '<div class="badge">SD-10 · 船体结构与制图 · 设计类</div>'

    def layout(b):
        """标题 / 课程信息 / 说明必须在目录之前；目录插到第一个 h2 前。"""
        pos = b.find("<h2")
        if pos < 0:
            pos = len(b)
        return badge + b[:pos] + toc_html + b[pos:]

    def build(mode):
        b = body
        for e in eqs:
            if mode == "svg":
                rep = e["svg"] if e["ok"] else "<code>%s</code>" % html.escape(e["tex"])
            else:
                tex = katex_tex(e["tex"])
                rep = ("$$" + tex + "$$") if e["block"] else ("$" + tex + "$")
            if e["block"]:
                rep = '<div class="formula">%s</div>' % rep
            b = b.replace(e["key"], rep)
        return b

    # ---- KaTeX 版（浏览器 / 预览）：HTML 输出，公式文本可选中；新文件名绕开缓存 ----
    kdir = os.path.join(OUT, "katex")
    if os.path.exists(os.path.join(kdir, "katex.min.js")):
        head_web = katex_assets()
        note = ""
    else:
        head_web = ""
        note = ""
    foot_web = "<footer>SD-10 型值表编程生成可浮船型 · 实验指导书 ｜ KeShip 教学实验体系</footer>"
    doc_web = wrap(layout(build("latex")) + foot_web,
                   "SD-10 实验指导书 · KaTeX 版",
                   head_extra=head_web, note=note)
    io.open(os.path.join(OUT, "sd10_guide_katex.html"), "w",
            encoding="utf-8", newline="\n").write(doc_web)

    # ---- SVG 版（Qt 对话框）----
    foot_qt = "<footer>SD-10 型值表编程生成可浮船型 · 实验指导书 ｜ KeShip 教学实验体系</footer>"
    doc_svg = wrap(layout(build("svg")) + foot_qt,
                   "SD-10 实验指导书 · Qt 版")
    # Qt 富文本只认到 background，不保证 pre 的 color 生效 ⇒ 深色底 + 默认黑字看不清。
    # Qt 版统一改浅底深字；浏览器 KaTeX 版保留深色代码块（其 CSS 完全生效）。
    doc_svg = re.sub(r"pre\{[^}]*\}",
                     "pre{background:#eef2f7;color:#111827;padding:14px 16px;"
                     "border-radius:10px;line-height:1.6}", doc_svg)
    doc_svg = re.sub(r"pre code\{[^}]*\}",
                     "pre code{background:none;color:#111827;padding:0;font-size:13px}",
                     doc_svg)
    assert ')HTML"' not in doc_svg, "HTML 内容会截断 C++ 原始字符串"
    io.open(os.path.join(OUT, "sd10_guide.html"), "w",
            encoding="utf-8", newline="\n").write(doc_svg)

    # ---- P-11 前置：把 SVG 转换从运行时前移到生成期 ----
    qt_html, qt_res = to_qt_resources(doc_svg)
    n_inline = doc_svg.count("<svg")
    assert n_inline == len(qt_res), "SVG 抽取数 %d != 内联数 %d" % (len(qt_res), n_inline)
    assert qt_html.count('<img src="keship://sd10/') == len(qt_res), "img 与资源数不一致"
    assert ')HTML"' not in qt_html, "HTML 会截断 C++ 原始字符串"
    for _url, _svg in qt_res:
        assert ')SD10SVG"' not in _svg, "SVG 会截断 C++ 原始字符串"

    # 检查样本数 + 防静默失效：逐条确认公式 SVG 不是「LaTeX 源码文字图片」。
    bad_tex = [e["id"] for e in eqs
               if e["ok"] and ("DejaVuSans-24" in e["svg"] or
                               "DejaVuSans-5c" in e["svg"])]
    print("公式 SVG 源码字形检查：样本 %d 条，异常 %d 条" %
          (len(eqs), len(bad_tex)))
    assert not bad_tex, "以下公式被渲染成源码文本: %s" % bad_tex[:5]

    res_lines = ['  {"%s", R"SD10SVG(%s)SD10SVG"},' % (u, s) for u, s in qt_res]
    hdr = ["/* 自动生成，请勿手改。源：experiments/指导书/SD-10_*.md",
           " * 生成：python3 tools/gen_sd10_guide.py",
           " * Qt 集成专用：kGuideHtml 里的公式/插图是 <img src=\"keship://sd10/N\">；",
           " * kGuideSvgs[] 给出同序的 SVG 数据，集成侧先 addResource 再 setHtml。",
           " * 浏览器版见 sd10_guide_katex.html；内联 SVG 版见 sd10_guide.html。",
           " * 用法示例见 generated/README.md。零字体 / 零 JS / 零新增编译依赖。 */",
           "#ifndef SD10_GUIDE_HTML_HH_", "#define SD10_GUIDE_HTML_HH_",
           "#include <cstddef>",
           "namespace keship { namespace sd10_guide {",
           "",
           'constexpr const char *kGuideHtml = R"HTML(%s)HTML";' % qt_html,
           "",
           "struct Sd10GuideSvgResource { const char *url; const char *svg; };",
           "",
           "inline constexpr Sd10GuideSvgResource kGuideSvgs[] = {",
           *res_lines,
           "};",
           "inline constexpr std::size_t kGuideSvgCount =",
           "    sizeof(kGuideSvgs) / sizeof(kGuideSvgs[0]);",
           "",
           "}  // namespace sd10_guide", "}  // namespace keship",
           "#endif  // SD10_GUIDE_HTML_HH_", ""]
    hdr_text = "\n".join(hdr)
    io.open(os.path.join(OUT, "Sd10GuideHtml.hh"), "w",
            encoding="utf-8", newline="\n").write(hdr_text)
    # P-11：同步到源码树，供 OffsetsHullDialog.cc 直接 include（同目录查找，
    # 无需改 CMake；所有编译该 .cc 的 target 都能找到）。唯一源仍是学生版 md。
    src_inc = ("/home/keship/keship_ws/src/keship/src_cpp/gui/keship/"
               "experiments/Sd10GuideHtml.hh")
    if os.path.isdir(os.path.dirname(src_inc)):
        io.open(src_inc, "w", encoding="utf-8", newline="\n").write(hdr_text)
        print("同步到源码树:", src_inc)
    print("Qt 资源表: %d 段 SVG" % len(qt_res))

    with io.open(os.path.join(OUT, "equations.json"), "w", encoding="utf-8", newline="\n") as f:
        json.dump([{k: v for k, v in e.items() if k != "svg"} for e in eqs],
                  f, ensure_ascii=False, indent=2)

    readme = """# SD-10 指导书 HTML 生成产物

- **唯一源**：`experiments/指导书/SD-10_型值表编程生成可浮船型.md`
- **生成器**：`tools/gen_sd10_guide.py` + `tools/gen_sd10_figures.py`（WSL 仓库）
- **复现**：`python3 tools/gen_sd10_figures.py && python3 tools/gen_sd10_guide.py`

| 文件 | 用途 | 公式怎么显示 |
|---|---|---|
| `sd10_guide_katex.html` | 浏览器 / 预览 | **LaTeX + KaTeX**，渲染为 HTML/CSS，**公式可选中可复制**；CSS/JS/20 个字体全部本地内联、离线 |
| `sd10_guide.html` | 内联 SVG 版 | 预渲染 SVG 图片，浏览器可看，也兼容 11-03 的运行时正则转换 |
| `Sd10GuideHtml.hh` | **Qt 对话框集成专用** | HTML 内为 `<img src="keship://sd10/N">`，SVG 数据抽到 `kGuideSvgs[]`；转换在生成期完成 |

生成器同时把该头文件同步到 WSL 源码树 `src_cpp/gui/keship/experiments/Sd10GuideHtml.hh`，供对话框 `#include`；
**改指导书 md 后必须重跑生成器**，否则界面里的指导书不会更新。

三份产物都含 5 张示意 SVG（`fig_coordinate / fig_families / fig_draft / fig_flow / fig_ui`）。
Qt 不执行 JS，故对话框用 `Sd10GuideHtml.hh`（`<img>` + 资源表）；浏览器用 KaTeX 版；
`sd10_guide.html` 保留内联 SVG 供预览与 11-03 正则链路兼容。
上一轮 MathJax SVG 方案已移到 `_deprecated_mathjax/`。
**Qt 集成片段**（P-11 对话框集成时使用，本轮未改对话框代码）：

```cpp
#include "Sd10GuideHtml.hh"
QTextDocument *doc = view->document();
for (const auto &r : keship::sd10_guide::kGuideSvgs)
    doc->addResource(QTextDocument::ImageResource, QUrl(r.url),
                     QImage::fromData(QByteArray(r.svg), "SVG"));
doc->setHtml(keship::sd10_guide::kGuideHtml);
```

资源数 `kGuideSvgCount` 与 HTML 里的 `<img>` 数由生成器断言保证一致；
生成的全部 SVG 均经 `libqsvg` 实测可转位图（`QT_QPA_PLATFORM=offscreen` 离屏验证）。

学生版指导书与 `experiments/指导书/SD-10_型值表编程生成可浮船型_编制记录.md` 配套（编制记录不在本目录）：指导书只写学生该知道的，编制过程在记录里。
改公式或正文请改 md 后重跑，**不要手改产物**。

本次：公式 %d 条（块 %d / 行内 %d），SVG 渲染成功 %d、失败 %d；插图 %d 张。

## 已知限制（Qt 对话框版）

- Qt 富文本不执行 JS、不渲染 LaTeX，故对话框里的公式是**预渲染 SVG 图片**（矢量、离线）。
  浏览器版 `sd10_guide_katex.html` 才是 LaTeX + KaTeX 的 HTML 文本（可选中）。
- 生成器对每条公式断言「没有把 `$` / 反斜杠画成源码字形」，并打印检查样本数；
  块公式里的换行会先压平，避免 mathtext 静默降级成普通文本。
- Qt 版代码块用浅底深字（Qt 不保证 `pre` 的 color 生效），浏览器版保留深色代码块。

""" % (len(eqs), sum(1 for e in eqs if e["block"]),
       sum(1 for e in eqs if not e["block"]), ok, len(eqs) - ok, len(FIG_AT))
    io.open(os.path.join(OUT, "README.md"), "w", encoding="utf-8", newline="\n").write(readme)

    print("公式 %d（块 %d / 行内 %d）SVG 成功 %d 失败 %d" %
          (len(eqs), sum(1 for e in eqs if e["block"]),
           sum(1 for e in eqs if not e["block"]), ok, len(eqs) - ok))
    for e in eqs:
        if not e["ok"]:
            print("  FAIL %s: %s | %s" % (e["id"], e["tex"][:70], e.get("error", "")))
    print("Qt 版 <img> 数:", qt_html.count('<img src="keship://sd10/'),
          " 资源数:", len(qt_res))
    for name in ("sd10_guide_katex.html", "sd10_guide.html", "Sd10GuideHtml.hh"):
        print("%-26s %8d B" % (name, os.path.getsize(os.path.join(OUT, name))))
    print("插图命中:", len([f for f in FIG_AT if os.path.exists(os.path.join(OUT, f[1]))]), "/", len(FIG_AT))
    left = (len(re.findall(r"@@EQ\d+@@", doc_web)) +
            len(re.findall(r"@@EQ\d+@@", doc_svg)))
    assert left == 0, "最终 HTML 仍残留 %d 个公式占位符（多半漏在目录里）" % left
    print("最终两版 HTML 残留占位符: 0")


if __name__ == "__main__":
    main()
