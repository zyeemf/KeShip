/* 自动生成，请勿手改。源：experiments/指导书/HS01_*.md
 * 生成：python3 doc/SL-03/平台验收/gen_guide.py hs01
 * Qt 集成专用：kGuideHtml 里的公式/插图是 <img src="keship://hs01/N">；
 * kGuideSvgs[] 给出同序的 SVG 数据，集成侧先 addResource 再 setHtml。
 * 浏览器版见 hs01_guide_katex.html；内联 SVG 版见 hs01_guide.html。
 * 用法示例见 generated/README.md。零字体 / 零 JS / 零新增编译依赖。 */
#ifndef HS01_GUIDE_HTML_HH_
#define HS01_GUIDE_HTML_HH_
#include <cstddef>
namespace keship { namespace hs01_guide {

constexpr const char *kGuideHtml = R"HTML(<!DOCTYPE html><html><head><meta charset="utf-8"><meta http-equiv="Cache-Control" content="no-store, no-cache, must-revalidate"><meta http-equiv="Pragma" content="no-cache"><meta name="viewport" content="width=device-width, initial-scale=1"><title>HS01 实验指导书 · Qt 版</title><style>*{box-sizing:border-box}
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
pre{background:#eef2f7;color:#111827;padding:14px 16px;border-radius:10px;line-height:1.6}
pre code{background:none;color:#111827;padding:0;font-size:13px}
blockquote{margin:14px 0;padding:12px 16px;background:#f1f6ff;
border-left:4px solid #2563eb;border-radius:8px;color:#1e3a5f}
.formula{margin:16px 0;padding:14px;background:#f8fafc;border:1px solid #e3e8ef;
border-radius:10px;text-align:center;overflow-x:auto}
.formula svg{max-width:100%;height:auto}
.fig svg{width:100%;height:auto;max-width:100%}
mjx-container{display:inline-block;margin:0}
.fig{margin:20px 0;padding:16px;background:#f8fafc;border:1px solid #e3e8ef;
border-radius:10px;text-align:center;display:block}
figcaption,.figcap{display:block;font-size:12px;color:#5b6472;margin-top:8px;text-align:center}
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
.toc{display:none}}</style></head><body><div class="page"><div class="badge">HS-01 · 船舶静力学 · 观察类</div><h1>HS-01 型线图与静水力曲线 · 实验指导书</h1>
<blockquote><strong>课程</strong>：船舶静力学（<code>HS</code>）· <strong>编号</strong> <code>HS-01</code> · <strong>层次</strong>：观察类<br><strong>平台入口</strong>：主菜单 → 教学实验 → Tab「教学实验」→ 课程分组「船舶静力学」→ 点击 <strong>HS-01 型线图与静水力曲线</strong><br><strong>交付物</strong>：<strong>本实验不产出交付物</strong>（对话框与型线图均无导出按钮，数据靠本指导书的表格与截图）｜<strong>建议课时</strong>：2 学时</blockquote>
<hr>
<details class="toc" open><summary>目录</summary><ul><li class="lv2"><a href="#sec_1">一、实验目的</a></li><li class="lv2"><a href="#sec_2">二、实验原理</a></li><li class="lv3"><a href="#sec_3">2.1 知识点</a></li><li class="lv3"><a href="#sec_4">2.2 核心公式</a></li><li class="lv3"><a href="#sec_5">2.3 平台约束</a></li><li class="lv3"><a href="#sec_6">2.4 与理论的差别</a></li><li class="lv3"><a href="#sec_7">2.5 两个 GM 为什么差这么多</a></li><li class="lv3"><a href="#sec_8">2.6 设计吃水与排水体积怎么自己算出来</a></li><li class="lv2"><a href="#sec_9">三、实验步骤</a></li><li class="lv3"><a href="#sec_10">3.1 准备</a></li><li class="lv3"><a href="#sec_11">3.2 参数设置</a></li><li class="lv3"><a href="#sec_12">3.3 操作流程</a></li><li class="lv3"><a href="#sec_13">3.4 多组对比</a></li><li class="lv2"><a href="#sec_14">四、数据记录表</a></li><li class="lv2"><a href="#sec_15">五、思考题</a></li><li class="lv2"><a href="#sec_16">六、附录</a></li><li class="lv3"><a href="#sec_17">附录 A · 常见问题</a></li><li class="lv3"><a href="#sec_18">附录 B · 读数与口径</a></li><li class="lv3"><a href="#sec_19">附录 C · 思考题参考解答</a></li></ul></details><h2 id="sec_1">一、实验目的</h2>
<ul><li><strong>观察</strong>数学船型族（Wigley 抛物线族 4 种、Lewis U/V）在<strong>横剖线图 / 半宽水线图 / 纵剖线图</strong>三视图上的形状差异；</li><li><strong>读出</strong>主尺度（L、B、D、ρ）变化对静水力要素（吃水、Aw、Cwp、Ci、Vol、KB、BM、GM）的影响方向与量级；</li><li><strong>计算</strong>水线面系数 <code>Cwp</code>、水线面惯性矩系数 <code>Ci</code> 的闭式，并用手算结果核对界面读数（§2.2）。</li></ul>
<hr>
<h2 id="sec_2">二、实验原理</h2>
<h3 id="sec_3">2.1 知识点</h3>
<p>型线图（船体几何的图形表达）与静水力曲线（排水体积 ∇、浮心高 KB、稳心半径 BM、初稳性高 GM 随吃水的函数）。 本节实验只做&quot;看形状、读数字&quot;，不做浮态仿真。</p>
<h3 id="sec_4">2.2 核心公式</h3>
<p>静水力要素由船体几何积分得到，定义式如下：</p>
<p><div class="formula"><img src="keship://hs01/0001" /></div></p>
<p><div class="formula"><img src="keship://hs01/0002" /></div></p>
<p><strong>船体半宽的显式函数</strong>（本实验解析自证用）：平台的数学船型由下式定义，</p>
<p><div class="formula"><img src="keship://hs01/0003" /></div></p>
<p>其中 <img src="keship://hs01/0004" /> 是水线形状（<img src="keship://hs01/0005" /> = 水线指数），<img src="keship://hs01/0006" /> 是横剖面形状（<img src="keship://hs01/0007" /> = 剖面指数）； Lewis U 为 <img src="keship://hs01/0008" />，Lewis V 为 <img src="keship://hs01/0009" />。<img src="keship://hs01/0010" />，<img src="keship://hs01/0011" />。</p>
<p><strong>水线面系数的闭式</strong>（把上式代入 <img src="keship://hs01/0012" /> 的定义积分得到）：在 <img src="keship://hs01/0013" />（即 <img src="keship://hs01/0014" />）处 <img src="keship://hs01/0015" />， 故该水线面与剖面指数 <img src="keship://hs01/0016" /> 无关。由对称性 <img src="keship://hs01/0017" /> 与 <img src="keship://hs01/0018" />，得</p>
<p><div class="formula"><img src="keship://hs01/0019" /></div></p>
<p><strong>惯性矩系数的闭式</strong>：用 <img src="keship://hs01/0020" /> 与上式的 <img src="keship://hs01/0021" /> 同样积分，</p>
<p><div class="formula"><img src="keship://hs01/0022" /></div></p>
<p>所以按水线指数 <img src="keship://hs01/0023" /> 就能同时手算两个系数：</p>
<table><thead><tr><th>族（n）</th><th>经典/尖舭/Lewis（2）</th><th>平底（3）</th><th>瘦削（1.2）</th></tr></thead><tbody><tr><td><img src="keship://hs01/0024" /></td><td><img src="keship://hs01/0025" /></td><td><img src="keship://hs01/0026" /></td><td><img src="keship://hs01/0027" /></td></tr><tr><td><img src="keship://hs01/0028" />（上式）</td><td><img src="keship://hs01/0029" /></td><td><img src="keship://hs01/0030" /></td><td><img src="keship://hs01/0031" /></td></tr></tbody></table>
<p>界面「Cwp」「Ci」读数若与上表同族值不符，先检查是否选错船型；这两个值由 <img src="keship://hs01/0032" /> 唯一决定，与剖面指数 <img src="keship://hs01/0033" /> 无关。</p>
<table><thead><tr><th>符号</th><th>含义</th><th>单位</th></tr></thead><tbody><tr><td><img src="keship://hs01/0034" /></td><td>站位处<strong>半宽</strong></td><td>m</td></tr><tr><td><img src="keship://hs01/0035" /></td><td>排水体积</td><td>m³</td></tr><tr><td><img src="keship://hs01/0036" /></td><td>水线面面积</td><td>m²</td></tr><tr><td><img src="keship://hs01/0037" /></td><td>水线面对纵轴的惯性矩</td><td>m⁴</td></tr><tr><td><img src="keship://hs01/0038" /> / <img src="keship://hs01/0039" /></td><td>水线面系数 / 水线面惯性矩系数</td><td>—</td></tr><tr><td><img src="keship://hs01/0040" /> / <img src="keship://hs01/0041" /> / <img src="keship://hs01/0042" /></td><td>浮心高 / 稳心半径 / 初稳性高</td><td>m</td></tr><tr><td><img src="keship://hs01/0043" /></td><td>重心距龙骨高度；本实验固定取 <img src="keship://hs01/0044" /></td><td>m</td></tr><tr><td><img src="keship://hs01/0045" /></td><td>水的密度，取 <img src="keship://hs01/0046" /></td><td>kg/m³</td></tr></tbody></table>
<h3 id="sec_5">2.3 平台约束</h3>
<ul><li>船型族由<strong>两个形状指数</strong>决定：水线指数 <code>wlExponent</code>、横剖面指数 <code>secExponent</code>。 平台实际取值： 经典 = (2, 2)、<strong>平底 = (3, 2)</strong>、<strong>尖舭 = (2, 1)</strong>、<strong>瘦削 = (1.2, 2)</strong>； Lewis U / V 用刘易斯剖面，<code>secExponent</code> 不参与计算。</li><li>⚠ <strong>「平底」名实不完全相符</strong>（平台已知限制）：它改的是<strong>水线指数</strong>（2→3，水线更丰满）， 横剖面仍是抛物线尖底 —— 在横剖线图上「平底」与「经典」<strong>完全相同</strong>，差别只出现在半宽水线图。</li><li>型值表规模：<strong>41 个站位 × 21 条水线</strong>（<code>Nx=40</code>、<code>Nz=20</code>），站位间距 <img src="keship://hs01/0047" />。</li><li>数学船型<strong>不是真实船型</strong>：无舭部圆弧、无外飘、无甲板梁拱、无平行中体，艏艉为尖点。</li></ul>
<h3 id="sec_6">2.4 与理论的差别</h3>
<div class="fig"><img src="keship://hs01/0048" /><div class="figcap">界面静水力预览：上排旧口径 8 项（只作组间比较）、下排设计吃水口径 6 项（可引用）；红框/蓝框为标注，读数以界面实际显示为准</div></div>
<p>「新建数学船型」对话框里的静水力预览（吃水/Aw/Cwp/Ci/Vol/KB/BM/GM）取的是<strong>历史口径</strong>，与后面要讲的设计吃水口径不同，读数是本实验最要紧的一条：</p>
<ul><li><code>Aw</code>、<code>Ix</code>、<code>Cwp</code>、<code>Ci</code> 取 <strong>z = 0 水线面</strong>（甲板处，该船型最宽处），<strong>不是设计吃水处</strong>；</li><li><code>Vol</code> 是<strong>全船体积</strong>（z = 0 甲板面到龙骨的整个船体），不是设计吃水下的排水体积；</li><li><code>KB</code> 是<strong>距甲板向下</strong>的深度，却被当成&quot;距龙骨高度&quot;参与 <code>GM=KB+BM−KG</code>。</li></ul>
<p>因此：<strong>该面板的 GM 不能当设计吃水的初稳性高用</strong>。设计吃水口径的正确值在 <strong>HS-05 的「GM(th)」面板</strong>（字段 <code>volumeD / AwD / KBup / BMd / GMd</code>），且其 <code>KG</code> 固定取 <code>D/2</code>（均质船体假设）。 本实验的用途是&quot;看形状 + 看趋势&quot;，读数请只作<strong>相对比较</strong>。</p>
<blockquote>本对话框在旧口径 8 个读数<strong>下方</strong>另有「设计吃水口径」6 个读数<br>（<code>Vol(D)</code> / <code>Aw(D)</code> / <code>Ix(D)</code> / <code>KB(D)</code> / <code>BM(D)</code> / <code>GM(D)</code>），与 HS-05 的 <code>GM(th)</code> <strong>同源同值</strong>；<br>另有<strong>排水体积–吃水曲线</strong>（红点为当前设计吃水，应落在曲线上）。<br>§四 的数据表仍按<strong>旧口径 8 项</strong>记录；这 6 项用于与 HS-05 对照，直接看出两种口径差多少。<br><br><strong>见下图</strong>（界面静水力预览的读数区标注）：上排 8 项是旧口径、下排 6 项是设计吃水口径，位置与本节说明一一对应。</blockquote>
<h3 id="sec_7">2.5 两个 GM 为什么差这么多</h3>
<p>默认船型（L6/B1.5/D1/ρ500）下，两个 GM 读数对比如下：</p>
<table><thead><tr><th>读数</th><th>数值</th><th>它是怎么算出来的</th><th>能不能当真实初稳性高</th></tr></thead><tbody><tr><td><code>GM</code>（上表）</td><td><strong>0.0678 m</strong></td><td><code>BM</code> 用<strong>甲板处</strong>水线面（船体最宽处，惯性矩偏小）；<code>KB=0.375</code> 是<strong>距甲板向下的深度</strong>，却按「距龙骨高度」直接代入 <code>GM=KB+BM−KG</code></td><td><strong>不能</strong>。两个量基准不同（一个自甲板向下、一个自龙骨向上）混在一起，这个数不对应任何吃水下的真实状态</td></tr><tr><td><code>GM(D)</code>（下表）</td><td><strong>0.1828 m</strong></td><td>全部取<strong>设计吃水 0.6527 m</strong> 处：<code>KB(D)=0.420</code>（自龙骨向上）、<code>BM(D)=0.2625</code>（= <code>Ix(D)/Vol(D)</code>）、<code>KG=D/2=0.5</code> ⇒ <code>GM = 0.420 + 0.2625 − 0.5</code></td><td><strong>能</strong>。这就是该船浮在 0.6527 m 吃水时的初稳性高，与 HS-05 的 <code>GM(th)</code> 同值</td></tr></tbody></table>
<p><strong>怎么读这两个数</strong>：</p>
<ul><li><code>GM &gt; 0</code> 表示船是稳的，<code>GM</code> 越大抵抗横倾的能力越强（但也意味着横摇周期短、摇晃更硬）；</li><li>同一条船、同一份几何，<strong>0.1828 m 才是可引用的真实值</strong>；0.0678 m 只适合做<strong>组间相对比较</strong>（比如&quot;换船型后 GM 变大还是变小&quot;），不能写进实验结论当绝对量；</li><li>两者差 2.7 倍，几乎全部来自 <code>BM</code> 的基准不同（甲板水线面 vs 设计吃水水线面）—— 这也解释了为什么<strong>船宽对 GM 影响极大</strong>（<code>BM ∝ Ix</code>，而 <code>Ix</code> 随半宽的三次方增长）。</li></ul>
<h3 id="sec_8">2.6 设计吃水与排水体积怎么自己算出来</h3>
<div class="fig"><img src="keship://hs01/0049" /><div class="figcap">界面排水体积–吃水曲线：横轴吃水 d、纵轴排水体积；红点标当前设计吃水，应落在曲线上（设计吃水口径自检点）</div></div>
<p>本节的目的是让你<strong>不靠抄参考数字</strong>，自己推出吃水和排水体积，再与界面读数核对。</p>
<p><strong>（1）全船体积的解析值。</strong> 把 §2.2 的显式函数代入 <img src="keship://hs01/0050" />。 对抛物线族（<img src="keship://hs01/0051" />），两个方向可分离积分，得</p>
<p><div class="formula"><img src="keship://hs01/0052" /></div></p>
<p>经典族 (n,m)=(2,2) ⇒ <img src="keship://hs01/0053" />。默认船型 L6/B1.5/D1 ⇒ <strong><img src="keship://hs01/0054" /></strong>。 （尖舭 m=1 ⇒ <img src="keship://hs01/0055" />；平底 n=3 ⇒ <img src="keship://hs01/0056" />。界面 <code>Vol</code> 读数是这个解析值的数值积分近似。）</p>
<p><strong>（2）浮力平衡定吃水。</strong> 船静浮时排水重量等于船体重量（阿基米德原理）：</p>
<p><div class="formula"><img src="keship://hs01/0057" /></div></p>
<p>默认 <img src="keship://hs01/0058" /> ⇒ <img src="keship://hs01/0059" />。 这就是界面 <code>Vol(D)</code>（设计吃水排水体积）与 <code>Vol</code>（全船体积）的关系：<strong><code>Vol(D)</code> 应等于 <code>Vol</code> 的一半</strong>，可直接逐位核对。 <strong>见下图</strong>（界面排水体积–吃水曲线）：横轴是吃水 d、纵轴是排水体积，红点标出当前设计吃水； 沿曲线读出的体积应与上式算的 <img src="keship://hs01/0060" />、<code>Vol(D)</code> 读数一致。</p>
<p><strong>（3）经典族吃水的解析根。</strong> 对经典族，把从龙骨到吃水 <img src="keship://hs01/0061" /> 的体积写成 <img src="keship://hs01/0062" /> 的函数：</p>
<p><div class="formula"><img src="keship://hs01/0063" /></div></p>
<p>令它等于 <img src="keship://hs01/0064" />，化简得三次方程</p>
<p><div class="formula"><img src="keship://hs01/0065" /></div></p>
<p>在 <img src="keship://hs01/0066" /> 内的根为 <img src="keship://hs01/0067" />，故 默认船型 <img src="keship://hs01/0068" /> 时：</p>
<p><div class="formula"><img src="keship://hs01/0069" /></div></p>
<p><strong>自证方法</strong>：你可以用试代法自己找 <img src="keship://hs01/0070" />（<img src="keship://hs01/0071" /> 时 <img src="keship://hs01/0072" />）， 算出 <img src="keship://hs01/0073" />，再与界面「吃水」读数（约 0.653）核对；界面数值与解析值的微小差别来自型值网格的梯形积分误差（<img src="keship://hs01/0074" />，约 0.1% 量级）。</p>
<hr>
<h2 id="sec_9">三、实验步骤</h2>
<h3 id="sec_10">3.1 准备</h3>
<blockquote>💡 本指导书可在实验对话框最顶端的 <strong>「实验指导书…」</strong> 按钮里随时打开全文（含本附录），<br>课中不必另外找文件。下面照着做即可。</blockquote>
<ul><li><strong>启动 KeShip 平台</strong>（按课程提供的启动方式；若已启动可跳过）；</li><li>进入「教学实验」页签 → 「船舶静力学」组 → 点击 <strong>HS-01 型线图与静水力曲线</strong>； 弹出的对话框标题为「<strong>新建数学船型</strong>」（与「加载 ▾ → 生成数学船型」是同一个入口）；</li><li>本实验<strong>不需要</strong>加载水域或船模（不涉及浮态）；若想同时看三维外形，可再点「生成模型」。</li></ul>
<h3 id="sec_11">3.2 参数设置</h3>
<p>在「新建数学船型」对话框内设置下列参数：</p>
<table><thead><tr><th>参数</th><th>控件文字</th><th>范围 / 默认</th><th>含义</th></tr></thead><tbody><tr><td>船型</td><td>下拉「船型:」</td><td>6 项，默认「Wigley 经典」</td><td>选择船型族</td></tr><tr><td>船长</td><td>「L (船长):」</td><td>2 ~ 20 m，默认 6</td><td>主尺度</td></tr><tr><td>型宽</td><td>「B (型宽):」</td><td>0.5 ~ 5 m，默认 1.5</td><td>主尺度</td></tr><tr><td>型深</td><td>「D (型深):」</td><td>0.3 ~ 3 m，默认 1.0</td><td>主尺度</td></tr><tr><td>材料密度</td><td>「ρ (密度):」</td><td>100 ~ 950 kg/m³，默认 500</td><td>决定设计吃水（求解 <img src="keship://hs01/0075" />）</td></tr><tr><td>实例名称</td><td>「实例名称:」</td><td>文本框，随船型自动命名</td><td>生成模型时的模型名（重名会被拒）</td></tr><tr><td>生成位置</td><td>「X:」「Y:」「Z:」</td><td>−1000 ~ 1000 m；默认 0 / 0 / <strong>D/2+0.1</strong></td><td>Z 随型深自动跟随，手改后不再跟随</td></tr><tr><td>生成姿态</td><td>「Roll:」「Pitch:」「Yaw:」</td><td>−180 ~ 180 °，默认 0</td><td>初始姿态</td></tr><tr><td>水动力开关</td><td>勾选框「生成时附带默认水动力系数（推荐）」</td><td>默认勾选</td><td>不勾 = 零阻尼</td></tr><tr><td>水动力档位</td><td>下拉「档位:」</td><td>「轻量（线性 8 项）」/「完整（+二次阻力 + 附加质量）」</td><td>默认轻量</td></tr><tr><td>线性系数</td><td>「Xu/Yv/Zw/Kp/Mq/Nr/Yr/Nv:」</td><td>0 ~ 1e7，按船型估算</td><td>仅生成模型时写入</td></tr><tr><td>二次系数</td><td>「Xu\</td><td>u\</td><td>… Nr\</td><td>r\</td><td>:」</td><td>0 ~ 1e7，仅完整档显示</td><td>同上</td></tr><tr><td>恢复默认</td><td>按钮「恢复默认」</td><td>—</td><td>按当前船型重算水动力系数</td></tr></tbody></table>
<blockquote>与型线/静水力读数<strong>无关</strong>的项：实例名称、生成位置与姿态、水动力系数——它们只影响&quot;生成模型&quot;。</blockquote>
<h3 id="sec_12">3.3 操作流程</h3>
<div class="fig"><img src="keship://hs01/0076" />
<div class="figcap">型线图三视图：左列纵剖线图（上）、半宽水线图（下），右侧竖排横剖线图；三图同比例、共用格子线（布局为示意，以实际界面为准）</div></div><div class="fig"><img src="keship://hs01/0077" />
<div class="figcap">横剖线图规范画法：右半＝前体（艏段）、左半＝后体（艉段）；水线为水平格子线，底部为基线</div></div><div class="fig"><img src="keship://hs01/0078" />
<div class="figcap">半宽水线图规范画法：只画右舷半边；水线为曲线并显示真形，纵剖线为水平直线</div></div><div class="fig"><img src="keship://hs01/0079" />
<div class="figcap">纵剖线图规范画法：基线为最重要基准；水线为水平直线，纵剖线为曲线并显示真形</div></div>
<ul><li>选「船型」= <strong>Wigley 经典</strong>，L/B/D/ρ 保持默认（6 / 1.5 / 1.0 / 500）；</li><li>记下「静水力预览」8 个读数：<strong>吃水 / Aw / Cwp / Ci / Vol / KB / BM / GM</strong>；</li><li>点底部 <strong>「型线图」</strong> 按钮，弹出「型线图」窗口（三个视图<strong>同一比例、共用格子线</strong>）：<ul><li><strong>左列上</strong>：<strong>纵剖线图</strong>（含甲板线、基线 <code>BL</code>、三条纵剖线 B/8·B/4·3B/8 与 ⊗ 船中符号）；</li></ul><ul><li><strong>左列下</strong>：<strong>半宽水线图</strong>（只画右舷半边，横轴 x、纵轴 y，右侧标纵剖线位置）；</li></ul><ul><li><strong>右侧竖排</strong>：<strong>横剖线图</strong>（中线右侧=前体/艏段、左侧=后体/艉段；纵轴 z、横轴 y；顶部标站号，左侧标水线号）；</li></ul><ul><li><strong>横剖线图与纵剖线图的基线在同一水平线上</strong>（两者共用 z 比例）；纵剖线图与半宽水线图的<strong>站线逐条对齐</strong>。</li></ul></li><li>观察后点窗口底部 <strong>「关闭」</strong>（型线图窗口不阻塞主对话框）；</li><li>改<strong>船型</strong>（平底 → 尖舭 → 瘦削 → Lewis U → Lewis V），每次只改一项，重复 2~3 步；</li><li>固定船型，把 <strong>B</strong> 从 1.5 改到 2.0、再改到 1.0，观察 Cwp、Ci、BM 的变化方向；</li><li>若需三维外形：填「实例名称」后点 <strong>「生成模型」</strong>，再到「自由任务」页签确认模型出现。</li></ul>
<blockquote>⚠ 「型线图」按钮每次点击都会<strong>读取当前参数重画</strong>，但<strong>不会</strong>自动更新已打开的旧窗口——改完参数请关掉旧窗口再点一次。</blockquote>
<blockquote>⚠ <strong>型线图窗口提供站号（0~40）与水线号（WL0~WL20），但不提供半宽读数</strong>（没有游标/测量/型值表之类控件）。<br>若要某个半宽 <img src="keship://hs01/0080" /> 的具体数值，请按 2.2 的公式在给定船型指数下<strong>手算</strong>，或改用 HS-09 面积表等其他途径；<br><strong>不要在图上&quot;量&quot;</strong>，也不能把屏幕像素当读数。本实验的数据表只要求抄「静水力预览」的 8 个读数。</blockquote>
<h3 id="sec_13">3.4 多组对比</h3>
<p>先写下预测，再用界面读数验证。固定 L = 6 / B = 1.5 / D = 1.0 / ρ = 500，只换船型：</p>
<table><thead><tr><th>组号</th><th>船型</th><th>预测（形状）</th><th>预测（静水力趋势）</th></tr></thead><tbody><tr><td>1</td><td>Wigley 经典</td><td>横剖面、水线均为抛物线</td><td>基准</td></tr><tr><td>2</td><td>Wigley 平底</td><td><strong>水线更丰满</strong>（水线指数 2→3），横剖面不变</td><td><strong>Aw ↑ 约 12.5%、Cwp ↑、Ci ↑ → BM ↑</strong>；Vol ↑；吃水不变</td></tr><tr><td>3</td><td>Wigley 尖舭</td><td>底部更瘦、V 形更明显（剖面指数 2→1）</td><td>Vol ↓、吃水 ↑；<strong>Aw/Cwp/Ci 不变</strong></td></tr><tr><td>4</td><td>Wigley 瘦削</td><td><strong>水线更瘦</strong>（水线指数 2→1.2）</td><td><strong>Aw ↓ 约 18.2%、Cwp ↓、Ci ↓ → BM ↓</strong>；Vol ↓；吃水不变</td></tr><tr><td>5</td><td>Lewis U</td><td>U 形横剖面（<img src="keship://hs01/0081" />）</td><td>Vol 大于经典（约 +18%）；<strong>Aw/Cwp/Ci 不变</strong></td></tr><tr><td>6</td><td>Lewis V</td><td>V 形横剖面（<img src="keship://hs01/0082" />）</td><td>Vol 最小；<strong>Aw/Cwp/Ci 不变</strong></td></tr></tbody></table>
<blockquote><strong>为什么组 3/5/6 的 &quot;Aw/Cwp/Ci 不变&quot;</strong>：面板取 <strong>z = 0 水线面</strong>，而 <img src="keship://hs01/0083" /> 对任何剖面形式都成立，<br>故<strong>剖面指数</strong>只影响 Vol/KB/BM；只有换<strong>水线指数</strong>才改变水线面。<br>组 2（平底）与组 4（瘦削）改的都是<strong>水线指数</strong>，所以它们的 Aw 会变、且方向相反。<br>请填表检验：<strong>组 3、5、6 的 Aw 应当逐位相同（5.996 m²）</strong>。</blockquote>
<hr>
<h2 id="sec_14">四、数据记录表</h2>
<p><strong>输入参数</strong></p>
<table><thead><tr><th>组号</th><th>船型</th><th>L (m)</th><th>B (m)</th><th>D (m)</th><th>ρ (kg/m³)</th></tr></thead><tbody><tr><td>1</td><td>Wigley 经典</td><td>6</td><td>1.5</td><td>1.0</td><td>500</td></tr><tr><td>2</td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>3</td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>4</td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>5</td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>6</td><td></td><td></td><td></td><td></td><td></td></tr></tbody></table>
<p><strong>输出指标</strong>（名称与界面标签一致；界面无记录表，本表为<strong>手记</strong>；本实验无交付物，故无 <code>metrics</code> 键）</p>
<table><thead><tr><th>组号</th><th>吃水 d (m)</th><th>Aw (m²)</th><th>Cwp</th><th>Ci</th><th>Vol (m³)</th><th>KB (m)</th><th>BM (m)</th><th>GM (m)</th></tr></thead><tbody><tr><td>1</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>2</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>3</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>4</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>5</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>6</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr></tbody></table>
<p><strong>导出</strong>：本实验<strong>无导出按钮</strong>，不产出 JSON。请用截图 + 上表留证。</p>
<p><strong>合理性自查</strong>（默认船型 L6/B1.5/D1/ρ500）——<strong>以下数值是参考数据，不作合格线</strong>，只用于发现读错行、选错船型一类错误：</p>
<ul><li>吃水应在 <strong>0.6 ~ 0.7 m</strong> 量级（ρ/ρw = 0.5 的半浸船，但船体形状使设计吃水大于 0.5 m）；</li><li><code>Cwp</code> 在 0.6~0.7、<code>Ci</code> 在 0.4~0.5 之间（默认船型 Ci≈0.457）； <strong>经典 / 尖舭 / Lewis U / Lewis V 四种的 Aw 完全相同（5.996 m²）</strong>； <strong>平底 6.744 m²（+12.5%）、瘦削 4.908 m²（−18.2%）</strong>（理由见 3.4 的说明）。 若上述四种之间 Aw 不同，才说明看错了行或选错了船型；</li><li><code>GM</code> 在该面板为<strong>旧口径</strong>，只做组间比较，不要与 HS-05 的 <code>GM(th)</code> 对等。</li></ul>
<hr>
<h2 id="sec_15">五、思考题</h2>
<ul><li><strong>先预测再验证</strong>：把 B 从 1.5 增到 2.0（其余不变），<code>BM</code> 应大致按什么幂次变化？写出你的预测值，再用界面读数核对。</li><li><strong>反例/边界</strong>：把 ρ 调到 950（接近水的密度），设计吃水会发生什么？再调到 100，为什么&quot;吃水很小&quot;时三视图看上去仍然一样？</li><li><code>Cwp</code> 与 <code>Ci</code> 都是水线面的无量纲数，为什么 <code>Ci</code> 对 <code>BM</code> 的影响比 <code>Cwp</code> 更直接？</li><li><strong>工程实际</strong>：真实船的型线图里为什么必须有<strong>平行中体</strong>和<strong>舭部圆弧</strong>？数学船型缺了这两样，会高估还是低估 <code>BM</code>？</li><li>本页的 <code>GM</code> 与 HS-05 的 <code>GM(th)</code> 数值不同，请指出<strong>三个</strong>造成差异的口径原因。</li></ul>
<hr>
<h2 id="sec_16">六、附录</h2>
<h3 id="sec_17">附录 A · 常见问题</h3>
<table><thead><tr><th>现象</th><th>原因</th><th>处置</th></tr></thead><tbody><tr><td>改完参数点「型线图」，图还是旧船</td><td>型线图窗口是独立窗口，不会自动刷新</td><td>关掉旧窗口，再点一次「型线图」</td></tr><tr><td>型线图三块画布空白</td><td>窗口被拖得过小（画布 &lt; 60 px 时不绘制）</td><td>拉大窗口</td></tr><tr><td>半宽水线图某些水线断开</td><td>半宽 &lt; 0.001 m 的尖灭点被有意跳过</td><td>正常现象，不是缺数据</td></tr><tr><td>「生成模型」提示名称已存在</td><td>实例名与场景中已有模型重名</td><td>改名（自动命名会追加 <code>_2</code>、<code>_3</code>）</td></tr><tr><td>静水力 GM 与 HS-05 差很多</td><td>两者口径不同（见 2.4）</td><td>以 HS-05 的 <code>GM(th)</code> 为准</td></tr></tbody></table>
<h3 id="sec_18">附录 B · 读数与口径</h3>
<p>本实验不产出交付物字段，下表是界面读数的口径说明。<strong>先说清「口径」是什么意思</strong>：同一个量（比如水线面面积、浮心高），选<strong>哪个水面/哪个基准点</strong>去算，数值就不同。 「口径」列告诉你的就是这个量<strong>在哪里量、从哪算起</strong>。本对话框有两套口径上下并列：</p>
<ul><li><strong>旧口径</strong>（上排 8 个）：在<strong>甲板面 z = 0</strong>（船体最宽处）量水线面，浮心 KB 从<strong>甲板面向下</strong>量； 这套数值只适合<strong>组间趋势比较</strong>，不能当设计吃水下的真实值（原因见 §2.4、§2.5）。</li><li><strong>设计吃水口径</strong>（下排 6 个，字段名带 <code>(D)</code>）：一律在<strong>船实际浮着的那条吃水线 d</strong> 处量，浮心从<strong>龙骨向上</strong>量； 这套才是可引用的物理量，且与 HS-05 同源。</li></ul>
<table><thead><tr><th>界面标签</th><th>含义</th><th>口径（在哪量 / 从哪算起）</th><th>单位</th></tr></thead><tbody><tr><td>吃水</td><td>船静浮时的吃水 d（解 <img src="keship://hs01/0084" />）</td><td>设计吃水线 d，从龙骨向上</td><td>m</td></tr><tr><td>Aw</td><td>水线面面积</td><td><strong>甲板面 z = 0</strong>（旧口径，非吃水处）</td><td>m²</td></tr><tr><td>Cwp</td><td><img src="keship://hs01/0085" /></td><td>同上（甲板面 z = 0）</td><td>—</td></tr><tr><td>Ci</td><td><img src="keship://hs01/0086" /></td><td>同上（甲板面 z = 0）</td><td>—</td></tr><tr><td>Vol</td><td>全船体积（甲板到龙骨整个船体）</td><td>全深度 z∈[−D,0] 积分</td><td>m³</td></tr><tr><td>KB</td><td>形心深度</td><td><strong>从甲板面向下</strong>（旧口径；不是距龙骨高度）</td><td>m</td></tr><tr><td>BM</td><td><img src="keship://hs01/0087" /></td><td>甲板面 <img src="keship://hs01/0088" /> ÷ 全船体积（旧口径）</td><td>m</td></tr><tr><td>GM</td><td><img src="keship://hs01/0089" /></td><td><strong>基准混用</strong>：KB 自甲板向下、KG 自龙骨向上 ⇒ 无物理意义，<strong>勿作真值</strong></td><td>m</td></tr><tr><td>Vol(D)</td><td>设计吃水处排水体积（= 船体质量/ρw）</td><td><strong>吃水线 d 以下</strong>，龙骨向上</td><td>m³</td></tr><tr><td>Aw(D)</td><td>设计吃水处水线面面积</td><td><strong>吃水线 d 处</strong></td><td>m²</td></tr><tr><td>Ix(D)</td><td>设计吃水处水线面惯性矩</td><td><strong>吃水线 d 处</strong></td><td>m⁴</td></tr><tr><td>KB(D)</td><td>浮心距龙骨高度</td><td><strong>从龙骨向上</strong>至浮心</td><td>m</td></tr><tr><td>BM(D)</td><td>设计吃水处稳心半径</td><td>吃水线 d 处 <img src="keship://hs01/0090" /> ÷ 排水体积</td><td>m</td></tr><tr><td>GM(D)</td><td>设计吃水处初稳性高（KG 取 D/2）</td><td>全部取吃水线 d，基准一致；与 HS-05 的 <code>GM(th)</code> 同值</td><td>m</td></tr></tbody></table>
<h3 id="sec_19">附录 C · 思考题参考解答</h3>
<blockquote>以下数值全部由第一性原理（§2.2、§2.6 的公式）手算，不引用界面实测值；界面只用来核对你的预测。</blockquote>
<p><strong>第 1 题 · B 增大时 BM 的幂次</strong></p>
<p>水线面对纵轴的惯性矩 <img src="keship://hs01/0091" />，而半宽 <img src="keship://hs01/0092" />，故 <img src="keship://hs01/0093" />；全船体积 <img src="keship://hs01/0094" />（三角形剖面族，<img src="keship://hs01/0095" />）。于是</p>
<p><div class="formula"><img src="keship://hs01/0096" /></div></p>
<p><strong>预测</strong>：B 从 1.5 增到 2.0（<img src="keship://hs01/0097" />），BM 约变为 <img src="keship://hs01/0098" /> 倍（<strong>平方律</strong>）。这个倍数只由 <img src="keship://hs01/0099" />、<img src="keship://hs01/0100" /> 决定，与取值基准无关，旧口径和设计吃水口径都满足；用界面读数核对时看<strong>比值</strong>是否约为 1.78，不必对绝对值。</p>
<p><strong>第 2 题 · ρ 调到极端值</strong></p>
<p>浮力平衡 <img src="keship://hs01/0101" />，<img src="keship://hs01/0102" /> 越接近 1，所需排水体积越大、吃水越深。</p>
<ul><li>ρ=950：<img src="keship://hs01/0103" />，需排开全船体积的 95%，吃水 d 逼近型深 D（接近满载水线）——界面「吃水」读数显著变大。</li><li>ρ=100：<img src="keship://hs01/0104" />，只需排开 10%，吃水很小（约 <img src="keship://hs01/0105" /> 的 1/4 量级）。</li></ul>
<p><strong>为什么吃水很小时三视图仍一样</strong>：三视图画的是<strong>船体几何形状</strong>（由 L、B、D 与两个形状指数决定），与实际浮多深无关；ρ 只改变水线位置（排水体积–吃水曲线上红点的高度），不改变船体本身。所以改 ρ 后三视图不变，只有「吃水」读数和曲线红点移动。</p>
<p><strong>第 3 题 · Ci 比 Cwp 更直接</strong></p>
<p>两者都是水线面的无量纲数，但进入 BM 的方式不同：</p>
<ul><li><img src="keship://hs01/0106" /> ⇒ <img src="keship://hs01/0107" />，而 <img src="keship://hs01/0108" />，所以 <strong><img src="keship://hs01/0109" /></strong>——<img src="keship://hs01/0110" /> 直接、线性地决定 BM；</li><li><img src="keship://hs01/0111" /> 只描述水线面<strong>面积</strong>，与惯性矩 <img src="keship://hs01/0112" /> 不是一回事，不直接出现在 BM 的分子里；它主要影响水线面宽度与排水量随吃水的变化。</li></ul>
<p>关键是 BM 用的是<strong>惯性矩</strong>（<img src="keship://hs01/0113" /> 半宽的三次方），不是面积；<img src="keship://hs01/0114" /> 正是惯性矩的无量纲形式，故对 BM 更直接。</p>
<p><strong>第 4 题 · 平行中体与舭部圆弧</strong></p>
<ul><li><strong>平行中体</strong>：船中一段横剖面形状基本不变，是为了在给定 L、B 下多装货、并让水线面在中部保持丰满；</li><li><strong>舭部圆弧</strong>：连接船底与舷侧，减小应力集中、改善流动，也使横剖面下半部更丰满。</li></ul>
<p>数学船型（Wigley / Lewis）是光滑解析曲面：水线按 <img src="keship://hs01/0115" /> 从舯向艏艉连续收窄，<strong>没有平行中体</strong>，横剖面是幂函数或 Lewis 剖面，<strong>没有舭部圆弧</strong> ⇒ 相同 L、B、D 下中部更瘦、水线面惯性矩 <img src="keship://hs01/0116" /> 更小。由 <img src="keship://hs01/0117" />，<img src="keship://hs01/0118" /> 偏小 ⇒ <strong>BM 被低估</strong>（数学船型的初稳性半径小于同尺度实船）。这也说明本实验的 BM 只作族内相对比较，不能当实船设计值。</p>
<p><strong>第 5 题 · 两个 GM 的三处口径差异</strong></p>
<table><thead><tr><th>#</th><th>差异点</th><th>旧口径 <code>GM</code></th><th>设计吃水口径 <code>GM(D)</code>（= HS-05 <code>GM(th)</code>）</th></tr></thead><tbody><tr><td>1</td><td>水线面位置</td><td><img src="keship://hs01/0119" /> 取 <strong>z = 0 甲板面</strong>（船体最宽处）</td><td><img src="keship://hs01/0120" /> 取<strong>设计吃水线 d</strong> 处（较窄）</td></tr><tr><td>2</td><td>体积/浮心基准</td><td><code>Vol</code> 为<strong>全船体积</strong>，KB 自<strong>甲板向下</strong>量</td><td><code>Vol(D)</code> 为<strong>设计吃水下排水体积</strong>，KB(D) 自<strong>龙骨向上</strong>量</td></tr><tr><td>3</td><td>基准是否自洽</td><td>KB 自甲板向下、KG 自龙骨向上 ⇒ 基准混用，无物理意义</td><td>三者统一取吃水线 d / 龙骨基准 ⇒ 自洽</td></tr></tbody></table>
<p>三处差异都可从 §2.2 的定义式逐条推出：① 同样是 <img src="keship://hs01/0121" />，取 <img src="keship://hs01/0122" /> 与取吃水线 d，积分区间不同、数值不同；② 体积分母是全船 <img src="keship://hs01/0123" /> 还是设计吃水 <img src="keship://hs01/0124" />，而 <img src="keship://hs01/0125" />；③ <img src="keship://hs01/0126" /> 自甲板向下量却按自龙骨向上代入，与 <img src="keship://hs01/0127" /> 基准冲突。具体读数请按 §2.5 的表核对，本解答不重复界面数值。</p>
<hr>
<blockquote>本实验的两处对话框均无导出功能，故不产出交付物；数据与观察结果请用第 4 节表格和截图留存。</blockquote><footer>HS-01 型线图与静水力曲线 · 实验指导书 ｜ KeShip 教学实验体系</footer></div></body></html>)HTML";

struct Hs01GuideSvgResource { const char *url; const char *svg; };

inline constexpr Hs01GuideSvgResource kGuideSvgs[] = {
  {"keship://hs01/0001", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="361.07" height="40.79" viewBox="0 0 361.07 40.79" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 40.79 
L 361.07 40.79 
L 361.07 0 
L 0 0 
L 0 40.79 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 26.09) scale(0.17 -0.17)">
    <defs>
     <path id="Cmsy10-72" d="M 2503 -141 
L 300 4300 
Q 300 4306 298 4311 
Q 297 4316 294 4319 
Q 294 4372 347 4372 
L 4978 4372 
Q 5031 4372 5031 4319 
Q 5031 4313 5029 4309 
Q 5028 4306 5025 4300 
L 2822 -141 
Q 2791 -213 2706 -213 
L 2619 -213 
Q 2534 -213 2503 -141 
z
M 2847 416 
L 4569 3891 
L 1125 3891 
L 2847 416 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="STIXGeneral-Regular-222c" d="M 2854 -794 
L 4019 3878 
Q 4077 4102 4169 4316 
Q 4262 4531 4409 4761 
Q 4557 4992 4787 5133 
Q 5018 5274 5286 5274 
Q 5638 5274 5638 4986 
Q 5638 4826 5539 4717 
Q 5440 4608 5306 4608 
Q 5107 4608 5107 4762 
Q 5107 4858 5164 4934 
Q 5222 5011 5222 5024 
Q 5222 5075 5152 5075 
Q 4928 5075 4787 4796 
Q 4646 4518 4506 3942 
L 3334 -755 
Q 3258 -1056 3120 -1328 
Q 2982 -1600 2710 -1824 
Q 2438 -2048 2106 -2048 
Q 1754 -2048 1754 -1760 
Q 1754 -1600 1853 -1491 
Q 1952 -1382 2086 -1382 
Q 2163 -1382 2224 -1427 
Q 2285 -1472 2285 -1549 
Q 2285 -1658 2227 -1718 
Q 2170 -1779 2170 -1798 
Q 2170 -1850 2240 -1850 
Q 2451 -1850 2585 -1590 
Q 2720 -1331 2854 -794 
z
M 1306 -794 
L 2470 3878 
Q 2528 4102 2621 4316 
Q 2714 4531 2861 4761 
Q 3008 4992 3238 5133 
Q 3469 5274 3738 5274 
Q 4090 5274 4090 4986 
Q 4090 4826 3990 4717 
Q 3891 4608 3757 4608 
Q 3558 4608 3558 4762 
Q 3558 4858 3616 4934 
Q 3674 5011 3674 5024 
Q 3674 5075 3603 5075 
Q 3379 5075 3238 4796 
Q 3098 4518 2957 3942 
L 1786 -755 
Q 1709 -1056 1571 -1328 
Q 1434 -1600 1162 -1824 
Q 890 -2048 557 -2048 
Q 205 -2048 205 -1760 
Q 205 -1600 304 -1491 
Q 403 -1382 538 -1382 
Q 614 -1382 675 -1427 
Q 736 -1472 736 -1549 
Q 736 -1658 678 -1718 
Q 621 -1779 621 -1798 
Q 621 -1850 691 -1850 
Q 902 -1850 1036 -1590 
Q 1171 -1331 1306 -794 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-32" d="M 319 0 
L 319 172 
Q 319 188 331 206 
L 1325 1306 
Q 1550 1550 1690 1715 
Q 1831 1881 1968 2097 
Q 2106 2313 2186 2536 
Q 2266 2759 2266 3009 
Q 2266 3272 2169 3511 
Q 2072 3750 1880 3894 
Q 1688 4038 1416 4038 
Q 1138 4038 916 3870 
Q 694 3703 603 3438 
Q 628 3444 672 3444 
Q 816 3444 917 3347 
Q 1019 3250 1019 3097 
Q 1019 2950 917 2848 
Q 816 2747 672 2747 
Q 522 2747 420 2851 
Q 319 2956 319 3097 
Q 319 3338 409 3548 
Q 500 3759 670 3923 
Q 841 4088 1055 4175 
Q 1269 4263 1509 4263 
Q 1875 4263 2190 4108 
Q 2506 3953 2690 3670 
Q 2875 3388 2875 3009 
Q 2875 2731 2753 2481 
Q 2631 2231 2440 2026 
Q 2250 1822 1953 1562 
Q 1656 1303 1563 1216 
L 838 519 
L 1453 519 
Q 1906 519 2211 526 
Q 2516 534 2534 550 
Q 2609 631 2688 1141 
L 2875 1141 
L 2694 0 
L 319 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-79" d="M 538 -916 
Q 672 -1147 1006 -1147 
Q 1309 -1147 1531 -934 
Q 1753 -722 1889 -420 
Q 2025 -119 2100 197 
Q 1816 -72 1484 -72 
Q 1231 -72 1053 15 
Q 875 103 776 276 
Q 678 450 678 697 
Q 678 906 734 1126 
Q 791 1347 892 1617 
Q 994 1888 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1488 1969 1388 1706 
Q 1288 1444 1234 1272 
Q 1181 1100 1147 934 
Q 1113 769 1113 603 
Q 1113 391 1203 244 
Q 1294 97 1491 97 
Q 1888 97 2203 581 
L 2688 2553 
Q 2709 2638 2787 2698 
Q 2866 2759 2956 2759 
Q 3034 2759 3092 2709 
Q 3150 2659 3150 2578 
Q 3150 2541 3144 2528 
L 2509 -19 
Q 2425 -347 2200 -647 
Q 1975 -947 1658 -1130 
Q 1341 -1313 997 -1313 
Q 831 -1313 668 -1248 
Q 506 -1184 406 -1056 
Q 306 -928 306 -756 
Q 306 -581 409 -453 
Q 513 -325 684 -325 
Q 788 -325 858 -389 
Q 928 -453 928 -556 
Q 928 -703 818 -812 
Q 709 -922 563 -922 
Q 556 -919 550 -917 
Q 544 -916 538 -916 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-64" d="M 1563 -72 
Q 1184 -72 871 133 
Q 559 338 386 672 
Q 213 1006 213 1381 
Q 213 1769 402 2101 
Q 591 2434 916 2631 
Q 1241 2828 1631 2828 
Q 1866 2828 2075 2729 
Q 2284 2631 2438 2456 
L 2438 3788 
Q 2438 3959 2386 4036 
Q 2334 4113 2239 4130 
Q 2144 4147 1941 4147 
L 1941 4372 
L 2888 4441 
L 2888 581 
Q 2888 413 2939 336 
Q 2991 259 3086 242 
Q 3181 225 3384 225 
L 3384 0 
L 2419 -72 
L 2419 331 
Q 2253 141 2025 34 
Q 1797 -72 1563 -72 
z
M 909 556 
Q 1019 347 1201 222 
Q 1384 97 1600 97 
Q 1866 97 2087 250 
Q 2309 403 2419 647 
L 2419 2181 
Q 2344 2322 2230 2433 
Q 2116 2544 1973 2603 
Q 1831 2663 1672 2663 
Q 1338 2663 1134 2473 
Q 931 2284 850 1990 
Q 769 1697 769 1375 
Q 769 1119 795 928 
Q 822 738 909 556 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-78" d="M 500 184 
Q 613 97 819 97 
Q 1019 97 1172 289 
Q 1325 481 1381 709 
L 1672 1844 
Q 1741 2153 1741 2266 
Q 1741 2425 1652 2544 
Q 1563 2663 1403 2663 
Q 1200 2663 1022 2536 
Q 844 2409 722 2214 
Q 600 2019 550 1819 
Q 538 1778 500 1778 
L 422 1778 
Q 372 1778 372 1838 
L 372 1856 
Q 434 2094 584 2320 
Q 734 2547 951 2687 
Q 1169 2828 1416 2828 
Q 1650 2828 1839 2703 
Q 2028 2578 2106 2363 
Q 2216 2559 2386 2693 
Q 2556 2828 2759 2828 
Q 2897 2828 3040 2779 
Q 3184 2731 3275 2631 
Q 3366 2531 3366 2381 
Q 3366 2219 3261 2101 
Q 3156 1984 2994 1984 
Q 2891 1984 2822 2050 
Q 2753 2116 2753 2216 
Q 2753 2350 2845 2451 
Q 2938 2553 3066 2572 
Q 2950 2663 2747 2663 
Q 2541 2663 2389 2472 
Q 2238 2281 2175 2047 
L 1894 916 
Q 1825 659 1825 494 
Q 1825 331 1917 214 
Q 2009 97 2163 97 
Q 2463 97 2698 361 
Q 2934 625 3009 941 
Q 3022 978 3059 978 
L 3138 978 
Q 3163 978 3178 961 
Q 3194 944 3194 922 
Q 3194 916 3188 903 
Q 3097 522 2806 225 
Q 2516 -72 2150 -72 
Q 1916 -72 1727 54 
Q 1538 181 1459 397 
Q 1359 209 1182 68 
Q 1006 -72 806 -72 
Q 669 -72 523 -23 
Q 378 25 287 125 
Q 197 225 197 378 
Q 197 528 301 651 
Q 406 775 563 775 
Q 669 775 741 711 
Q 813 647 813 544 
Q 813 409 723 309 
Q 634 209 500 184 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-7a" d="M 313 -72 
Q 263 -72 263 -13 
Q 263 19 275 31 
Q 447 328 689 598 
Q 931 869 1239 1145 
Q 1547 1422 1858 1700 
Q 2169 1978 2363 2194 
L 2338 2194 
Q 2197 2194 1925 2284 
Q 1653 2375 1497 2375 
Q 1328 2375 1168 2301 
Q 1009 2228 966 2075 
Q 956 2028 916 2028 
L 838 2028 
Q 788 2028 788 2094 
L 788 2113 
Q 838 2300 952 2462 
Q 1066 2625 1233 2726 
Q 1400 2828 1581 2828 
Q 1709 2828 1793 2770 
Q 1878 2713 1990 2591 
Q 2103 2469 2173 2416 
Q 2244 2363 2350 2363 
Q 2491 2363 2602 2491 
Q 2713 2619 2822 2809 
Q 2841 2828 2869 2828 
L 2944 2828 
Q 2966 2828 2980 2812 
Q 2994 2797 2994 2772 
Q 2994 2750 2981 2731 
Q 2809 2434 2579 2176 
Q 2350 1919 1979 1586 
Q 1609 1253 1354 1023 
Q 1100 794 878 550 
Q 928 563 1013 563 
Q 1169 563 1439 473 
Q 1709 384 1856 384 
Q 2016 384 2178 453 
Q 2341 522 2459 647 
Q 2578 772 2619 934 
Q 2634 978 2669 978 
L 2747 978 
Q 2772 978 2787 958 
Q 2803 938 2803 916 
Q 2803 909 2797 897 
Q 2738 653 2591 433 
Q 2444 213 2230 70 
Q 2016 -72 1772 -72 
Q 1650 -72 1565 -15 
Q 1481 41 1367 164 
Q 1253 288 1181 342 
Q 1109 397 1006 397 
Q 688 397 434 -50 
Q 413 -72 391 -72 
L 313 -72 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3b" d="M 634 -1153 
Q 634 -1125 659 -1100 
Q 891 -878 1019 -587 
Q 1147 -297 1147 25 
L 1147 103 
Q 1044 0 891 0 
Q 744 0 641 103 
Q 538 206 538 353 
Q 538 503 641 603 
Q 744 703 891 703 
Q 1119 703 1216 492 
Q 1313 281 1313 25 
Q 1313 -331 1170 -651 
Q 1028 -972 769 -1228 
Q 744 -1241 728 -1241 
Q 697 -1241 665 -1212 
Q 634 -1184 634 -1153 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-41" d="M 288 0 
Q 225 0 225 84 
Q 250 225 306 225 
Q 566 225 755 328 
Q 944 431 1081 647 
Q 1094 659 1094 659 
L 3378 4513 
Q 3428 4581 3500 4581 
L 3584 4581 
Q 3603 4581 3622 4573 
Q 3641 4566 3655 4548 
Q 3669 4531 3669 4513 
L 4056 378 
Q 4056 350 4084 294 
Q 4147 225 4563 225 
Q 4628 225 4628 141 
Q 4606 56 4592 28 
Q 4578 0 4519 0 
L 2919 0 
Q 2859 0 2859 84 
Q 2894 225 2944 225 
Q 3450 225 3481 397 
L 3384 1453 
L 1806 1453 
L 1294 594 
Q 1247 525 1247 434 
Q 1247 322 1355 273 
Q 1463 225 1594 225 
Q 1656 225 1656 141 
Q 1634 50 1621 25 
Q 1609 0 1550 0 
L 288 0 
z
M 1931 1678 
L 3359 1678 
L 3169 3750 
L 1931 1678 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-77" d="M 691 744 
Q 691 878 727 1053 
Q 763 1228 806 1364 
Q 850 1500 954 1781 
Q 1059 2063 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1441 1853 1339 1581 
Q 1238 1309 1181 1087 
Q 1125 866 1125 659 
Q 1125 409 1256 253 
Q 1388 97 1638 97 
Q 1978 97 2203 616 
Q 2194 653 2194 722 
Q 2194 894 2247 1113 
L 2606 2553 
Q 2628 2638 2706 2698 
Q 2784 2759 2875 2759 
Q 2950 2759 3008 2709 
Q 3066 2659 3066 2578 
Q 3066 2541 3059 2528 
L 2700 1100 
Q 2638 844 2638 641 
Q 2638 400 2748 248 
Q 2859 97 3097 97 
Q 3509 97 3775 641 
Q 3875 834 3998 1212 
Q 4122 1591 4122 1791 
Q 4122 1975 4062 2083 
Q 4003 2191 3898 2316 
Q 3794 2441 3794 2503 
Q 3794 2625 3898 2729 
Q 4003 2834 4128 2834 
Q 4281 2834 4348 2693 
Q 4416 2553 4416 2375 
Q 4416 2159 4344 1826 
Q 4272 1494 4162 1158 
Q 4053 822 3956 622 
Q 3606 -72 3084 -72 
Q 2816 -72 2594 31 
Q 2372 134 2266 359 
Q 2163 175 1995 51 
Q 1828 -72 1625 -72 
Q 1203 -72 947 129 
Q 691 331 691 744 
z
" transform="scale(0.015625)"/>
     <path id="Cmex10-5a" d="M 678 -13894 
Q 838 -14053 1069 -14053 
Q 1300 -14053 1490 -13736 
Q 1681 -13419 1825 -12944 
Q 1969 -12469 2036 -12148 
Q 2103 -11828 2203 -11322 
Q 2294 -10850 2378 -10375 
Q 2463 -9900 2552 -9364 
Q 2641 -8828 2739 -8276 
Q 2838 -7725 2963 -7103 
Q 3131 -6284 3204 -5932 
Q 3278 -5581 3428 -4917 
Q 3578 -4253 3626 -4042 
Q 3675 -3831 3903 -2888 
L 3988 -2553 
Q 4131 -1991 4209 -1702 
Q 4288 -1413 4452 -995 
Q 4616 -578 4837 -289 
Q 5059 0 5325 0 
Q 5513 0 5673 -84 
Q 5834 -169 5934 -316 
Q 6034 -463 6034 -653 
Q 6034 -791 5943 -881 
Q 5853 -972 5716 -972 
Q 5575 -972 5481 -881 
Q 5388 -791 5388 -653 
Q 5388 -513 5481 -419 
Q 5575 -325 5716 -325 
Q 5550 -166 5331 -166 
Q 5213 -166 5070 -512 
Q 4928 -859 4808 -1329 
Q 4688 -1800 4623 -2114 
Q 4559 -2428 4469 -2900 
Q 4363 -3434 4292 -3831 
Q 4222 -4228 4122 -4812 
Q 4022 -5397 3926 -5925 
Q 3831 -6453 3700 -7116 
Q 3616 -7534 3456 -8292 
Q 3297 -9050 3245 -9278 
Q 3194 -9506 2983 -10393 
Q 2772 -11281 2759 -11334 
L 2681 -11628 
Q 2516 -12306 2348 -12820 
Q 2181 -13334 1857 -13778 
Q 1534 -14222 1069 -14222 
Q 791 -14222 575 -14034 
Q 359 -13847 359 -13575 
Q 359 -13434 453 -13340 
Q 547 -13247 684 -13247 
Q 775 -13247 848 -13290 
Q 922 -13334 964 -13409 
Q 1006 -13484 1006 -13575 
Q 1006 -13713 912 -13803 
Q 819 -13894 678 -13894 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-49" d="M 269 0 
Q 206 0 206 84 
Q 231 225 288 225 
Q 666 225 800 250 
Q 947 284 984 441 
L 1863 3956 
Q 1875 4019 1875 4038 
Q 1875 4078 1854 4095 
Q 1834 4113 1791 4122 
Q 1663 4147 1306 4147 
Q 1241 4147 1241 4231 
Q 1263 4313 1275 4342 
Q 1288 4372 1350 4372 
L 3138 4372 
Q 3200 4372 3200 4288 
Q 3197 4272 3187 4234 
Q 3178 4197 3162 4172 
Q 3147 4147 3116 4147 
Q 2741 4147 2597 4122 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1528 338 1528 331 
Q 1528 316 1533 302 
Q 1538 288 1552 277 
Q 1566 266 1580 261 
Q 1594 256 1613 250 
Q 1734 225 2100 225 
Q 2163 225 2163 141 
Q 2141 50 2128 25 
Q 2116 0 2053 0 
L 269 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-33" d="M 609 494 
Q 759 275 1012 169 
Q 1266 63 1556 63 
Q 1928 63 2084 380 
Q 2241 697 2241 1100 
Q 2241 1281 2208 1462 
Q 2175 1644 2097 1800 
Q 2019 1956 1883 2050 
Q 1747 2144 1550 2144 
L 1125 2144 
Q 1069 2144 1069 2203 
L 1069 2259 
Q 1069 2309 1125 2309 
L 1478 2338 
Q 1703 2338 1851 2506 
Q 2000 2675 2069 2917 
Q 2138 3159 2138 3378 
Q 2138 3684 1994 3881 
Q 1850 4078 1556 4078 
Q 1313 4078 1091 3986 
Q 869 3894 738 3706 
Q 750 3709 759 3711 
Q 769 3713 781 3713 
Q 925 3713 1022 3613 
Q 1119 3513 1119 3372 
Q 1119 3234 1022 3134 
Q 925 3034 781 3034 
Q 641 3034 541 3134 
Q 441 3234 441 3372 
Q 441 3647 606 3850 
Q 772 4053 1033 4158 
Q 1294 4263 1556 4263 
Q 1750 4263 1965 4205 
Q 2181 4147 2356 4039 
Q 2531 3931 2642 3762 
Q 2753 3594 2753 3378 
Q 2753 3109 2633 2881 
Q 2513 2653 2303 2487 
Q 2094 2322 1844 2241 
Q 2122 2188 2372 2031 
Q 2622 1875 2773 1631 
Q 2925 1388 2925 1106 
Q 2925 753 2731 467 
Q 2538 181 2222 20 
Q 1906 -141 1556 -141 
Q 1256 -141 954 -26 
Q 653 88 461 316 
Q 269 544 269 863 
Q 269 1022 375 1128 
Q 481 1234 641 1234 
Q 744 1234 830 1186 
Q 916 1138 964 1050 
Q 1013 963 1013 863 
Q 1013 706 903 600 
Q 794 494 641 494 
L 609 494 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmsy10-72" transform="translate(0 0.557292)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(100.859375 0.557292)"/>
    <use xlink:href="#STIXGeneral-Regular-222c" transform="translate(196.103516 0.557292)"/>
    <use xlink:href="#Cmr10-32" transform="translate(266.203506 0.557292)"/>
    <use xlink:href="#Cmmi10-79" transform="translate(316.203506 0.557292)"/>
    <use xlink:href="#Cmr10-64" transform="translate(379.859398 0.557292)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(435.376976 0.557292)"/>
    <use xlink:href="#Cmr10-64" transform="translate(507.089508 0.557292)"/>
    <use xlink:href="#Cmmi10-7a" transform="translate(562.607087 0.557292)"/>
    <use xlink:href="#Cmmi10-3b" transform="translate(609.091462 0.557292)"/>
    <use xlink:href="#Cmmi10-41" transform="translate(829.92154 0.557292)"/>
    <use xlink:href="#Cmmi10-77" transform="translate(904.92154 -16.448958) scale(0.7)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(978.89654 0.557292)"/>
    <use xlink:href="#Cmex10-5a" transform="translate(1074.14068 145)"/>
    <use xlink:href="#Cmr10-32" transform="translate(1129.658258 0.557292)"/>
    <use xlink:href="#Cmmi10-79" transform="translate(1179.658258 0.557292)"/>
    <use xlink:href="#Cmr10-64" transform="translate(1243.31415 0.557292)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(1298.831728 0.557292)"/>
    <use xlink:href="#Cmmi10-3b" transform="translate(1355.911806 0.557292)"/>
    <use xlink:href="#Cmmi10-49" transform="translate(1576.741884 0.557292)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(1620.638369 -16.448958) scale(0.7)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(1684.530361 0.557292)"/>
    <use xlink:href="#Cmr10-32" transform="translate(1779.774502 38.057292) scale(0.7)"/>
    <use xlink:href="#Cmr10-33" transform="translate(1779.774502 -39.819271) scale(0.7)"/>
    <use xlink:href="#Cmex10-5a" transform="translate(1827.274502 145)"/>
    <use xlink:href="#Cmmi10-79" transform="translate(1882.79208 0.557292)"/>
    <use xlink:href="#Cmr10-33" transform="translate(1938.118798 38.821354) scale(0.7)"/>
    <use xlink:href="#Cmr10-64" transform="translate(1994.128596 0.557292)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(2049.646174 0.557292)"/>
    <path d="M 1779.774502 13.057292 
L 1779.774502 19.307292 
L 1814.774502 19.307292 
L 1814.774502 13.057292 
L 1779.774502 13.057292 
z
"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0002", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="502.34" height="32.12" viewBox="0 0 502.34 32.12" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 32.12 
L 502.34 32.12 
L 502.34 0 
L 0 0 
L 0 32.12 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 18.61) scale(0.17 -0.17)">
    <defs>
     <path id="Cmmi10-43" d="M 934 1381 
Q 934 997 1082 705 
Q 1231 413 1514 248 
Q 1797 84 2181 84 
Q 2584 84 2957 290 
Q 3331 497 3595 842 
Q 3859 1188 3956 1575 
Q 3969 1613 4006 1613 
L 4084 1613 
Q 4109 1613 4125 1595 
Q 4141 1578 4141 1556 
Q 4141 1550 4134 1538 
Q 4025 1094 3711 705 
Q 3397 316 2959 87 
Q 2522 -141 2059 -141 
Q 1559 -141 1162 84 
Q 766 309 545 709 
Q 325 1109 325 1613 
Q 325 2150 565 2676 
Q 806 3203 1212 3614 
Q 1619 4025 2139 4269 
Q 2659 4513 3194 4513 
Q 3406 4513 3600 4448 
Q 3794 4384 3959 4253 
Q 4125 4122 4231 3950 
L 4738 4500 
Q 4738 4513 4769 4513 
L 4806 4513 
Q 4831 4513 4847 4491 
Q 4863 4469 4863 4447 
L 4428 2719 
Q 4428 2675 4378 2675 
L 4263 2675 
Q 4213 2675 4213 2747 
Q 4238 2888 4238 3084 
Q 4238 3397 4131 3673 
Q 4025 3950 3801 4119 
Q 3578 4288 3256 4288 
Q 2734 4288 2300 4025 
Q 1866 3763 1564 3336 
Q 1263 2909 1098 2389 
Q 934 1869 934 1381 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-77" d="M 691 744 
Q 691 878 727 1053 
Q 763 1228 806 1364 
Q 850 1500 954 1781 
Q 1059 2063 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1441 1853 1339 1581 
Q 1238 1309 1181 1087 
Q 1125 866 1125 659 
Q 1125 409 1256 253 
Q 1388 97 1638 97 
Q 1978 97 2203 616 
Q 2194 653 2194 722 
Q 2194 894 2247 1113 
L 2606 2553 
Q 2628 2638 2706 2698 
Q 2784 2759 2875 2759 
Q 2950 2759 3008 2709 
Q 3066 2659 3066 2578 
Q 3066 2541 3059 2528 
L 2700 1100 
Q 2638 844 2638 641 
Q 2638 400 2748 248 
Q 2859 97 3097 97 
Q 3509 97 3775 641 
Q 3875 834 3998 1212 
Q 4122 1591 4122 1791 
Q 4122 1975 4062 2083 
Q 4003 2191 3898 2316 
Q 3794 2441 3794 2503 
Q 3794 2625 3898 2729 
Q 4003 2834 4128 2834 
Q 4281 2834 4348 2693 
Q 4416 2553 4416 2375 
Q 4416 2159 4344 1826 
Q 4272 1494 4162 1158 
Q 4053 822 3956 622 
Q 3606 -72 3084 -72 
Q 2816 -72 2594 31 
Q 2372 134 2266 359 
Q 2163 175 1995 51 
Q 1828 -72 1625 -72 
Q 1203 -72 947 129 
Q 691 331 691 744 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-70" d="M -159 -1241 
Q -219 -1241 -219 -1159 
Q -197 -1019 -134 -1019 
Q 66 -1019 145 -983 
Q 225 -947 269 -800 
L 991 2081 
Q 1038 2200 1038 2388 
Q 1038 2663 850 2663 
Q 650 2663 553 2423 
Q 456 2184 366 1819 
Q 366 1778 313 1778 
L 238 1778 
Q 222 1778 203 1801 
Q 184 1825 184 1844 
Q 253 2122 317 2315 
Q 381 2509 517 2668 
Q 653 2828 856 2828 
Q 1075 2828 1240 2704 
Q 1406 2581 1453 2369 
Q 1628 2572 1840 2700 
Q 2053 2828 2278 2828 
Q 2547 2828 2745 2684 
Q 2944 2541 3044 2308 
Q 3144 2075 3144 1806 
Q 3144 1394 2933 953 
Q 2722 513 2361 220 
Q 2000 -72 1588 -72 
Q 1400 -72 1248 34 
Q 1097 141 1013 313 
L 722 -825 
Q 706 -919 703 -934 
Q 703 -1019 1125 -1019 
Q 1191 -1019 1191 -1100 
Q 1169 -1184 1155 -1212 
Q 1141 -1241 1081 -1241 
L -159 -1241 
z
M 1594 97 
Q 1816 97 2006 280 
Q 2197 463 2316 691 
Q 2403 863 2479 1111 
Q 2556 1359 2612 1640 
Q 2669 1922 2669 2088 
Q 2669 2234 2630 2362 
Q 2591 2491 2502 2577 
Q 2413 2663 2266 2663 
Q 2031 2663 1823 2495 
Q 1616 2328 1447 2081 
L 1447 2059 
L 1094 647 
Q 1138 419 1263 258 
Q 1388 97 1594 97 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-41" d="M 288 0 
Q 225 0 225 84 
Q 250 225 306 225 
Q 566 225 755 328 
Q 944 431 1081 647 
Q 1094 659 1094 659 
L 3378 4513 
Q 3428 4581 3500 4581 
L 3584 4581 
Q 3603 4581 3622 4573 
Q 3641 4566 3655 4548 
Q 3669 4531 3669 4513 
L 4056 378 
Q 4056 350 4084 294 
Q 4147 225 4563 225 
Q 4628 225 4628 141 
Q 4606 56 4592 28 
Q 4578 0 4519 0 
L 2919 0 
Q 2859 0 2859 84 
Q 2894 225 2944 225 
Q 3450 225 3481 397 
L 3384 1453 
L 1806 1453 
L 1294 594 
Q 1247 525 1247 434 
Q 1247 322 1355 273 
Q 1463 225 1594 225 
Q 1656 225 1656 141 
Q 1634 50 1621 25 
Q 1609 0 1550 0 
L 288 0 
z
M 1931 1678 
L 3359 1678 
L 3169 3750 
L 1931 1678 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-4c" d="M 300 0 
Q 238 0 238 84 
Q 241 100 250 139 
Q 259 178 276 201 
Q 294 225 319 225 
Q 709 225 863 269 
Q 947 297 984 441 
L 1863 3956 
Q 1875 4019 1875 4044 
Q 1875 4113 1797 4122 
Q 1678 4147 1338 4147 
Q 1275 4147 1275 4231 
Q 1297 4313 1309 4342 
Q 1322 4372 1381 4372 
L 3272 4372 
Q 3328 4372 3328 4288 
Q 3319 4222 3306 4184 
Q 3294 4147 3244 4147 
Q 2772 4147 2613 4116 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1516 338 1516 275 
Q 1516 225 1734 225 
L 2328 225 
Q 2831 225 3143 425 
Q 3456 625 3606 876 
Q 3756 1128 3857 1398 
Q 3959 1669 4006 1678 
L 4063 1678 
Q 4128 1678 4128 1594 
L 3559 44 
Q 3550 0 3500 0 
L 300 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-a2" d="M 538 1600 
Q 538 1691 584 1772 
Q 631 1853 714 1903 
Q 797 1953 891 1953 
Q 981 1953 1064 1903 
Q 1147 1853 1194 1772 
Q 1241 1691 1241 1600 
Q 1241 1456 1139 1351 
Q 1038 1247 891 1247 
Q 747 1247 642 1351 
Q 538 1456 538 1600 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-42" d="M 319 0 
Q 256 0 256 84 
Q 259 100 268 137 
Q 278 175 293 200 
Q 309 225 341 225 
Q 522 225 656 234 
Q 791 244 884 269 
Q 959 297 1006 441 
L 1881 3956 
Q 1894 4019 1894 4044 
Q 1894 4113 1819 4122 
Q 1697 4147 1356 4147 
Q 1294 4147 1294 4231 
Q 1297 4247 1306 4286 
Q 1316 4325 1333 4348 
Q 1350 4372 1375 4372 
L 3669 4372 
Q 3878 4372 4083 4320 
Q 4288 4269 4461 4156 
Q 4634 4044 4736 3876 
Q 4838 3709 4838 3488 
Q 4838 3247 4714 3040 
Q 4591 2834 4395 2681 
Q 4200 2528 3973 2429 
Q 3747 2331 3500 2284 
Q 3675 2284 3854 2215 
Q 4034 2147 4175 2028 
Q 4316 1909 4402 1743 
Q 4488 1578 4488 1388 
Q 4488 1003 4219 684 
Q 3950 366 3542 183 
Q 3134 0 2753 0 
L 319 0 
z
M 1497 275 
Q 1497 225 1716 225 
L 2631 225 
Q 2944 225 3231 398 
Q 3519 572 3692 859 
Q 3866 1147 3866 1459 
Q 3866 1650 3786 1820 
Q 3706 1991 3556 2089 
Q 3406 2188 3213 2188 
L 1966 2188 
L 1522 416 
Q 1497 328 1497 275 
z
M 2009 2356 
L 2981 2356 
Q 3288 2356 3577 2512 
Q 3866 2669 4048 2937 
Q 4231 3206 4231 3506 
Q 4231 3784 4057 3965 
Q 3884 4147 3609 4147 
L 2731 4147 
Q 2559 4147 2500 4115 
Q 2441 4084 2400 3928 
L 2009 2356 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3b" d="M 634 -1153 
Q 634 -1125 659 -1100 
Q 891 -878 1019 -587 
Q 1147 -297 1147 25 
L 1147 103 
Q 1044 0 891 0 
Q 744 0 641 103 
Q 538 206 538 353 
Q 538 503 641 603 
Q 744 703 891 703 
Q 1119 703 1216 492 
Q 1313 281 1313 25 
Q 1313 -331 1170 -651 
Q 1028 -972 769 -1228 
Q 744 -1241 728 -1241 
Q 697 -1241 665 -1212 
Q 634 -1184 634 -1153 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-69" d="M 500 459 
Q 500 578 550 709 
L 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
L 997 672 
Q 909 459 909 288 
Q 909 97 1056 97 
Q 1306 97 1473 364 
Q 1641 631 1709 941 
Q 1722 978 1759 978 
L 1838 978 
Q 1863 978 1878 961 
Q 1894 944 1894 922 
Q 1894 916 1888 903 
Q 1800 541 1583 234 
Q 1366 -72 1044 -72 
Q 819 -72 659 83 
Q 500 238 500 459 
z
M 1222 3878 
Q 1222 4013 1334 4122 
Q 1447 4231 1581 4231 
Q 1691 4231 1761 4164 
Q 1831 4097 1831 3994 
Q 1831 3850 1717 3742 
Q 1603 3634 1466 3634 
Q 1363 3634 1292 3704 
Q 1222 3775 1222 3878 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-49" d="M 269 0 
Q 206 0 206 84 
Q 231 225 288 225 
Q 666 225 800 250 
Q 947 284 984 441 
L 1863 3956 
Q 1875 4019 1875 4038 
Q 1875 4078 1854 4095 
Q 1834 4113 1791 4122 
Q 1663 4147 1306 4147 
Q 1241 4147 1241 4231 
Q 1263 4313 1275 4342 
Q 1288 4372 1350 4372 
L 3138 4372 
Q 3200 4372 3200 4288 
Q 3197 4272 3187 4234 
Q 3178 4197 3162 4172 
Q 3147 4147 3116 4147 
Q 2741 4147 2597 4122 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1528 338 1528 331 
Q 1528 316 1533 302 
Q 1538 288 1552 277 
Q 1566 266 1580 261 
Q 1594 256 1613 250 
Q 1734 225 2100 225 
Q 2163 225 2163 141 
Q 2141 50 2128 25 
Q 2116 0 2053 0 
L 269 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-78" d="M 500 184 
Q 613 97 819 97 
Q 1019 97 1172 289 
Q 1325 481 1381 709 
L 1672 1844 
Q 1741 2153 1741 2266 
Q 1741 2425 1652 2544 
Q 1563 2663 1403 2663 
Q 1200 2663 1022 2536 
Q 844 2409 722 2214 
Q 600 2019 550 1819 
Q 538 1778 500 1778 
L 422 1778 
Q 372 1778 372 1838 
L 372 1856 
Q 434 2094 584 2320 
Q 734 2547 951 2687 
Q 1169 2828 1416 2828 
Q 1650 2828 1839 2703 
Q 2028 2578 2106 2363 
Q 2216 2559 2386 2693 
Q 2556 2828 2759 2828 
Q 2897 2828 3040 2779 
Q 3184 2731 3275 2631 
Q 3366 2531 3366 2381 
Q 3366 2219 3261 2101 
Q 3156 1984 2994 1984 
Q 2891 1984 2822 2050 
Q 2753 2116 2753 2216 
Q 2753 2350 2845 2451 
Q 2938 2553 3066 2572 
Q 2950 2663 2747 2663 
Q 2541 2663 2389 2472 
Q 2238 2281 2175 2047 
L 1894 916 
Q 1825 659 1825 494 
Q 1825 331 1917 214 
Q 2009 97 2163 97 
Q 2463 97 2698 361 
Q 2934 625 3009 941 
Q 3022 978 3059 978 
L 3138 978 
Q 3163 978 3178 961 
Q 3194 944 3194 922 
Q 3194 916 3188 903 
Q 3097 522 2806 225 
Q 2516 -72 2150 -72 
Q 1916 -72 1727 54 
Q 1538 181 1459 397 
Q 1359 209 1182 68 
Q 1006 -72 806 -72 
Q 669 -72 523 -23 
Q 378 25 287 125 
Q 197 225 197 378 
Q 197 528 301 651 
Q 406 775 563 775 
Q 669 775 741 711 
Q 813 647 813 544 
Q 813 409 723 309 
Q 634 209 500 184 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-33" d="M 609 494 
Q 759 275 1012 169 
Q 1266 63 1556 63 
Q 1928 63 2084 380 
Q 2241 697 2241 1100 
Q 2241 1281 2208 1462 
Q 2175 1644 2097 1800 
Q 2019 1956 1883 2050 
Q 1747 2144 1550 2144 
L 1125 2144 
Q 1069 2144 1069 2203 
L 1069 2259 
Q 1069 2309 1125 2309 
L 1478 2338 
Q 1703 2338 1851 2506 
Q 2000 2675 2069 2917 
Q 2138 3159 2138 3378 
Q 2138 3684 1994 3881 
Q 1850 4078 1556 4078 
Q 1313 4078 1091 3986 
Q 869 3894 738 3706 
Q 750 3709 759 3711 
Q 769 3713 781 3713 
Q 925 3713 1022 3613 
Q 1119 3513 1119 3372 
Q 1119 3234 1022 3134 
Q 925 3034 781 3034 
Q 641 3034 541 3134 
Q 441 3234 441 3372 
Q 441 3647 606 3850 
Q 772 4053 1033 4158 
Q 1294 4263 1556 4263 
Q 1750 4263 1965 4205 
Q 2181 4147 2356 4039 
Q 2531 3931 2642 3762 
Q 2753 3594 2753 3378 
Q 2753 3109 2633 2881 
Q 2513 2653 2303 2487 
Q 2094 2322 1844 2241 
Q 2122 2188 2372 2031 
Q 2622 1875 2773 1631 
Q 2925 1388 2925 1106 
Q 2925 753 2731 467 
Q 2538 181 2222 20 
Q 1906 -141 1556 -141 
Q 1256 -141 954 -26 
Q 653 88 461 316 
Q 269 544 269 863 
Q 269 1022 375 1128 
Q 481 1234 641 1234 
Q 744 1234 830 1186 
Q 916 1138 964 1050 
Q 1013 963 1013 863 
Q 1013 706 903 600 
Q 794 494 641 494 
L 609 494 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3d" d="M 359 -1472 
Q 359 -1453 366 -1447 
L 2591 4722 
Q 2603 4759 2634 4779 
Q 2666 4800 2706 4800 
Q 2763 4800 2798 4765 
Q 2834 4731 2834 4672 
L 2834 4647 
L 609 -1522 
Q 572 -1600 488 -1600 
Q 434 -1600 396 -1562 
Q 359 -1525 359 -1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-32" d="M 319 0 
L 319 172 
Q 319 188 331 206 
L 1325 1306 
Q 1550 1550 1690 1715 
Q 1831 1881 1968 2097 
Q 2106 2313 2186 2536 
Q 2266 2759 2266 3009 
Q 2266 3272 2169 3511 
Q 2072 3750 1880 3894 
Q 1688 4038 1416 4038 
Q 1138 4038 916 3870 
Q 694 3703 603 3438 
Q 628 3444 672 3444 
Q 816 3444 917 3347 
Q 1019 3250 1019 3097 
Q 1019 2950 917 2848 
Q 816 2747 672 2747 
Q 522 2747 420 2851 
Q 319 2956 319 3097 
Q 319 3338 409 3548 
Q 500 3759 670 3923 
Q 841 4088 1055 4175 
Q 1269 4263 1509 4263 
Q 1875 4263 2190 4108 
Q 2506 3953 2690 3670 
Q 2875 3388 2875 3009 
Q 2875 2731 2753 2481 
Q 2631 2231 2440 2026 
Q 2250 1822 1953 1562 
Q 1656 1303 1563 1216 
L 838 519 
L 1453 519 
Q 1906 519 2211 526 
Q 2516 534 2534 550 
Q 2609 631 2688 1141 
L 2875 1141 
L 2694 0 
L 319 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-4d" d="M 325 0 
Q 263 0 263 84 
Q 266 100 275 137 
Q 284 175 300 200 
Q 316 225 347 225 
Q 956 225 1056 616 
L 1888 3956 
Q 1900 4019 1900 4044 
Q 1900 4113 1825 4122 
Q 1703 4147 1363 4147 
Q 1300 4147 1300 4231 
Q 1303 4247 1312 4286 
Q 1322 4325 1339 4348 
Q 1356 4372 1381 4372 
L 2509 4372 
Q 2581 4372 2591 4300 
L 3091 634 
L 5422 4300 
Q 5466 4372 5544 4372 
L 6631 4372 
Q 6694 4372 6694 4288 
Q 6691 4272 6681 4233 
Q 6672 4194 6655 4170 
Q 6638 4147 6613 4147 
Q 6222 4147 6069 4103 
Q 5984 4075 5947 3928 
L 5069 416 
Q 5056 353 5056 325 
Q 5056 300 5064 283 
Q 5072 266 5086 261 
Q 5100 256 5131 250 
Q 5253 225 5594 225 
Q 5656 225 5656 141 
Q 5634 50 5621 25 
Q 5609 0 5550 0 
L 3878 0 
Q 3816 0 3816 84 
Q 3819 100 3828 139 
Q 3838 178 3855 201 
Q 3872 225 3897 225 
Q 4288 225 4441 269 
Q 4525 297 4563 441 
L 5484 4147 
L 2900 72 
Q 2863 0 2772 0 
Q 2691 0 2681 72 
L 2138 4097 
L 1259 588 
Q 1253 572 1250 548 
Q 1247 525 1241 494 
Q 1241 328 1386 276 
Q 1531 225 1741 225 
Q 1806 225 1806 141 
Q 1784 56 1770 28 
Q 1756 0 1697 0 
L 325 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-72" d="M 2503 -141 
L 300 4300 
Q 300 4306 298 4311 
Q 297 4316 294 4319 
Q 294 4372 347 4372 
L 4978 4372 
Q 5031 4372 5031 4319 
Q 5031 4313 5029 4309 
Q 5028 4306 5025 4300 
L 2822 -141 
Q 2791 -213 2706 -213 
L 2619 -213 
Q 2534 -213 2503 -141 
z
M 2847 416 
L 4569 3891 
L 1125 3891 
L 2847 416 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-47" d="M 934 1403 
Q 934 1006 1092 707 
Q 1250 409 1547 246 
Q 1844 84 2234 84 
Q 2616 84 2959 264 
Q 3303 444 3391 781 
L 3531 1331 
Q 3534 1350 3537 1370 
Q 3541 1391 3541 1403 
Q 3541 1469 3500 1478 
Q 3341 1522 2859 1522 
Q 2797 1522 2797 1606 
Q 2816 1684 2831 1715 
Q 2847 1747 2906 1747 
L 4556 1747 
Q 4622 1747 4622 1663 
Q 4619 1647 4609 1609 
Q 4600 1572 4584 1547 
Q 4569 1522 4538 1522 
Q 4325 1522 4226 1487 
Q 4128 1453 4091 1306 
L 3950 756 
L 3769 44 
Q 3759 0 3713 0 
Q 3659 0 3559 144 
Q 3459 288 3419 384 
Q 3197 122 2825 -9 
Q 2453 -141 2059 -141 
Q 1563 -141 1164 84 
Q 766 309 545 709 
Q 325 1109 325 1613 
Q 325 2150 564 2673 
Q 803 3197 1212 3611 
Q 1622 4025 2142 4269 
Q 2663 4513 3194 4513 
Q 3406 4513 3601 4447 
Q 3797 4381 3964 4251 
Q 4131 4122 4238 3950 
L 4744 4500 
Q 4744 4513 4775 4513 
L 4813 4513 
Q 4838 4513 4855 4492 
Q 4872 4472 4872 4447 
L 4434 2719 
Q 4434 2675 4384 2675 
L 4269 2675 
Q 4219 2675 4219 2747 
Q 4244 2888 4244 3078 
Q 4244 3394 4137 3672 
Q 4031 3950 3806 4119 
Q 3581 4288 3256 4288 
Q 2741 4288 2303 4027 
Q 1866 3766 1562 3337 
Q 1259 2909 1096 2396 
Q 934 1884 934 1403 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-4b" d="M 300 0 
Q 238 0 238 84 
Q 241 100 250 139 
Q 259 178 276 201 
Q 294 225 319 225 
Q 709 225 863 269 
Q 947 297 984 441 
L 1863 3956 
Q 1875 4019 1875 4044 
Q 1875 4113 1797 4122 
Q 1678 4147 1338 4147 
Q 1275 4147 1275 4231 
Q 1297 4313 1309 4342 
Q 1322 4372 1381 4372 
L 3103 4372 
Q 3169 4372 3169 4288 
Q 3166 4272 3156 4234 
Q 3147 4197 3131 4172 
Q 3116 4147 3084 4147 
Q 2694 4147 2541 4103 
Q 2456 4072 2419 3928 
L 1900 1856 
L 4409 3794 
Q 4416 3806 4489 3879 
Q 4563 3953 4563 4025 
Q 4563 4147 4347 4147 
Q 4281 4147 4281 4231 
Q 4294 4281 4301 4309 
Q 4309 4338 4329 4355 
Q 4350 4372 4391 4372 
L 5631 4372 
Q 5666 4372 5681 4347 
Q 5697 4322 5697 4288 
Q 5694 4272 5683 4231 
Q 5672 4191 5655 4169 
Q 5638 4147 5606 4147 
Q 5138 4147 4581 3713 
Q 4578 3709 4572 3707 
Q 4566 3706 4559 3704 
Q 4553 3703 4550 3700 
L 3231 2675 
L 4191 428 
Q 4278 288 4378 256 
Q 4478 225 4684 225 
Q 4750 225 4750 141 
Q 4731 66 4712 33 
Q 4694 0 4641 0 
L 3156 0 
Q 3097 0 3097 84 
Q 3106 150 3118 187 
Q 3131 225 3181 225 
Q 3344 225 3458 258 
Q 3572 291 3572 409 
Q 3572 453 3566 475 
L 2772 2322 
L 1838 1600 
L 1544 416 
Q 1528 338 1528 325 
Q 1528 259 1606 250 
Q 1728 225 2069 225 
Q 2131 225 2131 141 
Q 2109 50 2096 25 
Q 2084 0 2022 0 
L 300 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-2b" d="M 481 1472 
Q 428 1472 393 1512 
Q 359 1553 359 1600 
Q 359 1647 393 1687 
Q 428 1728 481 1728 
L 2363 1728 
L 2363 3616 
Q 2363 3666 2400 3698 
Q 2438 3731 2491 3731 
Q 2538 3731 2578 3698 
Q 2619 3666 2619 3616 
L 2619 1728 
L 4500 1728 
Q 4547 1728 4581 1687 
Q 4616 1647 4616 1600 
Q 4616 1553 4581 1512 
Q 4547 1472 4500 1472 
L 2619 1472 
L 2619 -416 
Q 2619 -466 2578 -498 
Q 2538 -531 2491 -531 
Q 2438 -531 2400 -498 
Q 2363 -466 2363 -416 
L 2363 1472 
L 481 1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-a1" d="M 653 1472 
Q 600 1472 565 1512 
Q 531 1553 531 1600 
Q 531 1647 565 1687 
Q 600 1728 653 1728 
L 4325 1728 
Q 4375 1728 4408 1687 
Q 4441 1647 4441 1600 
Q 4441 1553 4408 1512 
Q 4375 1472 4325 1472 
L 653 1472 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-43" transform="translate(0 0.939688)"/>
    <use xlink:href="#Cmmi10-77" transform="translate(71.386719 -16.066562) scale(0.7)"/>
    <use xlink:href="#Cmmi10-70" transform="translate(121.425781 -16.066562) scale(0.7)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(180.566797 0.939688)"/>
    <use xlink:href="#Cmmi10-41" transform="translate(301.810938 50.895313) scale(0.7)"/>
    <use xlink:href="#Cmmi10-77" transform="translate(354.310938 38.990938) scale(0.49)"/>
    <use xlink:href="#Cmmi10-4c" transform="translate(275.810938 -40.629062) scale(0.7)"/>
    <use xlink:href="#Cmsy10-a2" transform="translate(335.714258 -40.629062) scale(0.7)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(367.385156 -40.629062) scale(0.7)"/>
    <use xlink:href="#Cmmi10-3b" transform="translate(432.932031 0.939688)"/>
    <use xlink:href="#Cmmi10-43" transform="translate(653.762109 0.939688)"/>
    <use xlink:href="#Cmmi10-69" transform="translate(725.148828 -16.066562) scale(0.7)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(773.181445 0.939688)"/>
    <use xlink:href="#Cmmi10-49" transform="translate(958.425586 50.895313) scale(0.7)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(989.153125 38.990938) scale(0.49)"/>
    <use xlink:href="#Cmmi10-4c" transform="translate(868.425586 -52.23375) scale(0.7)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(916.037891 -52.23375) scale(0.7)"/>
    <use xlink:href="#Cmr10-33" transform="translate(977.043438 -25.448906) scale(0.49)"/>
    <use xlink:href="#Cmmi10-3d" transform="translate(1006.007578 -52.23375) scale(0.7)"/>
    <use xlink:href="#Cmr10-31" transform="translate(1041.007578 -52.23375) scale(0.7)"/>
    <use xlink:href="#Cmr10-32" transform="translate(1076.007578 -52.23375) scale(0.7)"/>
    <use xlink:href="#Cmmi10-3b" transform="translate(1123.507578 0.939688)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(1344.337656 0.939688)"/>
    <use xlink:href="#Cmmi10-4d" transform="translate(1420.118906 0.939688)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(1534.698984 0.939688)"/>
    <use xlink:href="#Cmmi10-49" transform="translate(1629.943125 50.895313) scale(0.7)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(1660.670664 38.990938) scale(0.49)"/>
    <use xlink:href="#Cmsy10-72" transform="translate(1631.943125 -40.629062) scale(0.7)"/>
    <use xlink:href="#Cmmi10-3b" transform="translate(1705.604043 0.939688)"/>
    <use xlink:href="#Cmmi10-47" transform="translate(1926.434121 0.939688)"/>
    <use xlink:href="#Cmmi10-4d" transform="translate(2005.047402 0.939688)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(2119.62748 0.939688)"/>
    <use xlink:href="#Cmmi10-4b" transform="translate(2214.871621 0.939688)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(2299.78373 0.939688)"/>
    <use xlink:href="#Cmr10-2b" transform="translate(2393.123574 0.939688)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(2488.367715 0.939688)"/>
    <use xlink:href="#Cmmi10-4d" transform="translate(2564.148965 0.939688)"/>
    <use xlink:href="#Cmsy10-a1" transform="translate(2678.729043 0.939688)"/>
    <use xlink:href="#Cmmi10-4b" transform="translate(2773.973184 0.939688)"/>
    <use xlink:href="#Cmmi10-47" transform="translate(2858.885293 0.939688)"/>
    <path d="M 275.810938 13.439688 
L 275.810938 19.689688 
L 420.432031 19.689688 
L 420.432031 13.439688 
L 275.810938 13.439688 
z
"/>
    <path d="M 868.425586 13.439688 
L 868.425586 19.689688 
L 1111.007578 19.689688 
L 1111.007578 13.439688 
L 868.425586 13.439688 
z
"/>
    <path d="M 1629.943125 13.439688 
L 1629.943125 19.689688 
L 1693.104043 19.689688 
L 1693.104043 13.439688 
L 1629.943125 13.439688 
z
"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0003", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="325.54" height="24.64" viewBox="0 0 325.54 24.64" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 24.64 
L 325.54 24.64 
L 325.54 0 
L 0 0 
L 0 24.64 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 16.06) scale(0.17 -0.17)">
    <defs>
     <path id="Cmmi10-79" d="M 538 -916 
Q 672 -1147 1006 -1147 
Q 1309 -1147 1531 -934 
Q 1753 -722 1889 -420 
Q 2025 -119 2100 197 
Q 1816 -72 1484 -72 
Q 1231 -72 1053 15 
Q 875 103 776 276 
Q 678 450 678 697 
Q 678 906 734 1126 
Q 791 1347 892 1617 
Q 994 1888 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1488 1969 1388 1706 
Q 1288 1444 1234 1272 
Q 1181 1100 1147 934 
Q 1113 769 1113 603 
Q 1113 391 1203 244 
Q 1294 97 1491 97 
Q 1888 97 2203 581 
L 2688 2553 
Q 2709 2638 2787 2698 
Q 2866 2759 2956 2759 
Q 3034 2759 3092 2709 
Q 3150 2659 3150 2578 
Q 3150 2541 3144 2528 
L 2509 -19 
Q 2425 -347 2200 -647 
Q 1975 -947 1658 -1130 
Q 1341 -1313 997 -1313 
Q 831 -1313 668 -1248 
Q 506 -1184 406 -1056 
Q 306 -928 306 -756 
Q 306 -581 409 -453 
Q 513 -325 684 -325 
Q 788 -325 858 -389 
Q 928 -453 928 -556 
Q 928 -703 818 -812 
Q 709 -922 563 -922 
Q 556 -919 550 -917 
Q 544 -916 538 -916 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-28" d="M 1984 -1588 
Q 1628 -1306 1370 -942 
Q 1113 -578 948 -165 
Q 784 247 703 697 
Q 622 1147 622 1600 
Q 622 2059 703 2509 
Q 784 2959 951 3375 
Q 1119 3791 1378 4153 
Q 1638 4516 1984 4788 
Q 1984 4800 2016 4800 
L 2075 4800 
Q 2094 4800 2109 4783 
Q 2125 4766 2125 4744 
Q 2125 4716 2113 4703 
Q 1800 4397 1592 4047 
Q 1384 3697 1257 3301 
Q 1131 2906 1075 2482 
Q 1019 2059 1019 1600 
Q 1019 -434 2106 -1491 
Q 2125 -1509 2125 -1544 
Q 2125 -1559 2108 -1579 
Q 2091 -1600 2075 -1600 
L 2016 -1600 
Q 1984 -1600 1984 -1588 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-78" d="M 500 184 
Q 613 97 819 97 
Q 1019 97 1172 289 
Q 1325 481 1381 709 
L 1672 1844 
Q 1741 2153 1741 2266 
Q 1741 2425 1652 2544 
Q 1563 2663 1403 2663 
Q 1200 2663 1022 2536 
Q 844 2409 722 2214 
Q 600 2019 550 1819 
Q 538 1778 500 1778 
L 422 1778 
Q 372 1778 372 1838 
L 372 1856 
Q 434 2094 584 2320 
Q 734 2547 951 2687 
Q 1169 2828 1416 2828 
Q 1650 2828 1839 2703 
Q 2028 2578 2106 2363 
Q 2216 2559 2386 2693 
Q 2556 2828 2759 2828 
Q 2897 2828 3040 2779 
Q 3184 2731 3275 2631 
Q 3366 2531 3366 2381 
Q 3366 2219 3261 2101 
Q 3156 1984 2994 1984 
Q 2891 1984 2822 2050 
Q 2753 2116 2753 2216 
Q 2753 2350 2845 2451 
Q 2938 2553 3066 2572 
Q 2950 2663 2747 2663 
Q 2541 2663 2389 2472 
Q 2238 2281 2175 2047 
L 1894 916 
Q 1825 659 1825 494 
Q 1825 331 1917 214 
Q 2009 97 2163 97 
Q 2463 97 2698 361 
Q 2934 625 3009 941 
Q 3022 978 3059 978 
L 3138 978 
Q 3163 978 3178 961 
Q 3194 944 3194 922 
Q 3194 916 3188 903 
Q 3097 522 2806 225 
Q 2516 -72 2150 -72 
Q 1916 -72 1727 54 
Q 1538 181 1459 397 
Q 1359 209 1182 68 
Q 1006 -72 806 -72 
Q 669 -72 523 -23 
Q 378 25 287 125 
Q 197 225 197 378 
Q 197 528 301 651 
Q 406 775 563 775 
Q 669 775 741 711 
Q 813 647 813 544 
Q 813 409 723 309 
Q 634 209 500 184 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3b" d="M 634 -1153 
Q 634 -1125 659 -1100 
Q 891 -878 1019 -587 
Q 1147 -297 1147 25 
L 1147 103 
Q 1044 0 891 0 
Q 744 0 641 103 
Q 538 206 538 353 
Q 538 503 641 603 
Q 744 703 891 703 
Q 1119 703 1216 492 
Q 1313 281 1313 25 
Q 1313 -331 1170 -651 
Q 1028 -972 769 -1228 
Q 744 -1241 728 -1241 
Q 697 -1241 665 -1212 
Q 634 -1184 634 -1153 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-7a" d="M 313 -72 
Q 263 -72 263 -13 
Q 263 19 275 31 
Q 447 328 689 598 
Q 931 869 1239 1145 
Q 1547 1422 1858 1700 
Q 2169 1978 2363 2194 
L 2338 2194 
Q 2197 2194 1925 2284 
Q 1653 2375 1497 2375 
Q 1328 2375 1168 2301 
Q 1009 2228 966 2075 
Q 956 2028 916 2028 
L 838 2028 
Q 788 2028 788 2094 
L 788 2113 
Q 838 2300 952 2462 
Q 1066 2625 1233 2726 
Q 1400 2828 1581 2828 
Q 1709 2828 1793 2770 
Q 1878 2713 1990 2591 
Q 2103 2469 2173 2416 
Q 2244 2363 2350 2363 
Q 2491 2363 2602 2491 
Q 2713 2619 2822 2809 
Q 2841 2828 2869 2828 
L 2944 2828 
Q 2966 2828 2980 2812 
Q 2994 2797 2994 2772 
Q 2994 2750 2981 2731 
Q 2809 2434 2579 2176 
Q 2350 1919 1979 1586 
Q 1609 1253 1354 1023 
Q 1100 794 878 550 
Q 928 563 1013 563 
Q 1169 563 1439 473 
Q 1709 384 1856 384 
Q 2016 384 2178 453 
Q 2341 522 2459 647 
Q 2578 772 2619 934 
Q 2634 978 2669 978 
L 2747 978 
Q 2772 978 2787 958 
Q 2803 938 2803 916 
Q 2803 909 2797 897 
Q 2738 653 2591 433 
Q 2444 213 2230 70 
Q 2016 -72 1772 -72 
Q 1650 -72 1565 -15 
Q 1481 41 1367 164 
Q 1253 288 1181 342 
Q 1109 397 1006 397 
Q 688 397 434 -50 
Q 413 -72 391 -72 
L 313 -72 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-29" d="M 416 -1600 
Q 359 -1600 359 -1544 
Q 359 -1516 372 -1503 
Q 1466 -434 1466 1600 
Q 1466 3634 384 4691 
Q 359 4706 359 4744 
Q 359 4766 376 4783 
Q 394 4800 416 4800 
L 475 4800 
Q 494 4800 506 4788 
Q 966 4425 1272 3906 
Q 1578 3388 1720 2800 
Q 1863 2213 1863 1600 
Q 1863 1147 1786 708 
Q 1709 269 1542 -157 
Q 1375 -584 1119 -945 
Q 863 -1306 506 -1588 
Q 494 -1600 475 -1600 
L 416 -1600 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-42" d="M 319 0 
Q 256 0 256 84 
Q 259 100 268 137 
Q 278 175 293 200 
Q 309 225 341 225 
Q 522 225 656 234 
Q 791 244 884 269 
Q 959 297 1006 441 
L 1881 3956 
Q 1894 4019 1894 4044 
Q 1894 4113 1819 4122 
Q 1697 4147 1356 4147 
Q 1294 4147 1294 4231 
Q 1297 4247 1306 4286 
Q 1316 4325 1333 4348 
Q 1350 4372 1375 4372 
L 3669 4372 
Q 3878 4372 4083 4320 
Q 4288 4269 4461 4156 
Q 4634 4044 4736 3876 
Q 4838 3709 4838 3488 
Q 4838 3247 4714 3040 
Q 4591 2834 4395 2681 
Q 4200 2528 3973 2429 
Q 3747 2331 3500 2284 
Q 3675 2284 3854 2215 
Q 4034 2147 4175 2028 
Q 4316 1909 4402 1743 
Q 4488 1578 4488 1388 
Q 4488 1003 4219 684 
Q 3950 366 3542 183 
Q 3134 0 2753 0 
L 319 0 
z
M 1497 275 
Q 1497 225 1716 225 
L 2631 225 
Q 2944 225 3231 398 
Q 3519 572 3692 859 
Q 3866 1147 3866 1459 
Q 3866 1650 3786 1820 
Q 3706 1991 3556 2089 
Q 3406 2188 3213 2188 
L 1966 2188 
L 1522 416 
Q 1497 328 1497 275 
z
M 2009 2356 
L 2981 2356 
Q 3288 2356 3577 2512 
Q 3866 2669 4048 2937 
Q 4231 3206 4231 3506 
Q 4231 3784 4057 3965 
Q 3884 4147 3609 4147 
L 2731 4147 
Q 2559 4147 2500 4115 
Q 2441 4084 2400 3928 
L 2009 2356 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-32" d="M 319 0 
L 319 172 
Q 319 188 331 206 
L 1325 1306 
Q 1550 1550 1690 1715 
Q 1831 1881 1968 2097 
Q 2106 2313 2186 2536 
Q 2266 2759 2266 3009 
Q 2266 3272 2169 3511 
Q 2072 3750 1880 3894 
Q 1688 4038 1416 4038 
Q 1138 4038 916 3870 
Q 694 3703 603 3438 
Q 628 3444 672 3444 
Q 816 3444 917 3347 
Q 1019 3250 1019 3097 
Q 1019 2950 917 2848 
Q 816 2747 672 2747 
Q 522 2747 420 2851 
Q 319 2956 319 3097 
Q 319 3338 409 3548 
Q 500 3759 670 3923 
Q 841 4088 1055 4175 
Q 1269 4263 1509 4263 
Q 1875 4263 2190 4108 
Q 2506 3953 2690 3670 
Q 2875 3388 2875 3009 
Q 2875 2731 2753 2481 
Q 2631 2231 2440 2026 
Q 2250 1822 1953 1562 
Q 1656 1303 1563 1216 
L 838 519 
L 1453 519 
Q 1906 519 2211 526 
Q 2516 534 2534 550 
Q 2609 631 2688 1141 
L 2875 1141 
L 2694 0 
L 319 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-57" d="M 1141 -72 
L 844 4006 
Q 822 4100 703 4123 
Q 584 4147 409 4147 
Q 347 4147 347 4231 
Q 369 4313 381 4342 
Q 394 4372 453 4372 
L 1978 4372 
Q 2041 4372 2041 4288 
Q 2016 4147 1959 4147 
Q 1447 4147 1416 3969 
L 1644 738 
L 3244 3525 
L 3213 4006 
Q 3191 4100 3072 4123 
Q 2953 4147 2778 4147 
Q 2713 4147 2713 4231 
Q 2734 4313 2746 4342 
Q 2759 4372 2822 4372 
L 4347 4372 
Q 4409 4372 4409 4288 
Q 4406 4272 4397 4234 
Q 4388 4197 4372 4172 
Q 4356 4147 4325 4147 
Q 3809 4147 3781 3969 
L 3781 3922 
L 4013 738 
L 5753 3775 
Q 5791 3844 5791 3909 
Q 5791 4041 5662 4094 
Q 5534 4147 5375 4147 
Q 5313 4147 5313 4231 
Q 5325 4281 5333 4309 
Q 5341 4338 5361 4355 
Q 5381 4372 5422 4372 
L 6644 4372 
Q 6706 4372 6706 4288 
Q 6703 4272 6693 4233 
Q 6684 4194 6667 4170 
Q 6650 4147 6625 4147 
Q 6169 4147 5931 3731 
Q 5913 3713 5913 3713 
L 3744 -72 
Q 3709 -141 3634 -141 
L 3584 -141 
Q 3506 -141 3506 -72 
L 3263 3225 
L 1381 -72 
Q 1334 -141 1269 -141 
L 1216 -141 
Q 1141 -141 1141 -72 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-bb" d="M 1044 -997 
Q 1053 -922 1131 -922 
Q 1138 -922 1252 -984 
Q 1366 -1047 1503 -1097 
Q 1641 -1147 1778 -1147 
Q 1897 -1147 1978 -1045 
Q 2059 -944 2059 -825 
Q 2059 -656 1881 -588 
L 794 -166 
Q 513 -56 330 161 
Q 147 378 147 653 
Q 147 900 278 1167 
Q 409 1434 615 1651 
Q 822 1869 1056 2003 
Q 869 2116 764 2292 
Q 659 2469 659 2681 
Q 659 2906 751 3100 
Q 844 3294 1003 3453 
Q 1163 3613 1359 3723 
Q 1556 3834 1759 3891 
Q 1728 4022 1728 4128 
Q 1728 4475 1863 4475 
Q 1897 4475 1922 4450 
Q 1947 4425 1947 4391 
Q 1947 4359 1930 4253 
Q 1913 4147 1913 4122 
Q 1913 4013 1941 3928 
Q 2106 3963 2259 3963 
Q 2847 3963 2847 3781 
Q 2847 3566 2194 3566 
Q 1994 3566 1869 3700 
Q 1684 3606 1528 3434 
Q 1372 3263 1284 3052 
Q 1197 2841 1197 2625 
Q 1197 2325 1369 2144 
Q 1597 2222 1825 2222 
Q 2413 2222 2413 2041 
Q 2413 1825 1759 1825 
Q 1494 1825 1259 1906 
Q 975 1753 737 1440 
Q 500 1128 500 838 
Q 500 650 636 508 
Q 772 366 972 281 
L 2106 -159 
Q 2253 -216 2345 -339 
Q 2438 -463 2438 -622 
Q 2438 -884 2236 -1098 
Q 2034 -1313 1772 -1313 
Q 1691 -1313 1506 -1269 
Q 1322 -1225 1183 -1153 
Q 1044 -1081 1044 -997 
z
M 1563 2022 
Q 1647 1991 1772 1991 
Q 2081 1991 2216 2028 
Q 2094 2053 1819 2053 
Q 1709 2053 1563 2022 
z
M 2053 3769 
Q 2109 3731 2209 3731 
Q 2516 3731 2650 3769 
L 2053 3769 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-53" d="M 391 -141 
Q 372 -141 356 -119 
Q 341 -97 341 -78 
L 709 1416 
Q 722 1453 763 1453 
L 838 1453 
Q 863 1453 877 1434 
Q 891 1416 891 1388 
Q 838 1169 838 997 
Q 838 534 1156 309 
Q 1475 84 1959 84 
Q 2169 84 2372 187 
Q 2575 291 2726 456 
Q 2878 622 2968 826 
Q 3059 1031 3059 1241 
Q 3059 1466 2940 1642 
Q 2822 1819 2613 1869 
L 1831 2075 
Q 1516 2159 1328 2414 
Q 1141 2669 1141 2988 
Q 1141 3372 1369 3728 
Q 1597 4084 1964 4298 
Q 2331 4513 2713 4513 
Q 3006 4513 3251 4405 
Q 3497 4297 3628 4063 
L 3994 4494 
Q 4031 4513 4038 4513 
L 4078 4513 
Q 4103 4513 4118 4491 
Q 4134 4469 4134 4447 
L 3763 2963 
Q 3753 2919 3713 2919 
L 3634 2919 
Q 3578 2919 3578 2988 
Q 3609 3191 3609 3341 
Q 3609 3638 3507 3858 
Q 3406 4078 3201 4192 
Q 2997 4306 2694 4306 
Q 2438 4306 2184 4159 
Q 1931 4013 1775 3769 
Q 1619 3525 1619 3263 
Q 1619 3056 1739 2897 
Q 1859 2738 2059 2681 
L 2841 2478 
Q 3053 2422 3211 2280 
Q 3369 2138 3450 1942 
Q 3531 1747 3531 1516 
Q 3531 1213 3403 917 
Q 3275 622 3045 378 
Q 2816 134 2525 -3 
Q 2234 -141 1931 -141 
Q 1169 -141 838 306 
L 481 -122 
Q 444 -141 434 -141 
L 391 -141 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-b3" d="M 1131 -997 
Q 1147 -922 1222 -922 
Q 1234 -922 1332 -986 
Q 1431 -1050 1542 -1098 
Q 1653 -1147 1784 -1147 
Q 1922 -1147 2014 -1019 
Q 2106 -891 2106 -744 
Q 2106 -597 2009 -494 
Q 1913 -391 1766 -341 
L 1113 -122 
Q 713 16 503 317 
Q 294 619 294 1050 
Q 294 1416 426 1831 
Q 559 2247 793 2637 
Q 1028 3028 1334 3339 
Q 1641 3650 1972 3822 
Q 1906 3953 1906 4128 
Q 1906 4475 2041 4475 
Q 2075 4475 2100 4450 
Q 2125 4425 2125 4391 
Q 2125 4344 2109 4245 
Q 2094 4147 2094 4122 
Q 2094 4006 2131 3897 
Q 2297 3963 2438 3963 
Q 3028 3963 3028 3781 
Q 3028 3566 2375 3566 
Q 2181 3566 2069 3681 
Q 1794 3525 1539 3244 
Q 1284 2963 1087 2613 
Q 891 2263 781 1906 
Q 672 1550 672 1228 
Q 672 538 1300 319 
L 1984 91 
Q 2200 25 2336 -139 
Q 2472 -303 2472 -531 
Q 2472 -716 2378 -898 
Q 2284 -1081 2125 -1197 
Q 1966 -1313 1772 -1313 
Q 1619 -1313 1375 -1211 
Q 1131 -1109 1131 -997 
z
M 2247 3763 
Q 2241 3763 2303 3738 
Q 2331 3738 2348 3736 
Q 2366 3734 2388 3731 
Q 2694 3731 2828 3769 
Q 2706 3794 2438 3794 
Q 2350 3794 2247 3763 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-4c" d="M 300 0 
Q 238 0 238 84 
Q 241 100 250 139 
Q 259 178 276 201 
Q 294 225 319 225 
Q 709 225 863 269 
Q 947 297 984 441 
L 1863 3956 
Q 1875 4019 1875 4044 
Q 1875 4113 1797 4122 
Q 1678 4147 1338 4147 
Q 1275 4147 1275 4231 
Q 1297 4313 1309 4342 
Q 1322 4372 1381 4372 
L 3272 4372 
Q 3328 4372 3328 4288 
Q 3319 4222 3306 4184 
Q 3294 4147 3244 4147 
Q 2772 4147 2613 4116 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1516 338 1516 275 
Q 1516 225 1734 225 
L 2328 225 
Q 2831 225 3143 425 
Q 3456 625 3606 876 
Q 3756 1128 3857 1398 
Q 3959 1669 4006 1678 
L 4063 1678 
Q 4128 1678 4128 1594 
L 3559 44 
Q 3550 0 3500 0 
L 300 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-a1" d="M 653 1472 
Q 600 1472 565 1512 
Q 531 1553 531 1600 
Q 531 1647 565 1687 
Q 600 1728 653 1728 
L 4325 1728 
Q 4375 1728 4408 1687 
Q 4441 1647 4441 1600 
Q 4441 1553 4408 1512 
Q 4375 1472 4325 1472 
L 653 1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-44" d="M 313 0 
Q 250 0 250 84 
Q 253 100 262 139 
Q 272 178 289 201 
Q 306 225 331 225 
Q 722 225 878 269 
Q 959 297 997 441 
L 1875 3956 
Q 1888 4019 1888 4044 
Q 1888 4113 1813 4122 
Q 1691 4147 1350 4147 
Q 1288 4147 1288 4231 
Q 1291 4247 1300 4286 
Q 1309 4325 1326 4348 
Q 1344 4372 1369 4372 
L 3669 4372 
Q 4116 4372 4450 4155 
Q 4784 3938 4962 3570 
Q 5141 3203 5141 2759 
Q 5141 2269 4937 1778 
Q 4734 1288 4368 881 
Q 4003 475 3534 237 
Q 3066 0 2572 0 
L 313 0 
z
M 1509 275 
Q 1509 225 1728 225 
L 2472 225 
Q 2828 225 3159 372 
Q 3491 519 3750 775 
Q 3991 1016 4175 1406 
Q 4359 1797 4461 2222 
Q 4563 2647 4563 3003 
Q 4563 3263 4486 3472 
Q 4409 3681 4270 3831 
Q 4131 3981 3922 4064 
Q 3713 4147 3450 4147 
L 2747 4147 
Q 2572 4147 2515 4117 
Q 2459 4088 2413 3928 
L 1538 416 
Q 1509 338 1509 275 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-79" transform="translate(0 0.68125)"/>
    <use xlink:href="#Cmr10-28" transform="translate(49.023438 0.68125)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(87.841797 0.68125)"/>
    <use xlink:href="#Cmmi10-3b" transform="translate(144.921875 0.68125)"/>
    <use xlink:href="#Cmmi10-7a" transform="translate(190.166016 0.68125)"/>
    <use xlink:href="#Cmr10-29" transform="translate(236.650391 0.68125)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(293.027344 0.68125)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(388.271484 38.18125) scale(0.7)"/>
    <use xlink:href="#Cmr10-32" transform="translate(397.271484 -39.695312) scale(0.7)"/>
    <use xlink:href="#Cmmi10-57" transform="translate(468.450813 0.68125)"/>
    <use xlink:href="#Cmr10-28" transform="translate(562.835579 0.68125)"/>
    <use xlink:href="#Cmmi10-bb" transform="translate(601.653938 0.68125)"/>
    <use xlink:href="#Cmr10-29" transform="translate(645.35511 0.68125)"/>
    <use xlink:href="#Cmmi10-53" transform="translate(698.805924 0.68125)"/>
    <use xlink:href="#Cmr10-28" transform="translate(760.085221 0.68125)"/>
    <use xlink:href="#Cmmi10-b3" transform="translate(798.90358 0.68125)"/>
    <use xlink:href="#Cmr10-29" transform="translate(842.604752 0.68125)"/>
    <use xlink:href="#Cmmi10-3b" transform="translate(881.423111 0.68125)"/>
    <use xlink:href="#Cmmi10-bb" transform="translate(1102.253189 0.68125)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(1163.512955 0.68125)"/>
    <use xlink:href="#Cmr10-32" transform="translate(1258.757096 38.96875) scale(0.7)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(1293.757096 38.96875) scale(0.7)"/>
    <use xlink:href="#Cmmi10-4c" transform="translate(1272.757096 -40.8875) scale(0.7)"/>
    <use xlink:href="#Cmsy10-a1" transform="translate(1363.771744 0.68125)"/>
    <use xlink:href="#Cmr10-31" transform="translate(1459.015885 0.68125)"/>
    <use xlink:href="#Cmmi10-3b" transform="translate(1509.015885 0.68125)"/>
    <use xlink:href="#Cmmi10-b3" transform="translate(1642.052994 0.68125)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(1703.31276 0.68125)"/>
    <use xlink:href="#Cmsy10-a1" transform="translate(1798.5569 38.96875) scale(0.7)"/>
    <use xlink:href="#Cmmi10-7a" transform="translate(1852.936783 38.96875) scale(0.7)"/>
    <use xlink:href="#Cmmi10-44" transform="translate(1813.5569 -40.8875) scale(0.7)"/>
    <path d="M 388.271484 13.18125 
L 388.271484 19.43125 
L 441.318359 19.43125 
L 441.318359 13.18125 
L 388.271484 13.18125 
z
"/>
    <path d="M 1258.757096 13.18125 
L 1258.757096 19.43125 
L 1333.71315 19.43125 
L 1333.71315 13.18125 
L 1258.757096 13.18125 
z
"/>
    <path d="M 1798.5569 13.18125 
L 1798.5569 19.43125 
L 1885.475846 19.43125 
L 1885.475846 13.18125 
L 1798.5569 13.18125 
z
"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0004", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="80.16" height="14.88" viewBox="0 0 80.16 14.88" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.88 
L 80.16 14.88 
L 80.16 -0 
L 0 -0 
L 0 14.88 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.44) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-57" d="M 1141 -72 
L 844 4006 
Q 822 4100 703 4123 
Q 584 4147 409 4147 
Q 347 4147 347 4231 
Q 369 4313 381 4342 
Q 394 4372 453 4372 
L 1978 4372 
Q 2041 4372 2041 4288 
Q 2016 4147 1959 4147 
Q 1447 4147 1416 3969 
L 1644 738 
L 3244 3525 
L 3213 4006 
Q 3191 4100 3072 4123 
Q 2953 4147 2778 4147 
Q 2713 4147 2713 4231 
Q 2734 4313 2746 4342 
Q 2759 4372 2822 4372 
L 4347 4372 
Q 4409 4372 4409 4288 
Q 4406 4272 4397 4234 
Q 4388 4197 4372 4172 
Q 4356 4147 4325 4147 
Q 3809 4147 3781 3969 
L 3781 3922 
L 4013 738 
L 5753 3775 
Q 5791 3844 5791 3909 
Q 5791 4041 5662 4094 
Q 5534 4147 5375 4147 
Q 5313 4147 5313 4231 
Q 5325 4281 5333 4309 
Q 5341 4338 5361 4355 
Q 5381 4372 5422 4372 
L 6644 4372 
Q 6706 4372 6706 4288 
Q 6703 4272 6693 4233 
Q 6684 4194 6667 4170 
Q 6650 4147 6625 4147 
Q 6169 4147 5931 3731 
Q 5913 3713 5913 3713 
L 3744 -72 
Q 3709 -141 3634 -141 
L 3584 -141 
Q 3506 -141 3506 -72 
L 3263 3225 
L 1381 -72 
Q 1334 -141 1269 -141 
L 1216 -141 
Q 1141 -141 1141 -72 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-28" d="M 1984 -1588 
Q 1628 -1306 1370 -942 
Q 1113 -578 948 -165 
Q 784 247 703 697 
Q 622 1147 622 1600 
Q 622 2059 703 2509 
Q 784 2959 951 3375 
Q 1119 3791 1378 4153 
Q 1638 4516 1984 4788 
Q 1984 4800 2016 4800 
L 2075 4800 
Q 2094 4800 2109 4783 
Q 2125 4766 2125 4744 
Q 2125 4716 2113 4703 
Q 1800 4397 1592 4047 
Q 1384 3697 1257 3301 
Q 1131 2906 1075 2482 
Q 1019 2059 1019 1600 
Q 1019 -434 2106 -1491 
Q 2125 -1509 2125 -1544 
Q 2125 -1559 2108 -1579 
Q 2091 -1600 2075 -1600 
L 2016 -1600 
Q 1984 -1600 1984 -1588 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-bb" d="M 1044 -997 
Q 1053 -922 1131 -922 
Q 1138 -922 1252 -984 
Q 1366 -1047 1503 -1097 
Q 1641 -1147 1778 -1147 
Q 1897 -1147 1978 -1045 
Q 2059 -944 2059 -825 
Q 2059 -656 1881 -588 
L 794 -166 
Q 513 -56 330 161 
Q 147 378 147 653 
Q 147 900 278 1167 
Q 409 1434 615 1651 
Q 822 1869 1056 2003 
Q 869 2116 764 2292 
Q 659 2469 659 2681 
Q 659 2906 751 3100 
Q 844 3294 1003 3453 
Q 1163 3613 1359 3723 
Q 1556 3834 1759 3891 
Q 1728 4022 1728 4128 
Q 1728 4475 1863 4475 
Q 1897 4475 1922 4450 
Q 1947 4425 1947 4391 
Q 1947 4359 1930 4253 
Q 1913 4147 1913 4122 
Q 1913 4013 1941 3928 
Q 2106 3963 2259 3963 
Q 2847 3963 2847 3781 
Q 2847 3566 2194 3566 
Q 1994 3566 1869 3700 
Q 1684 3606 1528 3434 
Q 1372 3263 1284 3052 
Q 1197 2841 1197 2625 
Q 1197 2325 1369 2144 
Q 1597 2222 1825 2222 
Q 2413 2222 2413 2041 
Q 2413 1825 1759 1825 
Q 1494 1825 1259 1906 
Q 975 1753 737 1440 
Q 500 1128 500 838 
Q 500 650 636 508 
Q 772 366 972 281 
L 2106 -159 
Q 2253 -216 2345 -339 
Q 2438 -463 2438 -622 
Q 2438 -884 2236 -1098 
Q 2034 -1313 1772 -1313 
Q 1691 -1313 1506 -1269 
Q 1322 -1225 1183 -1153 
Q 1044 -1081 1044 -997 
z
M 1563 2022 
Q 1647 1991 1772 1991 
Q 2081 1991 2216 2028 
Q 2094 2053 1819 2053 
Q 1709 2053 1563 2022 
z
M 2053 3769 
Q 2109 3731 2209 3731 
Q 2516 3731 2650 3769 
L 2053 3769 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-29" d="M 416 -1600 
Q 359 -1600 359 -1544 
Q 359 -1516 372 -1503 
Q 1466 -434 1466 1600 
Q 1466 3634 384 4691 
Q 359 4706 359 4744 
Q 359 4766 376 4783 
Q 394 4800 416 4800 
L 475 4800 
Q 494 4800 506 4788 
Q 966 4425 1272 3906 
Q 1578 3388 1720 2800 
Q 1863 2213 1863 1600 
Q 1863 1147 1786 708 
Q 1709 269 1542 -157 
Q 1375 -584 1119 -945 
Q 863 -1306 506 -1588 
Q 494 -1600 475 -1600 
L 416 -1600 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-a1" d="M 653 1472 
Q 600 1472 565 1512 
Q 531 1553 531 1600 
Q 531 1647 565 1687 
Q 600 1728 653 1728 
L 4325 1728 
Q 4375 1728 4408 1687 
Q 4441 1647 4441 1600 
Q 4441 1553 4408 1512 
Q 4375 1472 4325 1472 
L 653 1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-6a" d="M 763 -1484 
L 763 4684 
Q 763 4734 800 4767 
Q 838 4800 891 4800 
Q 938 4800 978 4767 
Q 1019 4734 1019 4684 
L 1019 -1484 
Q 1019 -1534 978 -1567 
Q 938 -1600 891 -1600 
Q 838 -1600 800 -1567 
Q 763 -1534 763 -1484 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-6e" d="M 494 109 
Q 494 147 500 166 
L 978 2075 
Q 1025 2253 1025 2388 
Q 1025 2663 838 2663 
Q 638 2663 541 2423 
Q 444 2184 353 1819 
Q 353 1800 334 1789 
Q 316 1778 300 1778 
L 225 1778 
Q 203 1778 187 1801 
Q 172 1825 172 1844 
Q 241 2122 305 2315 
Q 369 2509 505 2668 
Q 641 2828 844 2828 
Q 1084 2828 1268 2676 
Q 1453 2525 1453 2291 
Q 1644 2541 1900 2684 
Q 2156 2828 2444 2828 
Q 2672 2828 2837 2750 
Q 3003 2672 3095 2514 
Q 3188 2356 3188 2138 
Q 3188 1875 3070 1503 
Q 2953 1131 2778 672 
Q 2688 463 2688 288 
Q 2688 97 2834 97 
Q 3084 97 3251 365 
Q 3419 634 3488 941 
Q 3500 978 3541 978 
L 3616 978 
Q 3641 978 3658 962 
Q 3675 947 3675 922 
Q 3675 916 3669 903 
Q 3581 541 3364 234 
Q 3147 -72 2822 -72 
Q 2597 -72 2437 83 
Q 2278 238 2278 459 
Q 2278 578 2328 709 
Q 2409 919 2514 1209 
Q 2619 1500 2686 1765 
Q 2753 2031 2753 2234 
Q 2753 2413 2679 2538 
Q 2606 2663 2431 2663 
Q 2197 2663 2000 2559 
Q 1803 2456 1656 2286 
Q 1509 2116 1388 1881 
L 953 141 
Q 931 53 854 -9 
Q 778 -72 684 -72 
Q 606 -72 550 -22 
Q 494 28 494 109 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-57"/>
    <use xlink:href="#Cmr10-28" transform="translate(94.384766 0)"/>
    <use xlink:href="#Cmmi10-bb" transform="translate(133.203125 0)"/>
    <use xlink:href="#Cmr10-29" transform="translate(176.904297 0)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(233.28125 0)"/>
    <use xlink:href="#Cmr10-31" transform="translate(328.525391 0)"/>
    <use xlink:href="#Cmsy10-a1" transform="translate(396.083984 0)"/>
    <use xlink:href="#Cmsy10-6a" transform="translate(491.328125 0)"/>
    <use xlink:href="#Cmmi10-bb" transform="translate(519.013672 0)"/>
    <use xlink:href="#Cmsy10-6a" transform="translate(562.714844 0)"/>
    <use xlink:href="#Cmmi10-6e" transform="translate(594.864531 38.264063) scale(0.7)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0005", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="10.2" height="14.49375" viewBox="0 0 10.2 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 10.2 14.49375 
L 10.2 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-6e" d="M 494 109 
Q 494 147 500 166 
L 978 2075 
Q 1025 2253 1025 2388 
Q 1025 2663 838 2663 
Q 638 2663 541 2423 
Q 444 2184 353 1819 
Q 353 1800 334 1789 
Q 316 1778 300 1778 
L 225 1778 
Q 203 1778 187 1801 
Q 172 1825 172 1844 
Q 241 2122 305 2315 
Q 369 2509 505 2668 
Q 641 2828 844 2828 
Q 1084 2828 1268 2676 
Q 1453 2525 1453 2291 
Q 1644 2541 1900 2684 
Q 2156 2828 2444 2828 
Q 2672 2828 2837 2750 
Q 3003 2672 3095 2514 
Q 3188 2356 3188 2138 
Q 3188 1875 3070 1503 
Q 2953 1131 2778 672 
Q 2688 463 2688 288 
Q 2688 97 2834 97 
Q 3084 97 3251 365 
Q 3419 634 3488 941 
Q 3500 978 3541 978 
L 3616 978 
Q 3641 978 3658 962 
Q 3675 947 3675 922 
Q 3675 916 3669 903 
Q 3581 541 3364 234 
Q 3147 -72 2822 -72 
Q 2597 -72 2437 83 
Q 2278 238 2278 459 
Q 2278 578 2328 709 
Q 2409 919 2514 1209 
Q 2619 1500 2686 1765 
Q 2753 2031 2753 2234 
Q 2753 2413 2679 2538 
Q 2606 2663 2431 2663 
Q 2197 2663 2000 2559 
Q 1803 2456 1656 2286 
Q 1509 2116 1388 1881 
L 953 141 
Q 931 53 854 -9 
Q 778 -72 684 -72 
Q 606 -72 550 -22 
Q 494 28 494 109 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-6e" transform="translate(0 0.8125)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0006", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="72.72" height="14.88" viewBox="0 0 72.72 14.88" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.88 
L 72.72 14.88 
L 72.72 -0 
L 0 -0 
L 0 14.88 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.44) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-53" d="M 391 -141 
Q 372 -141 356 -119 
Q 341 -97 341 -78 
L 709 1416 
Q 722 1453 763 1453 
L 838 1453 
Q 863 1453 877 1434 
Q 891 1416 891 1388 
Q 838 1169 838 997 
Q 838 534 1156 309 
Q 1475 84 1959 84 
Q 2169 84 2372 187 
Q 2575 291 2726 456 
Q 2878 622 2968 826 
Q 3059 1031 3059 1241 
Q 3059 1466 2940 1642 
Q 2822 1819 2613 1869 
L 1831 2075 
Q 1516 2159 1328 2414 
Q 1141 2669 1141 2988 
Q 1141 3372 1369 3728 
Q 1597 4084 1964 4298 
Q 2331 4513 2713 4513 
Q 3006 4513 3251 4405 
Q 3497 4297 3628 4063 
L 3994 4494 
Q 4031 4513 4038 4513 
L 4078 4513 
Q 4103 4513 4118 4491 
Q 4134 4469 4134 4447 
L 3763 2963 
Q 3753 2919 3713 2919 
L 3634 2919 
Q 3578 2919 3578 2988 
Q 3609 3191 3609 3341 
Q 3609 3638 3507 3858 
Q 3406 4078 3201 4192 
Q 2997 4306 2694 4306 
Q 2438 4306 2184 4159 
Q 1931 4013 1775 3769 
Q 1619 3525 1619 3263 
Q 1619 3056 1739 2897 
Q 1859 2738 2059 2681 
L 2841 2478 
Q 3053 2422 3211 2280 
Q 3369 2138 3450 1942 
Q 3531 1747 3531 1516 
Q 3531 1213 3403 917 
Q 3275 622 3045 378 
Q 2816 134 2525 -3 
Q 2234 -141 1931 -141 
Q 1169 -141 838 306 
L 481 -122 
Q 444 -141 434 -141 
L 391 -141 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-28" d="M 1984 -1588 
Q 1628 -1306 1370 -942 
Q 1113 -578 948 -165 
Q 784 247 703 697 
Q 622 1147 622 1600 
Q 622 2059 703 2509 
Q 784 2959 951 3375 
Q 1119 3791 1378 4153 
Q 1638 4516 1984 4788 
Q 1984 4800 2016 4800 
L 2075 4800 
Q 2094 4800 2109 4783 
Q 2125 4766 2125 4744 
Q 2125 4716 2113 4703 
Q 1800 4397 1592 4047 
Q 1384 3697 1257 3301 
Q 1131 2906 1075 2482 
Q 1019 2059 1019 1600 
Q 1019 -434 2106 -1491 
Q 2125 -1509 2125 -1544 
Q 2125 -1559 2108 -1579 
Q 2091 -1600 2075 -1600 
L 2016 -1600 
Q 1984 -1600 1984 -1588 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-b3" d="M 1131 -997 
Q 1147 -922 1222 -922 
Q 1234 -922 1332 -986 
Q 1431 -1050 1542 -1098 
Q 1653 -1147 1784 -1147 
Q 1922 -1147 2014 -1019 
Q 2106 -891 2106 -744 
Q 2106 -597 2009 -494 
Q 1913 -391 1766 -341 
L 1113 -122 
Q 713 16 503 317 
Q 294 619 294 1050 
Q 294 1416 426 1831 
Q 559 2247 793 2637 
Q 1028 3028 1334 3339 
Q 1641 3650 1972 3822 
Q 1906 3953 1906 4128 
Q 1906 4475 2041 4475 
Q 2075 4475 2100 4450 
Q 2125 4425 2125 4391 
Q 2125 4344 2109 4245 
Q 2094 4147 2094 4122 
Q 2094 4006 2131 3897 
Q 2297 3963 2438 3963 
Q 3028 3963 3028 3781 
Q 3028 3566 2375 3566 
Q 2181 3566 2069 3681 
Q 1794 3525 1539 3244 
Q 1284 2963 1087 2613 
Q 891 2263 781 1906 
Q 672 1550 672 1228 
Q 672 538 1300 319 
L 1984 91 
Q 2200 25 2336 -139 
Q 2472 -303 2472 -531 
Q 2472 -716 2378 -898 
Q 2284 -1081 2125 -1197 
Q 1966 -1313 1772 -1313 
Q 1619 -1313 1375 -1211 
Q 1131 -1109 1131 -997 
z
M 2247 3763 
Q 2241 3763 2303 3738 
Q 2331 3738 2348 3736 
Q 2366 3734 2388 3731 
Q 2694 3731 2828 3769 
Q 2706 3794 2438 3794 
Q 2350 3794 2247 3763 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-29" d="M 416 -1600 
Q 359 -1600 359 -1544 
Q 359 -1516 372 -1503 
Q 1466 -434 1466 1600 
Q 1466 3634 384 4691 
Q 359 4706 359 4744 
Q 359 4766 376 4783 
Q 394 4800 416 4800 
L 475 4800 
Q 494 4800 506 4788 
Q 966 4425 1272 3906 
Q 1578 3388 1720 2800 
Q 1863 2213 1863 1600 
Q 1863 1147 1786 708 
Q 1709 269 1542 -157 
Q 1375 -584 1119 -945 
Q 863 -1306 506 -1588 
Q 494 -1600 475 -1600 
L 416 -1600 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-a1" d="M 653 1472 
Q 600 1472 565 1512 
Q 531 1553 531 1600 
Q 531 1647 565 1687 
Q 600 1728 653 1728 
L 4325 1728 
Q 4375 1728 4408 1687 
Q 4441 1647 4441 1600 
Q 4441 1553 4408 1512 
Q 4375 1472 4325 1472 
L 653 1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-6d" d="M 494 109 
Q 494 147 500 166 
L 978 2075 
Q 1025 2253 1025 2388 
Q 1025 2663 838 2663 
Q 638 2663 541 2423 
Q 444 2184 353 1819 
Q 353 1800 334 1789 
Q 316 1778 300 1778 
L 225 1778 
Q 203 1778 187 1801 
Q 172 1825 172 1844 
Q 241 2122 305 2315 
Q 369 2509 505 2668 
Q 641 2828 844 2828 
Q 1084 2828 1268 2676 
Q 1453 2525 1453 2291 
Q 1644 2541 1900 2684 
Q 2156 2828 2444 2828 
Q 2747 2828 2967 2673 
Q 3188 2519 3188 2234 
Q 3384 2513 3648 2670 
Q 3913 2828 4225 2828 
Q 4556 2828 4757 2648 
Q 4959 2469 4959 2138 
Q 4959 1875 4842 1503 
Q 4725 1131 4550 672 
Q 4459 450 4459 288 
Q 4459 97 4609 97 
Q 4859 97 5025 365 
Q 5191 634 5259 941 
Q 5278 978 5313 978 
L 5388 978 
Q 5413 978 5430 961 
Q 5447 944 5447 922 
Q 5447 916 5441 903 
Q 5353 541 5136 234 
Q 4919 -72 4594 -72 
Q 4369 -72 4209 83 
Q 4050 238 4050 459 
Q 4050 572 4103 709 
Q 4284 1191 4404 1569 
Q 4525 1947 4525 2234 
Q 4525 2413 4453 2538 
Q 4381 2663 4213 2663 
Q 3863 2663 3606 2448 
Q 3350 2234 3163 1881 
Q 3150 1819 3144 1784 
L 2731 141 
Q 2709 53 2632 -9 
Q 2556 -72 2463 -72 
Q 2388 -72 2330 -22 
Q 2272 28 2272 109 
Q 2272 147 2278 166 
L 2688 1797 
Q 2753 2059 2753 2234 
Q 2753 2413 2679 2538 
Q 2606 2663 2431 2663 
Q 2197 2663 2000 2559 
Q 1803 2456 1656 2286 
Q 1509 2116 1388 1881 
L 953 141 
Q 931 53 854 -9 
Q 778 -72 684 -72 
Q 606 -72 550 -22 
Q 494 28 494 109 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-53"/>
    <use xlink:href="#Cmr10-28" transform="translate(61.279297 0)"/>
    <use xlink:href="#Cmmi10-b3" transform="translate(100.097656 0)"/>
    <use xlink:href="#Cmr10-29" transform="translate(143.798828 0)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(200.175781 0)"/>
    <use xlink:href="#Cmr10-31" transform="translate(295.419922 0)"/>
    <use xlink:href="#Cmsy10-a1" transform="translate(362.978516 0)"/>
    <use xlink:href="#Cmmi10-b3" transform="translate(458.222656 0)"/>
    <use xlink:href="#Cmmi10-6d" transform="translate(513.631328 38.264063) scale(0.7)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0007", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="13.44" height="14.49375" viewBox="0 0 13.44 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 13.44 14.49375 
L 13.44 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-6d" d="M 494 109 
Q 494 147 500 166 
L 978 2075 
Q 1025 2253 1025 2388 
Q 1025 2663 838 2663 
Q 638 2663 541 2423 
Q 444 2184 353 1819 
Q 353 1800 334 1789 
Q 316 1778 300 1778 
L 225 1778 
Q 203 1778 187 1801 
Q 172 1825 172 1844 
Q 241 2122 305 2315 
Q 369 2509 505 2668 
Q 641 2828 844 2828 
Q 1084 2828 1268 2676 
Q 1453 2525 1453 2291 
Q 1644 2541 1900 2684 
Q 2156 2828 2444 2828 
Q 2747 2828 2967 2673 
Q 3188 2519 3188 2234 
Q 3384 2513 3648 2670 
Q 3913 2828 4225 2828 
Q 4556 2828 4757 2648 
Q 4959 2469 4959 2138 
Q 4959 1875 4842 1503 
Q 4725 1131 4550 672 
Q 4459 450 4459 288 
Q 4459 97 4609 97 
Q 4859 97 5025 365 
Q 5191 634 5259 941 
Q 5278 978 5313 978 
L 5388 978 
Q 5413 978 5430 961 
Q 5447 944 5447 922 
Q 5447 916 5441 903 
Q 5353 541 5136 234 
Q 4919 -72 4594 -72 
Q 4369 -72 4209 83 
Q 4050 238 4050 459 
Q 4050 572 4103 709 
Q 4284 1191 4404 1569 
Q 4525 1947 4525 2234 
Q 4525 2413 4453 2538 
Q 4381 2663 4213 2663 
Q 3863 2663 3606 2448 
Q 3350 2234 3163 1881 
Q 3150 1819 3144 1784 
L 2731 141 
Q 2709 53 2632 -9 
Q 2556 -72 2463 -72 
Q 2388 -72 2330 -22 
Q 2272 28 2272 109 
Q 2272 147 2278 166 
L 2688 1797 
Q 2753 2059 2753 2234 
Q 2753 2413 2679 2538 
Q 2606 2663 2431 2663 
Q 2197 2663 2000 2559 
Q 1803 2456 1656 2286 
Q 1509 2116 1388 1881 
L 953 141 
Q 931 53 854 -9 
Q 778 -72 684 -72 
Q 606 -72 550 -22 
Q 494 28 494 109 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-6d" transform="translate(0 0.8125)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0008", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="71.64" height="20.16" viewBox="0 0 71.64 20.16" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 20.16 
L 71.64 20.16 
L 71.64 0 
L 0 0 
L 0 20.16 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 16.2) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-53" d="M 391 -141 
Q 372 -141 356 -119 
Q 341 -97 341 -78 
L 709 1416 
Q 722 1453 763 1453 
L 838 1453 
Q 863 1453 877 1434 
Q 891 1416 891 1388 
Q 838 1169 838 997 
Q 838 534 1156 309 
Q 1475 84 1959 84 
Q 2169 84 2372 187 
Q 2575 291 2726 456 
Q 2878 622 2968 826 
Q 3059 1031 3059 1241 
Q 3059 1466 2940 1642 
Q 2822 1819 2613 1869 
L 1831 2075 
Q 1516 2159 1328 2414 
Q 1141 2669 1141 2988 
Q 1141 3372 1369 3728 
Q 1597 4084 1964 4298 
Q 2331 4513 2713 4513 
Q 3006 4513 3251 4405 
Q 3497 4297 3628 4063 
L 3994 4494 
Q 4031 4513 4038 4513 
L 4078 4513 
Q 4103 4513 4118 4491 
Q 4134 4469 4134 4447 
L 3763 2963 
Q 3753 2919 3713 2919 
L 3634 2919 
Q 3578 2919 3578 2988 
Q 3609 3191 3609 3341 
Q 3609 3638 3507 3858 
Q 3406 4078 3201 4192 
Q 2997 4306 2694 4306 
Q 2438 4306 2184 4159 
Q 1931 4013 1775 3769 
Q 1619 3525 1619 3263 
Q 1619 3056 1739 2897 
Q 1859 2738 2059 2681 
L 2841 2478 
Q 3053 2422 3211 2280 
Q 3369 2138 3450 1942 
Q 3531 1747 3531 1516 
Q 3531 1213 3403 917 
Q 3275 622 3045 378 
Q 2816 134 2525 -3 
Q 2234 -141 1931 -141 
Q 1169 -141 838 306 
L 481 -122 
Q 444 -141 434 -141 
L 391 -141 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmex10-70" d="M 2713 -7425 
L 1269 -4063 
L 819 -4409 
L 703 -4294 
L 1619 -3584 
L 2969 -6725 
L 6291 197 
Q 6322 256 6400 256 
Q 6453 256 6490 218 
Q 6528 181 6528 128 
Q 6528 97 6522 84 
L 2950 -7366 
Q 2925 -7425 2853 -7425 
L 2713 -7425 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-a1" d="M 653 1472 
Q 600 1472 565 1512 
Q 531 1553 531 1600 
Q 531 1647 565 1687 
Q 600 1728 653 1728 
L 4325 1728 
Q 4375 1728 4408 1687 
Q 4441 1647 4441 1600 
Q 4441 1553 4408 1512 
Q 4375 1472 4325 1472 
L 653 1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-b3" d="M 1131 -997 
Q 1147 -922 1222 -922 
Q 1234 -922 1332 -986 
Q 1431 -1050 1542 -1098 
Q 1653 -1147 1784 -1147 
Q 1922 -1147 2014 -1019 
Q 2106 -891 2106 -744 
Q 2106 -597 2009 -494 
Q 1913 -391 1766 -341 
L 1113 -122 
Q 713 16 503 317 
Q 294 619 294 1050 
Q 294 1416 426 1831 
Q 559 2247 793 2637 
Q 1028 3028 1334 3339 
Q 1641 3650 1972 3822 
Q 1906 3953 1906 4128 
Q 1906 4475 2041 4475 
Q 2075 4475 2100 4450 
Q 2125 4425 2125 4391 
Q 2125 4344 2109 4245 
Q 2094 4147 2094 4122 
Q 2094 4006 2131 3897 
Q 2297 3963 2438 3963 
Q 3028 3963 3028 3781 
Q 3028 3566 2375 3566 
Q 2181 3566 2069 3681 
Q 1794 3525 1539 3244 
Q 1284 2963 1087 2613 
Q 891 2263 781 1906 
Q 672 1550 672 1228 
Q 672 538 1300 319 
L 1984 91 
Q 2200 25 2336 -139 
Q 2472 -303 2472 -531 
Q 2472 -716 2378 -898 
Q 2284 -1081 2125 -1197 
Q 1966 -1313 1772 -1313 
Q 1619 -1313 1375 -1211 
Q 1131 -1109 1131 -997 
z
M 2247 3763 
Q 2241 3763 2303 3738 
Q 2331 3738 2348 3736 
Q 2366 3734 2388 3731 
Q 2694 3731 2828 3769 
Q 2706 3794 2438 3794 
Q 2350 3794 2247 3763 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-32" d="M 319 0 
L 319 172 
Q 319 188 331 206 
L 1325 1306 
Q 1550 1550 1690 1715 
Q 1831 1881 1968 2097 
Q 2106 2313 2186 2536 
Q 2266 2759 2266 3009 
Q 2266 3272 2169 3511 
Q 2072 3750 1880 3894 
Q 1688 4038 1416 4038 
Q 1138 4038 916 3870 
Q 694 3703 603 3438 
Q 628 3444 672 3444 
Q 816 3444 917 3347 
Q 1019 3250 1019 3097 
Q 1019 2950 917 2848 
Q 816 2747 672 2747 
Q 522 2747 420 2851 
Q 319 2956 319 3097 
Q 319 3338 409 3548 
Q 500 3759 670 3923 
Q 841 4088 1055 4175 
Q 1269 4263 1509 4263 
Q 1875 4263 2190 4108 
Q 2506 3953 2690 3670 
Q 2875 3388 2875 3009 
Q 2875 2731 2753 2481 
Q 2631 2231 2440 2026 
Q 2250 1822 1953 1562 
Q 1656 1303 1563 1216 
L 838 519 
L 1453 519 
Q 1906 519 2211 526 
Q 2516 534 2534 550 
Q 2609 631 2688 1141 
L 2875 1141 
L 2694 0 
L 319 0 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-53" transform="translate(0 0.859375)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(78.837891 0.859375)"/>
    <use xlink:href="#Cmex10-70" transform="translate(174.082031 112.4375) scale(1.138654)"/>
    <use xlink:href="#Cmr10-31" transform="translate(300.441406 0.859375)"/>
    <use xlink:href="#Cmsy10-a1" transform="translate(368 0.859375)"/>
    <use xlink:href="#Cmmi10-b3" transform="translate(463.244141 0.859375)"/>
    <use xlink:href="#Cmr10-32" transform="translate(518.652812 39.123437) scale(0.7)"/>
    <path d="M 287.941406 110.5 
L 287.941406 116.75 
L 572.530156 116.75 
L 572.530156 110.5 
L 287.941406 110.5 
z
"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0009", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="48.6" height="14.49375" viewBox="0 0 48.6 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 48.6 14.49375 
L 48.6 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.53375) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-53" d="M 391 -141 
Q 372 -141 356 -119 
Q 341 -97 341 -78 
L 709 1416 
Q 722 1453 763 1453 
L 838 1453 
Q 863 1453 877 1434 
Q 891 1416 891 1388 
Q 838 1169 838 997 
Q 838 534 1156 309 
Q 1475 84 1959 84 
Q 2169 84 2372 187 
Q 2575 291 2726 456 
Q 2878 622 2968 826 
Q 3059 1031 3059 1241 
Q 3059 1466 2940 1642 
Q 2822 1819 2613 1869 
L 1831 2075 
Q 1516 2159 1328 2414 
Q 1141 2669 1141 2988 
Q 1141 3372 1369 3728 
Q 1597 4084 1964 4298 
Q 2331 4513 2713 4513 
Q 3006 4513 3251 4405 
Q 3497 4297 3628 4063 
L 3994 4494 
Q 4031 4513 4038 4513 
L 4078 4513 
Q 4103 4513 4118 4491 
Q 4134 4469 4134 4447 
L 3763 2963 
Q 3753 2919 3713 2919 
L 3634 2919 
Q 3578 2919 3578 2988 
Q 3609 3191 3609 3341 
Q 3609 3638 3507 3858 
Q 3406 4078 3201 4192 
Q 2997 4306 2694 4306 
Q 2438 4306 2184 4159 
Q 1931 4013 1775 3769 
Q 1619 3525 1619 3263 
Q 1619 3056 1739 2897 
Q 1859 2738 2059 2681 
L 2841 2478 
Q 3053 2422 3211 2280 
Q 3369 2138 3450 1942 
Q 3531 1747 3531 1516 
Q 3531 1213 3403 917 
Q 3275 622 3045 378 
Q 2816 134 2525 -3 
Q 2234 -141 1931 -141 
Q 1169 -141 838 306 
L 481 -122 
Q 444 -141 434 -141 
L 391 -141 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-a1" d="M 653 1472 
Q 600 1472 565 1512 
Q 531 1553 531 1600 
Q 531 1647 565 1687 
Q 600 1728 653 1728 
L 4325 1728 
Q 4375 1728 4408 1687 
Q 4441 1647 4441 1600 
Q 4441 1553 4408 1512 
Q 4375 1472 4325 1472 
L 653 1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-b3" d="M 1131 -997 
Q 1147 -922 1222 -922 
Q 1234 -922 1332 -986 
Q 1431 -1050 1542 -1098 
Q 1653 -1147 1784 -1147 
Q 1922 -1147 2014 -1019 
Q 2106 -891 2106 -744 
Q 2106 -597 2009 -494 
Q 1913 -391 1766 -341 
L 1113 -122 
Q 713 16 503 317 
Q 294 619 294 1050 
Q 294 1416 426 1831 
Q 559 2247 793 2637 
Q 1028 3028 1334 3339 
Q 1641 3650 1972 3822 
Q 1906 3953 1906 4128 
Q 1906 4475 2041 4475 
Q 2075 4475 2100 4450 
Q 2125 4425 2125 4391 
Q 2125 4344 2109 4245 
Q 2094 4147 2094 4122 
Q 2094 4006 2131 3897 
Q 2297 3963 2438 3963 
Q 3028 3963 3028 3781 
Q 3028 3566 2375 3566 
Q 2181 3566 2069 3681 
Q 1794 3525 1539 3244 
Q 1284 2963 1087 2613 
Q 891 2263 781 1906 
Q 672 1550 672 1228 
Q 672 538 1300 319 
L 1984 91 
Q 2200 25 2336 -139 
Q 2472 -303 2472 -531 
Q 2472 -716 2378 -898 
Q 2284 -1081 2125 -1197 
Q 1966 -1313 1772 -1313 
Q 1619 -1313 1375 -1211 
Q 1131 -1109 1131 -997 
z
M 2247 3763 
Q 2241 3763 2303 3738 
Q 2331 3738 2348 3736 
Q 2366 3734 2388 3731 
Q 2694 3731 2828 3769 
Q 2706 3794 2438 3794 
Q 2350 3794 2247 3763 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-53" transform="translate(0 0.484375)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(78.837891 0.484375)"/>
    <use xlink:href="#Cmr10-31" transform="translate(174.082031 0.484375)"/>
    <use xlink:href="#Cmsy10-a1" transform="translate(241.640625 0.484375)"/>
    <use xlink:href="#Cmmi10-b3" transform="translate(336.884766 0.484375)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0010", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="48.24" height="14.88" viewBox="0 0 48.24 14.88" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.88 
L 48.24 14.88 
L 48.24 -0 
L 0 -0 
L 0 14.88 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.44) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-78" d="M 500 184 
Q 613 97 819 97 
Q 1019 97 1172 289 
Q 1325 481 1381 709 
L 1672 1844 
Q 1741 2153 1741 2266 
Q 1741 2425 1652 2544 
Q 1563 2663 1403 2663 
Q 1200 2663 1022 2536 
Q 844 2409 722 2214 
Q 600 2019 550 1819 
Q 538 1778 500 1778 
L 422 1778 
Q 372 1778 372 1838 
L 372 1856 
Q 434 2094 584 2320 
Q 734 2547 951 2687 
Q 1169 2828 1416 2828 
Q 1650 2828 1839 2703 
Q 2028 2578 2106 2363 
Q 2216 2559 2386 2693 
Q 2556 2828 2759 2828 
Q 2897 2828 3040 2779 
Q 3184 2731 3275 2631 
Q 3366 2531 3366 2381 
Q 3366 2219 3261 2101 
Q 3156 1984 2994 1984 
Q 2891 1984 2822 2050 
Q 2753 2116 2753 2216 
Q 2753 2350 2845 2451 
Q 2938 2553 3066 2572 
Q 2950 2663 2747 2663 
Q 2541 2663 2389 2472 
Q 2238 2281 2175 2047 
L 1894 916 
Q 1825 659 1825 494 
Q 1825 331 1917 214 
Q 2009 97 2163 97 
Q 2463 97 2698 361 
Q 2934 625 3009 941 
Q 3022 978 3059 978 
L 3138 978 
Q 3163 978 3178 961 
Q 3194 944 3194 922 
Q 3194 916 3188 903 
Q 3097 522 2806 225 
Q 2516 -72 2150 -72 
Q 1916 -72 1727 54 
Q 1538 181 1459 397 
Q 1359 209 1182 68 
Q 1006 -72 806 -72 
Q 669 -72 523 -23 
Q 378 25 287 125 
Q 197 225 197 378 
Q 197 528 301 651 
Q 406 775 563 775 
Q 669 775 741 711 
Q 813 647 813 544 
Q 813 409 723 309 
Q 634 209 500 184 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-32" d="M 1356 403 
Q 1838 0 2497 0 
L 3616 0 
Q 3666 0 3698 -37 
Q 3731 -75 3731 -128 
Q 3731 -175 3698 -215 
Q 3666 -256 3616 -256 
L 2478 -256 
Q 1969 -256 1519 -12 
Q 1069 231 800 657 
Q 531 1084 531 1600 
Q 531 2116 800 2542 
Q 1069 2969 1519 3212 
Q 1969 3456 2478 3456 
L 3616 3456 
Q 3666 3456 3698 3415 
Q 3731 3375 3731 3328 
Q 3731 3275 3698 3237 
Q 3666 3200 3616 3200 
L 2497 3200 
Q 2184 3200 1889 3097 
Q 1594 2994 1356 2797 
Q 1122 2600 958 2304 
Q 794 2009 794 1728 
L 3616 1728 
Q 3666 1728 3698 1687 
Q 3731 1647 3731 1600 
Q 3731 1553 3698 1512 
Q 3666 1472 3616 1472 
L 794 1472 
Q 794 1194 958 897 
Q 1122 600 1356 403 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-5b" d="M 756 -1600 
L 756 4800 
L 1631 4800 
L 1631 4544 
L 1013 4544 
L 1013 -1344 
L 1631 -1344 
L 1631 -1600 
L 756 -1600 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-30" d="M 1600 -141 
Q 816 -141 533 504 
Q 250 1150 250 2041 
Q 250 2597 351 3087 
Q 453 3578 754 3920 
Q 1056 4263 1600 4263 
Q 2022 4263 2290 4056 
Q 2559 3850 2700 3523 
Q 2841 3197 2892 2823 
Q 2944 2450 2944 2041 
Q 2944 1491 2842 1011 
Q 2741 531 2444 195 
Q 2147 -141 1600 -141 
z
M 1600 25 
Q 1956 25 2131 390 
Q 2306 756 2347 1200 
Q 2388 1644 2388 2144 
Q 2388 2625 2347 3031 
Q 2306 3438 2132 3767 
Q 1959 4097 1600 4097 
Q 1238 4097 1063 3765 
Q 888 3434 847 3029 
Q 806 2625 806 2144 
Q 806 1788 823 1472 
Q 841 1156 916 820 
Q 991 484 1158 254 
Q 1325 25 1600 25 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3b" d="M 634 -1153 
Q 634 -1125 659 -1100 
Q 891 -878 1019 -587 
Q 1147 -297 1147 25 
L 1147 103 
Q 1044 0 891 0 
Q 744 0 641 103 
Q 538 206 538 353 
Q 538 503 641 603 
Q 744 703 891 703 
Q 1119 703 1216 492 
Q 1313 281 1313 25 
Q 1313 -331 1170 -651 
Q 1028 -972 769 -1228 
Q 744 -1241 728 -1241 
Q 697 -1241 665 -1212 
Q 634 -1184 634 -1153 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-4c" d="M 300 0 
Q 238 0 238 84 
Q 241 100 250 139 
Q 259 178 276 201 
Q 294 225 319 225 
Q 709 225 863 269 
Q 947 297 984 441 
L 1863 3956 
Q 1875 4019 1875 4044 
Q 1875 4113 1797 4122 
Q 1678 4147 1338 4147 
Q 1275 4147 1275 4231 
Q 1297 4313 1309 4342 
Q 1322 4372 1381 4372 
L 3272 4372 
Q 3328 4372 3328 4288 
Q 3319 4222 3306 4184 
Q 3294 4147 3244 4147 
Q 2772 4147 2613 4116 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1516 338 1516 275 
Q 1516 225 1734 225 
L 2328 225 
Q 2831 225 3143 425 
Q 3456 625 3606 876 
Q 3756 1128 3857 1398 
Q 3959 1669 4006 1678 
L 4063 1678 
Q 4128 1678 4128 1594 
L 3559 44 
Q 3550 0 3500 0 
L 300 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-5d" d="M 141 -1600 
L 141 -1344 
L 763 -1344 
L 763 4544 
L 141 4544 
L 141 4800 
L 1019 4800 
L 1019 -1600 
L 141 -1600 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-78"/>
    <use xlink:href="#Cmsy10-32" transform="translate(74.638672 0)"/>
    <use xlink:href="#Cmr10-5b" transform="translate(158.798828 0)"/>
    <use xlink:href="#Cmr10-30" transform="translate(186.484375 0)"/>
    <use xlink:href="#Cmmi10-3b" transform="translate(236.484375 0)"/>
    <use xlink:href="#Cmmi10-4c" transform="translate(281.728516 0)"/>
    <use xlink:href="#Cmr10-5d" transform="translate(349.746094 0)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0011", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="58.08" height="14.88" viewBox="0 0 58.08 14.88" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.88 
L 58.08 14.88 
L 58.08 -0 
L 0 -0 
L 0 14.88 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.44) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-7a" d="M 313 -72 
Q 263 -72 263 -13 
Q 263 19 275 31 
Q 447 328 689 598 
Q 931 869 1239 1145 
Q 1547 1422 1858 1700 
Q 2169 1978 2363 2194 
L 2338 2194 
Q 2197 2194 1925 2284 
Q 1653 2375 1497 2375 
Q 1328 2375 1168 2301 
Q 1009 2228 966 2075 
Q 956 2028 916 2028 
L 838 2028 
Q 788 2028 788 2094 
L 788 2113 
Q 838 2300 952 2462 
Q 1066 2625 1233 2726 
Q 1400 2828 1581 2828 
Q 1709 2828 1793 2770 
Q 1878 2713 1990 2591 
Q 2103 2469 2173 2416 
Q 2244 2363 2350 2363 
Q 2491 2363 2602 2491 
Q 2713 2619 2822 2809 
Q 2841 2828 2869 2828 
L 2944 2828 
Q 2966 2828 2980 2812 
Q 2994 2797 2994 2772 
Q 2994 2750 2981 2731 
Q 2809 2434 2579 2176 
Q 2350 1919 1979 1586 
Q 1609 1253 1354 1023 
Q 1100 794 878 550 
Q 928 563 1013 563 
Q 1169 563 1439 473 
Q 1709 384 1856 384 
Q 2016 384 2178 453 
Q 2341 522 2459 647 
Q 2578 772 2619 934 
Q 2634 978 2669 978 
L 2747 978 
Q 2772 978 2787 958 
Q 2803 938 2803 916 
Q 2803 909 2797 897 
Q 2738 653 2591 433 
Q 2444 213 2230 70 
Q 2016 -72 1772 -72 
Q 1650 -72 1565 -15 
Q 1481 41 1367 164 
Q 1253 288 1181 342 
Q 1109 397 1006 397 
Q 688 397 434 -50 
Q 413 -72 391 -72 
L 313 -72 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-32" d="M 1356 403 
Q 1838 0 2497 0 
L 3616 0 
Q 3666 0 3698 -37 
Q 3731 -75 3731 -128 
Q 3731 -175 3698 -215 
Q 3666 -256 3616 -256 
L 2478 -256 
Q 1969 -256 1519 -12 
Q 1069 231 800 657 
Q 531 1084 531 1600 
Q 531 2116 800 2542 
Q 1069 2969 1519 3212 
Q 1969 3456 2478 3456 
L 3616 3456 
Q 3666 3456 3698 3415 
Q 3731 3375 3731 3328 
Q 3731 3275 3698 3237 
Q 3666 3200 3616 3200 
L 2497 3200 
Q 2184 3200 1889 3097 
Q 1594 2994 1356 2797 
Q 1122 2600 958 2304 
Q 794 2009 794 1728 
L 3616 1728 
Q 3666 1728 3698 1687 
Q 3731 1647 3731 1600 
Q 3731 1553 3698 1512 
Q 3666 1472 3616 1472 
L 794 1472 
Q 794 1194 958 897 
Q 1122 600 1356 403 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-5b" d="M 756 -1600 
L 756 4800 
L 1631 4800 
L 1631 4544 
L 1013 4544 
L 1013 -1344 
L 1631 -1344 
L 1631 -1600 
L 756 -1600 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-a1" d="M 653 1472 
Q 600 1472 565 1512 
Q 531 1553 531 1600 
Q 531 1647 565 1687 
Q 600 1728 653 1728 
L 4325 1728 
Q 4375 1728 4408 1687 
Q 4441 1647 4441 1600 
Q 4441 1553 4408 1512 
Q 4375 1472 4325 1472 
L 653 1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-44" d="M 313 0 
Q 250 0 250 84 
Q 253 100 262 139 
Q 272 178 289 201 
Q 306 225 331 225 
Q 722 225 878 269 
Q 959 297 997 441 
L 1875 3956 
Q 1888 4019 1888 4044 
Q 1888 4113 1813 4122 
Q 1691 4147 1350 4147 
Q 1288 4147 1288 4231 
Q 1291 4247 1300 4286 
Q 1309 4325 1326 4348 
Q 1344 4372 1369 4372 
L 3669 4372 
Q 4116 4372 4450 4155 
Q 4784 3938 4962 3570 
Q 5141 3203 5141 2759 
Q 5141 2269 4937 1778 
Q 4734 1288 4368 881 
Q 4003 475 3534 237 
Q 3066 0 2572 0 
L 313 0 
z
M 1509 275 
Q 1509 225 1728 225 
L 2472 225 
Q 2828 225 3159 372 
Q 3491 519 3750 775 
Q 3991 1016 4175 1406 
Q 4359 1797 4461 2222 
Q 4563 2647 4563 3003 
Q 4563 3263 4486 3472 
Q 4409 3681 4270 3831 
Q 4131 3981 3922 4064 
Q 3713 4147 3450 4147 
L 2747 4147 
Q 2572 4147 2515 4117 
Q 2459 4088 2413 3928 
L 1538 416 
Q 1509 338 1509 275 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3b" d="M 634 -1153 
Q 634 -1125 659 -1100 
Q 891 -878 1019 -587 
Q 1147 -297 1147 25 
L 1147 103 
Q 1044 0 891 0 
Q 744 0 641 103 
Q 538 206 538 353 
Q 538 503 641 603 
Q 744 703 891 703 
Q 1119 703 1216 492 
Q 1313 281 1313 25 
Q 1313 -331 1170 -651 
Q 1028 -972 769 -1228 
Q 744 -1241 728 -1241 
Q 697 -1241 665 -1212 
Q 634 -1184 634 -1153 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-30" d="M 1600 -141 
Q 816 -141 533 504 
Q 250 1150 250 2041 
Q 250 2597 351 3087 
Q 453 3578 754 3920 
Q 1056 4263 1600 4263 
Q 2022 4263 2290 4056 
Q 2559 3850 2700 3523 
Q 2841 3197 2892 2823 
Q 2944 2450 2944 2041 
Q 2944 1491 2842 1011 
Q 2741 531 2444 195 
Q 2147 -141 1600 -141 
z
M 1600 25 
Q 1956 25 2131 390 
Q 2306 756 2347 1200 
Q 2388 1644 2388 2144 
Q 2388 2625 2347 3031 
Q 2306 3438 2132 3767 
Q 1959 4097 1600 4097 
Q 1238 4097 1063 3765 
Q 888 3434 847 3029 
Q 806 2625 806 2144 
Q 806 1788 823 1472 
Q 841 1156 916 820 
Q 991 484 1158 254 
Q 1325 25 1600 25 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-5d" d="M 141 -1600 
L 141 -1344 
L 763 -1344 
L 763 4544 
L 141 4544 
L 141 4800 
L 1019 4800 
L 1019 -1600 
L 141 -1600 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-7a"/>
    <use xlink:href="#Cmsy10-32" transform="translate(64.042969 0)"/>
    <use xlink:href="#Cmr10-5b" transform="translate(148.203125 0)"/>
    <use xlink:href="#Cmsy10-a1" transform="translate(175.888672 0)"/>
    <use xlink:href="#Cmmi10-44" transform="translate(253.574219 0)"/>
    <use xlink:href="#Cmmi10-3b" transform="translate(336.289062 0)"/>
    <use xlink:href="#Cmr10-30" transform="translate(381.533203 0)"/>
    <use xlink:href="#Cmr10-5d" transform="translate(431.533203 0)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0012", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="18.72" height="14.49375" viewBox="0 0 18.72 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 18.72 14.49375 
L 18.72 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-41" d="M 288 0 
Q 225 0 225 84 
Q 250 225 306 225 
Q 566 225 755 328 
Q 944 431 1081 647 
Q 1094 659 1094 659 
L 3378 4513 
Q 3428 4581 3500 4581 
L 3584 4581 
Q 3603 4581 3622 4573 
Q 3641 4566 3655 4548 
Q 3669 4531 3669 4513 
L 4056 378 
Q 4056 350 4084 294 
Q 4147 225 4563 225 
Q 4628 225 4628 141 
Q 4606 56 4592 28 
Q 4578 0 4519 0 
L 2919 0 
Q 2859 0 2859 84 
Q 2894 225 2944 225 
Q 3450 225 3481 397 
L 3384 1453 
L 1806 1453 
L 1294 594 
Q 1247 525 1247 434 
Q 1247 322 1355 273 
Q 1463 225 1594 225 
Q 1656 225 1656 141 
Q 1634 50 1621 25 
Q 1609 0 1550 0 
L 288 0 
z
M 1931 1678 
L 3359 1678 
L 3169 3750 
L 1931 1678 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-77" d="M 691 744 
Q 691 878 727 1053 
Q 763 1228 806 1364 
Q 850 1500 954 1781 
Q 1059 2063 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1441 1853 1339 1581 
Q 1238 1309 1181 1087 
Q 1125 866 1125 659 
Q 1125 409 1256 253 
Q 1388 97 1638 97 
Q 1978 97 2203 616 
Q 2194 653 2194 722 
Q 2194 894 2247 1113 
L 2606 2553 
Q 2628 2638 2706 2698 
Q 2784 2759 2875 2759 
Q 2950 2759 3008 2709 
Q 3066 2659 3066 2578 
Q 3066 2541 3059 2528 
L 2700 1100 
Q 2638 844 2638 641 
Q 2638 400 2748 248 
Q 2859 97 3097 97 
Q 3509 97 3775 641 
Q 3875 834 3998 1212 
Q 4122 1591 4122 1791 
Q 4122 1975 4062 2083 
Q 4003 2191 3898 2316 
Q 3794 2441 3794 2503 
Q 3794 2625 3898 2729 
Q 4003 2834 4128 2834 
Q 4281 2834 4348 2693 
Q 4416 2553 4416 2375 
Q 4416 2159 4344 1826 
Q 4272 1494 4162 1158 
Q 4053 822 3956 622 
Q 3606 -72 3084 -72 
Q 2816 -72 2594 31 
Q 2372 134 2266 359 
Q 2163 175 1995 51 
Q 1828 -72 1625 -72 
Q 1203 -72 947 129 
Q 691 331 691 744 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-41" transform="translate(0 0.421875)"/>
    <use xlink:href="#Cmmi10-77" transform="translate(75 -16.584375) scale(0.7)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0013", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="28.08" height="14.49375" viewBox="0 0 28.08 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 28.08 14.49375 
L 28.08 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-7a" d="M 313 -72 
Q 263 -72 263 -13 
Q 263 19 275 31 
Q 447 328 689 598 
Q 931 869 1239 1145 
Q 1547 1422 1858 1700 
Q 2169 1978 2363 2194 
L 2338 2194 
Q 2197 2194 1925 2284 
Q 1653 2375 1497 2375 
Q 1328 2375 1168 2301 
Q 1009 2228 966 2075 
Q 956 2028 916 2028 
L 838 2028 
Q 788 2028 788 2094 
L 788 2113 
Q 838 2300 952 2462 
Q 1066 2625 1233 2726 
Q 1400 2828 1581 2828 
Q 1709 2828 1793 2770 
Q 1878 2713 1990 2591 
Q 2103 2469 2173 2416 
Q 2244 2363 2350 2363 
Q 2491 2363 2602 2491 
Q 2713 2619 2822 2809 
Q 2841 2828 2869 2828 
L 2944 2828 
Q 2966 2828 2980 2812 
Q 2994 2797 2994 2772 
Q 2994 2750 2981 2731 
Q 2809 2434 2579 2176 
Q 2350 1919 1979 1586 
Q 1609 1253 1354 1023 
Q 1100 794 878 550 
Q 928 563 1013 563 
Q 1169 563 1439 473 
Q 1709 384 1856 384 
Q 2016 384 2178 453 
Q 2341 522 2459 647 
Q 2578 772 2619 934 
Q 2634 978 2669 978 
L 2747 978 
Q 2772 978 2787 958 
Q 2803 938 2803 916 
Q 2803 909 2797 897 
Q 2738 653 2591 433 
Q 2444 213 2230 70 
Q 2016 -72 1772 -72 
Q 1650 -72 1565 -15 
Q 1481 41 1367 164 
Q 1253 288 1181 342 
Q 1109 397 1006 397 
Q 688 397 434 -50 
Q 413 -72 391 -72 
L 313 -72 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-30" d="M 1600 -141 
Q 816 -141 533 504 
Q 250 1150 250 2041 
Q 250 2597 351 3087 
Q 453 3578 754 3920 
Q 1056 4263 1600 4263 
Q 2022 4263 2290 4056 
Q 2559 3850 2700 3523 
Q 2841 3197 2892 2823 
Q 2944 2450 2944 2041 
Q 2944 1491 2842 1011 
Q 2741 531 2444 195 
Q 2147 -141 1600 -141 
z
M 1600 25 
Q 1956 25 2131 390 
Q 2306 756 2347 1200 
Q 2388 1644 2388 2144 
Q 2388 2625 2347 3031 
Q 2306 3438 2132 3767 
Q 1959 4097 1600 4097 
Q 1238 4097 1063 3765 
Q 888 3434 847 3029 
Q 806 2625 806 2144 
Q 806 1788 823 1472 
Q 841 1156 916 820 
Q 991 484 1158 254 
Q 1325 25 1600 25 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-7a" transform="translate(0 0.390625)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(64.042969 0.390625)"/>
    <use xlink:href="#Cmr10-30" transform="translate(159.287109 0.390625)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0014", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="27.72" height="14.49375" viewBox="0 0 27.72 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 27.72 14.49375 
L 27.72 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.53375) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-b3" d="M 1131 -997 
Q 1147 -922 1222 -922 
Q 1234 -922 1332 -986 
Q 1431 -1050 1542 -1098 
Q 1653 -1147 1784 -1147 
Q 1922 -1147 2014 -1019 
Q 2106 -891 2106 -744 
Q 2106 -597 2009 -494 
Q 1913 -391 1766 -341 
L 1113 -122 
Q 713 16 503 317 
Q 294 619 294 1050 
Q 294 1416 426 1831 
Q 559 2247 793 2637 
Q 1028 3028 1334 3339 
Q 1641 3650 1972 3822 
Q 1906 3953 1906 4128 
Q 1906 4475 2041 4475 
Q 2075 4475 2100 4450 
Q 2125 4425 2125 4391 
Q 2125 4344 2109 4245 
Q 2094 4147 2094 4122 
Q 2094 4006 2131 3897 
Q 2297 3963 2438 3963 
Q 3028 3963 3028 3781 
Q 3028 3566 2375 3566 
Q 2181 3566 2069 3681 
Q 1794 3525 1539 3244 
Q 1284 2963 1087 2613 
Q 891 2263 781 1906 
Q 672 1550 672 1228 
Q 672 538 1300 319 
L 1984 91 
Q 2200 25 2336 -139 
Q 2472 -303 2472 -531 
Q 2472 -716 2378 -898 
Q 2284 -1081 2125 -1197 
Q 1966 -1313 1772 -1313 
Q 1619 -1313 1375 -1211 
Q 1131 -1109 1131 -997 
z
M 2247 3763 
Q 2241 3763 2303 3738 
Q 2331 3738 2348 3736 
Q 2366 3734 2388 3731 
Q 2694 3731 2828 3769 
Q 2706 3794 2438 3794 
Q 2350 3794 2247 3763 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-30" d="M 1600 -141 
Q 816 -141 533 504 
Q 250 1150 250 2041 
Q 250 2597 351 3087 
Q 453 3578 754 3920 
Q 1056 4263 1600 4263 
Q 2022 4263 2290 4056 
Q 2559 3850 2700 3523 
Q 2841 3197 2892 2823 
Q 2944 2450 2944 2041 
Q 2944 1491 2842 1011 
Q 2741 531 2444 195 
Q 2147 -141 1600 -141 
z
M 1600 25 
Q 1956 25 2131 390 
Q 2306 756 2347 1200 
Q 2388 1644 2388 2144 
Q 2388 2625 2347 3031 
Q 2306 3438 2132 3767 
Q 1959 4097 1600 4097 
Q 1238 4097 1063 3765 
Q 888 3434 847 3029 
Q 806 2625 806 2144 
Q 806 1788 823 1472 
Q 841 1156 916 820 
Q 991 484 1158 254 
Q 1325 25 1600 25 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-b3" transform="translate(0 0.078125)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(61.259766 0.078125)"/>
    <use xlink:href="#Cmr10-30" transform="translate(156.503906 0.078125)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0015", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="45.12" height="14.88" viewBox="0 0 45.12 14.88" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.88 
L 45.12 14.88 
L 45.12 -0 
L 0 -0 
L 0 14.88 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.44) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-53" d="M 391 -141 
Q 372 -141 356 -119 
Q 341 -97 341 -78 
L 709 1416 
Q 722 1453 763 1453 
L 838 1453 
Q 863 1453 877 1434 
Q 891 1416 891 1388 
Q 838 1169 838 997 
Q 838 534 1156 309 
Q 1475 84 1959 84 
Q 2169 84 2372 187 
Q 2575 291 2726 456 
Q 2878 622 2968 826 
Q 3059 1031 3059 1241 
Q 3059 1466 2940 1642 
Q 2822 1819 2613 1869 
L 1831 2075 
Q 1516 2159 1328 2414 
Q 1141 2669 1141 2988 
Q 1141 3372 1369 3728 
Q 1597 4084 1964 4298 
Q 2331 4513 2713 4513 
Q 3006 4513 3251 4405 
Q 3497 4297 3628 4063 
L 3994 4494 
Q 4031 4513 4038 4513 
L 4078 4513 
Q 4103 4513 4118 4491 
Q 4134 4469 4134 4447 
L 3763 2963 
Q 3753 2919 3713 2919 
L 3634 2919 
Q 3578 2919 3578 2988 
Q 3609 3191 3609 3341 
Q 3609 3638 3507 3858 
Q 3406 4078 3201 4192 
Q 2997 4306 2694 4306 
Q 2438 4306 2184 4159 
Q 1931 4013 1775 3769 
Q 1619 3525 1619 3263 
Q 1619 3056 1739 2897 
Q 1859 2738 2059 2681 
L 2841 2478 
Q 3053 2422 3211 2280 
Q 3369 2138 3450 1942 
Q 3531 1747 3531 1516 
Q 3531 1213 3403 917 
Q 3275 622 3045 378 
Q 2816 134 2525 -3 
Q 2234 -141 1931 -141 
Q 1169 -141 838 306 
L 481 -122 
Q 444 -141 434 -141 
L 391 -141 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-28" d="M 1984 -1588 
Q 1628 -1306 1370 -942 
Q 1113 -578 948 -165 
Q 784 247 703 697 
Q 622 1147 622 1600 
Q 622 2059 703 2509 
Q 784 2959 951 3375 
Q 1119 3791 1378 4153 
Q 1638 4516 1984 4788 
Q 1984 4800 2016 4800 
L 2075 4800 
Q 2094 4800 2109 4783 
Q 2125 4766 2125 4744 
Q 2125 4716 2113 4703 
Q 1800 4397 1592 4047 
Q 1384 3697 1257 3301 
Q 1131 2906 1075 2482 
Q 1019 2059 1019 1600 
Q 1019 -434 2106 -1491 
Q 2125 -1509 2125 -1544 
Q 2125 -1559 2108 -1579 
Q 2091 -1600 2075 -1600 
L 2016 -1600 
Q 1984 -1600 1984 -1588 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-30" d="M 1600 -141 
Q 816 -141 533 504 
Q 250 1150 250 2041 
Q 250 2597 351 3087 
Q 453 3578 754 3920 
Q 1056 4263 1600 4263 
Q 2022 4263 2290 4056 
Q 2559 3850 2700 3523 
Q 2841 3197 2892 2823 
Q 2944 2450 2944 2041 
Q 2944 1491 2842 1011 
Q 2741 531 2444 195 
Q 2147 -141 1600 -141 
z
M 1600 25 
Q 1956 25 2131 390 
Q 2306 756 2347 1200 
Q 2388 1644 2388 2144 
Q 2388 2625 2347 3031 
Q 2306 3438 2132 3767 
Q 1959 4097 1600 4097 
Q 1238 4097 1063 3765 
Q 888 3434 847 3029 
Q 806 2625 806 2144 
Q 806 1788 823 1472 
Q 841 1156 916 820 
Q 991 484 1158 254 
Q 1325 25 1600 25 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-29" d="M 416 -1600 
Q 359 -1600 359 -1544 
Q 359 -1516 372 -1503 
Q 1466 -434 1466 1600 
Q 1466 3634 384 4691 
Q 359 4706 359 4744 
Q 359 4766 376 4783 
Q 394 4800 416 4800 
L 475 4800 
Q 494 4800 506 4788 
Q 966 4425 1272 3906 
Q 1578 3388 1720 2800 
Q 1863 2213 1863 1600 
Q 1863 1147 1786 708 
Q 1709 269 1542 -157 
Q 1375 -584 1119 -945 
Q 863 -1306 506 -1588 
Q 494 -1600 475 -1600 
L 416 -1600 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-53"/>
    <use xlink:href="#Cmr10-28" transform="translate(61.279297 0)"/>
    <use xlink:href="#Cmr10-30" transform="translate(100.097656 0)"/>
    <use xlink:href="#Cmr10-29" transform="translate(150.097656 0)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(206.474609 0)"/>
    <use xlink:href="#Cmr10-31" transform="translate(301.71875 0)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0016", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="13.44" height="14.49375" viewBox="0 0 13.44 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 13.44 14.49375 
L 13.44 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-6d" d="M 494 109 
Q 494 147 500 166 
L 978 2075 
Q 1025 2253 1025 2388 
Q 1025 2663 838 2663 
Q 638 2663 541 2423 
Q 444 2184 353 1819 
Q 353 1800 334 1789 
Q 316 1778 300 1778 
L 225 1778 
Q 203 1778 187 1801 
Q 172 1825 172 1844 
Q 241 2122 305 2315 
Q 369 2509 505 2668 
Q 641 2828 844 2828 
Q 1084 2828 1268 2676 
Q 1453 2525 1453 2291 
Q 1644 2541 1900 2684 
Q 2156 2828 2444 2828 
Q 2747 2828 2967 2673 
Q 3188 2519 3188 2234 
Q 3384 2513 3648 2670 
Q 3913 2828 4225 2828 
Q 4556 2828 4757 2648 
Q 4959 2469 4959 2138 
Q 4959 1875 4842 1503 
Q 4725 1131 4550 672 
Q 4459 450 4459 288 
Q 4459 97 4609 97 
Q 4859 97 5025 365 
Q 5191 634 5259 941 
Q 5278 978 5313 978 
L 5388 978 
Q 5413 978 5430 961 
Q 5447 944 5447 922 
Q 5447 916 5441 903 
Q 5353 541 5136 234 
Q 4919 -72 4594 -72 
Q 4369 -72 4209 83 
Q 4050 238 4050 459 
Q 4050 572 4103 709 
Q 4284 1191 4404 1569 
Q 4525 1947 4525 2234 
Q 4525 2413 4453 2538 
Q 4381 2663 4213 2663 
Q 3863 2663 3606 2448 
Q 3350 2234 3163 1881 
Q 3150 1819 3144 1784 
L 2731 141 
Q 2709 53 2632 -9 
Q 2556 -72 2463 -72 
Q 2388 -72 2330 -22 
Q 2272 28 2272 109 
Q 2272 147 2278 166 
L 2688 1797 
Q 2753 2059 2753 2234 
Q 2753 2413 2679 2538 
Q 2606 2663 2431 2663 
Q 2197 2663 2000 2559 
Q 1803 2456 1656 2286 
Q 1509 2116 1388 1881 
L 953 141 
Q 931 53 854 -9 
Q 778 -72 684 -72 
Q 606 -72 550 -22 
Q 494 28 494 109 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-6d" transform="translate(0 0.8125)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0017", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="85.08" height="35.64" viewBox="0 0 85.08 35.64" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 35.64 
L 85.08 35.64 
L 85.08 0 
L 0 0 
L 0 35.64 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 22.56) scale(0.12 -0.12)">
    <defs>
     <path id="Cmex10-5a" d="M 678 -13894 
Q 838 -14053 1069 -14053 
Q 1300 -14053 1490 -13736 
Q 1681 -13419 1825 -12944 
Q 1969 -12469 2036 -12148 
Q 2103 -11828 2203 -11322 
Q 2294 -10850 2378 -10375 
Q 2463 -9900 2552 -9364 
Q 2641 -8828 2739 -8276 
Q 2838 -7725 2963 -7103 
Q 3131 -6284 3204 -5932 
Q 3278 -5581 3428 -4917 
Q 3578 -4253 3626 -4042 
Q 3675 -3831 3903 -2888 
L 3988 -2553 
Q 4131 -1991 4209 -1702 
Q 4288 -1413 4452 -995 
Q 4616 -578 4837 -289 
Q 5059 0 5325 0 
Q 5513 0 5673 -84 
Q 5834 -169 5934 -316 
Q 6034 -463 6034 -653 
Q 6034 -791 5943 -881 
Q 5853 -972 5716 -972 
Q 5575 -972 5481 -881 
Q 5388 -791 5388 -653 
Q 5388 -513 5481 -419 
Q 5575 -325 5716 -325 
Q 5550 -166 5331 -166 
Q 5213 -166 5070 -512 
Q 4928 -859 4808 -1329 
Q 4688 -1800 4623 -2114 
Q 4559 -2428 4469 -2900 
Q 4363 -3434 4292 -3831 
Q 4222 -4228 4122 -4812 
Q 4022 -5397 3926 -5925 
Q 3831 -6453 3700 -7116 
Q 3616 -7534 3456 -8292 
Q 3297 -9050 3245 -9278 
Q 3194 -9506 2983 -10393 
Q 2772 -11281 2759 -11334 
L 2681 -11628 
Q 2516 -12306 2348 -12820 
Q 2181 -13334 1857 -13778 
Q 1534 -14222 1069 -14222 
Q 791 -14222 575 -14034 
Q 359 -13847 359 -13575 
Q 359 -13434 453 -13340 
Q 547 -13247 684 -13247 
Q 775 -13247 848 -13290 
Q 922 -13334 964 -13409 
Q 1006 -13484 1006 -13575 
Q 1006 -13713 912 -13803 
Q 819 -13894 678 -13894 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-4c" d="M 300 0 
Q 238 0 238 84 
Q 241 100 250 139 
Q 259 178 276 201 
Q 294 225 319 225 
Q 709 225 863 269 
Q 947 297 984 441 
L 1863 3956 
Q 1875 4019 1875 4044 
Q 1875 4113 1797 4122 
Q 1678 4147 1338 4147 
Q 1275 4147 1275 4231 
Q 1297 4313 1309 4342 
Q 1322 4372 1381 4372 
L 3272 4372 
Q 3328 4372 3328 4288 
Q 3319 4222 3306 4184 
Q 3294 4147 3244 4147 
Q 2772 4147 2613 4116 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1516 338 1516 275 
Q 1516 225 1734 225 
L 2328 225 
Q 2831 225 3143 425 
Q 3456 625 3606 876 
Q 3756 1128 3857 1398 
Q 3959 1669 4006 1678 
L 4063 1678 
Q 4128 1678 4128 1594 
L 3559 44 
Q 3550 0 3500 0 
L 300 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-30" d="M 1600 -141 
Q 816 -141 533 504 
Q 250 1150 250 2041 
Q 250 2597 351 3087 
Q 453 3578 754 3920 
Q 1056 4263 1600 4263 
Q 2022 4263 2290 4056 
Q 2559 3850 2700 3523 
Q 2841 3197 2892 2823 
Q 2944 2450 2944 2041 
Q 2944 1491 2842 1011 
Q 2741 531 2444 195 
Q 2147 -141 1600 -141 
z
M 1600 25 
Q 1956 25 2131 390 
Q 2306 756 2347 1200 
Q 2388 1644 2388 2144 
Q 2388 2625 2347 3031 
Q 2306 3438 2132 3767 
Q 1959 4097 1600 4097 
Q 1238 4097 1063 3765 
Q 888 3434 847 3029 
Q 806 2625 806 2144 
Q 806 1788 823 1472 
Q 841 1156 916 820 
Q 991 484 1158 254 
Q 1325 25 1600 25 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-64" d="M 1563 -72 
Q 1184 -72 871 133 
Q 559 338 386 672 
Q 213 1006 213 1381 
Q 213 1769 402 2101 
Q 591 2434 916 2631 
Q 1241 2828 1631 2828 
Q 1866 2828 2075 2729 
Q 2284 2631 2438 2456 
L 2438 3788 
Q 2438 3959 2386 4036 
Q 2334 4113 2239 4130 
Q 2144 4147 1941 4147 
L 1941 4372 
L 2888 4441 
L 2888 581 
Q 2888 413 2939 336 
Q 2991 259 3086 242 
Q 3181 225 3384 225 
L 3384 0 
L 2419 -72 
L 2419 331 
Q 2253 141 2025 34 
Q 1797 -72 1563 -72 
z
M 909 556 
Q 1019 347 1201 222 
Q 1384 97 1600 97 
Q 1866 97 2087 250 
Q 2309 403 2419 647 
L 2419 2181 
Q 2344 2322 2230 2433 
Q 2116 2544 1973 2603 
Q 1831 2663 1672 2663 
Q 1338 2663 1134 2473 
Q 931 2284 850 1990 
Q 769 1697 769 1375 
Q 769 1119 795 928 
Q 822 738 909 556 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-78" d="M 500 184 
Q 613 97 819 97 
Q 1019 97 1172 289 
Q 1325 481 1381 709 
L 1672 1844 
Q 1741 2153 1741 2266 
Q 1741 2425 1652 2544 
Q 1563 2663 1403 2663 
Q 1200 2663 1022 2536 
Q 844 2409 722 2214 
Q 600 2019 550 1819 
Q 538 1778 500 1778 
L 422 1778 
Q 372 1778 372 1838 
L 372 1856 
Q 434 2094 584 2320 
Q 734 2547 951 2687 
Q 1169 2828 1416 2828 
Q 1650 2828 1839 2703 
Q 2028 2578 2106 2363 
Q 2216 2559 2386 2693 
Q 2556 2828 2759 2828 
Q 2897 2828 3040 2779 
Q 3184 2731 3275 2631 
Q 3366 2531 3366 2381 
Q 3366 2219 3261 2101 
Q 3156 1984 2994 1984 
Q 2891 1984 2822 2050 
Q 2753 2116 2753 2216 
Q 2753 2350 2845 2451 
Q 2938 2553 3066 2572 
Q 2950 2663 2747 2663 
Q 2541 2663 2389 2472 
Q 2238 2281 2175 2047 
L 1894 916 
Q 1825 659 1825 494 
Q 1825 331 1917 214 
Q 2009 97 2163 97 
Q 2463 97 2698 361 
Q 2934 625 3009 941 
Q 3022 978 3059 978 
L 3138 978 
Q 3163 978 3178 961 
Q 3194 944 3194 922 
Q 3194 916 3188 903 
Q 3097 522 2806 225 
Q 2516 -72 2150 -72 
Q 1916 -72 1727 54 
Q 1538 181 1459 397 
Q 1359 209 1182 68 
Q 1006 -72 806 -72 
Q 669 -72 523 -23 
Q 378 25 287 125 
Q 197 225 197 378 
Q 197 528 301 651 
Q 406 775 563 775 
Q 669 775 741 711 
Q 813 647 813 544 
Q 813 409 723 309 
Q 634 209 500 184 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-32" d="M 319 0 
L 319 172 
Q 319 188 331 206 
L 1325 1306 
Q 1550 1550 1690 1715 
Q 1831 1881 1968 2097 
Q 2106 2313 2186 2536 
Q 2266 2759 2266 3009 
Q 2266 3272 2169 3511 
Q 2072 3750 1880 3894 
Q 1688 4038 1416 4038 
Q 1138 4038 916 3870 
Q 694 3703 603 3438 
Q 628 3444 672 3444 
Q 816 3444 917 3347 
Q 1019 3250 1019 3097 
Q 1019 2950 917 2848 
Q 816 2747 672 2747 
Q 522 2747 420 2851 
Q 319 2956 319 3097 
Q 319 3338 409 3548 
Q 500 3759 670 3923 
Q 841 4088 1055 4175 
Q 1269 4263 1509 4263 
Q 1875 4263 2190 4108 
Q 2506 3953 2690 3670 
Q 2875 3388 2875 3009 
Q 2875 2731 2753 2481 
Q 2631 2231 2440 2026 
Q 2250 1822 1953 1562 
Q 1656 1303 1563 1216 
L 838 519 
L 1453 519 
Q 1906 519 2211 526 
Q 2516 534 2534 550 
Q 2609 631 2688 1141 
L 2875 1141 
L 2694 0 
L 319 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-a1" d="M 653 1472 
Q 600 1472 565 1512 
Q 531 1553 531 1600 
Q 531 1647 565 1687 
Q 600 1728 653 1728 
L 4325 1728 
Q 4375 1728 4408 1687 
Q 4441 1647 4441 1600 
Q 4441 1553 4408 1512 
Q 4375 1472 4325 1472 
L 653 1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-bb" d="M 1044 -997 
Q 1053 -922 1131 -922 
Q 1138 -922 1252 -984 
Q 1366 -1047 1503 -1097 
Q 1641 -1147 1778 -1147 
Q 1897 -1147 1978 -1045 
Q 2059 -944 2059 -825 
Q 2059 -656 1881 -588 
L 794 -166 
Q 513 -56 330 161 
Q 147 378 147 653 
Q 147 900 278 1167 
Q 409 1434 615 1651 
Q 822 1869 1056 2003 
Q 869 2116 764 2292 
Q 659 2469 659 2681 
Q 659 2906 751 3100 
Q 844 3294 1003 3453 
Q 1163 3613 1359 3723 
Q 1556 3834 1759 3891 
Q 1728 4022 1728 4128 
Q 1728 4475 1863 4475 
Q 1897 4475 1922 4450 
Q 1947 4425 1947 4391 
Q 1947 4359 1930 4253 
Q 1913 4147 1913 4122 
Q 1913 4013 1941 3928 
Q 2106 3963 2259 3963 
Q 2847 3963 2847 3781 
Q 2847 3566 2194 3566 
Q 1994 3566 1869 3700 
Q 1684 3606 1528 3434 
Q 1372 3263 1284 3052 
Q 1197 2841 1197 2625 
Q 1197 2325 1369 2144 
Q 1597 2222 1825 2222 
Q 2413 2222 2413 2041 
Q 2413 1825 1759 1825 
Q 1494 1825 1259 1906 
Q 975 1753 737 1440 
Q 500 1128 500 838 
Q 500 650 636 508 
Q 772 366 972 281 
L 2106 -159 
Q 2253 -216 2345 -339 
Q 2438 -463 2438 -622 
Q 2438 -884 2236 -1098 
Q 2034 -1313 1772 -1313 
Q 1691 -1313 1506 -1269 
Q 1322 -1225 1183 -1153 
Q 1044 -1081 1044 -997 
z
M 1563 2022 
Q 1647 1991 1772 1991 
Q 2081 1991 2216 2028 
Q 2094 2053 1819 2053 
Q 1709 2053 1563 2022 
z
M 2053 3769 
Q 2109 3731 2209 3731 
Q 2516 3731 2650 3769 
L 2053 3769 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmex10-5a" transform="translate(0 145.1875)"/>
    <use xlink:href="#Cmmi10-4c" transform="translate(108.600273 128.18125) scale(0.7)"/>
    <use xlink:href="#Cmr10-30" transform="translate(47.934336 -94.0375) scale(0.7)"/>
    <use xlink:href="#Cmr10-64" transform="translate(156.212578 0.744792)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(211.730156 0.744792)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(286.368828 0.744792)"/>
    <use xlink:href="#Cmmi10-4c" transform="translate(381.612969 38.244792) scale(0.7)"/>
    <use xlink:href="#Cmr10-32" transform="translate(387.612969 -39.631771) scale(0.7)"/>
    <use xlink:href="#Cmex10-5a" transform="translate(441.725273 145.1875)"/>
    <use xlink:href="#Cmr10-31" transform="translate(550.325547 128.18125) scale(0.7)"/>
    <use xlink:href="#Cmsy10-a1" transform="translate(489.659609 -94.0375) scale(0.7)"/>
    <use xlink:href="#Cmr10-31" transform="translate(544.039492 -94.0375) scale(0.7)"/>
    <use xlink:href="#Cmr10-64" transform="translate(585.325547 0.744792)"/>
    <use xlink:href="#Cmmi10-bb" transform="translate(640.843125 0.744792)"/>
    <path d="M 381.612969 13.244792 
L 381.612969 19.494792 
L 429.225273 19.494792 
L 429.225273 13.244792 
L 381.612969 13.244792 
z
"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0018", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="112.92" height="35.28" viewBox="0 0 112.92 35.28" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 35.28 
L 112.92 35.28 
L 112.92 0 
L 0 0 
L 0 35.28 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 22.44) scale(0.12 -0.12)">
    <defs>
     <path id="Cmex10-5a" d="M 678 -13894 
Q 838 -14053 1069 -14053 
Q 1300 -14053 1490 -13736 
Q 1681 -13419 1825 -12944 
Q 1969 -12469 2036 -12148 
Q 2103 -11828 2203 -11322 
Q 2294 -10850 2378 -10375 
Q 2463 -9900 2552 -9364 
Q 2641 -8828 2739 -8276 
Q 2838 -7725 2963 -7103 
Q 3131 -6284 3204 -5932 
Q 3278 -5581 3428 -4917 
Q 3578 -4253 3626 -4042 
Q 3675 -3831 3903 -2888 
L 3988 -2553 
Q 4131 -1991 4209 -1702 
Q 4288 -1413 4452 -995 
Q 4616 -578 4837 -289 
Q 5059 0 5325 0 
Q 5513 0 5673 -84 
Q 5834 -169 5934 -316 
Q 6034 -463 6034 -653 
Q 6034 -791 5943 -881 
Q 5853 -972 5716 -972 
Q 5575 -972 5481 -881 
Q 5388 -791 5388 -653 
Q 5388 -513 5481 -419 
Q 5575 -325 5716 -325 
Q 5550 -166 5331 -166 
Q 5213 -166 5070 -512 
Q 4928 -859 4808 -1329 
Q 4688 -1800 4623 -2114 
Q 4559 -2428 4469 -2900 
Q 4363 -3434 4292 -3831 
Q 4222 -4228 4122 -4812 
Q 4022 -5397 3926 -5925 
Q 3831 -6453 3700 -7116 
Q 3616 -7534 3456 -8292 
Q 3297 -9050 3245 -9278 
Q 3194 -9506 2983 -10393 
Q 2772 -11281 2759 -11334 
L 2681 -11628 
Q 2516 -12306 2348 -12820 
Q 2181 -13334 1857 -13778 
Q 1534 -14222 1069 -14222 
Q 791 -14222 575 -14034 
Q 359 -13847 359 -13575 
Q 359 -13434 453 -13340 
Q 547 -13247 684 -13247 
Q 775 -13247 848 -13290 
Q 922 -13334 964 -13409 
Q 1006 -13484 1006 -13575 
Q 1006 -13713 912 -13803 
Q 819 -13894 678 -13894 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-a1" d="M 653 1472 
Q 600 1472 565 1512 
Q 531 1553 531 1600 
Q 531 1647 565 1687 
Q 600 1728 653 1728 
L 4325 1728 
Q 4375 1728 4408 1687 
Q 4441 1647 4441 1600 
Q 4441 1553 4408 1512 
Q 4375 1472 4325 1472 
L 653 1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-28" d="M 1984 -1588 
Q 1628 -1306 1370 -942 
Q 1113 -578 948 -165 
Q 784 247 703 697 
Q 622 1147 622 1600 
Q 622 2059 703 2509 
Q 784 2959 951 3375 
Q 1119 3791 1378 4153 
Q 1638 4516 1984 4788 
Q 1984 4800 2016 4800 
L 2075 4800 
Q 2094 4800 2109 4783 
Q 2125 4766 2125 4744 
Q 2125 4716 2113 4703 
Q 1800 4397 1592 4047 
Q 1384 3697 1257 3301 
Q 1131 2906 1075 2482 
Q 1019 2059 1019 1600 
Q 1019 -434 2106 -1491 
Q 2125 -1509 2125 -1544 
Q 2125 -1559 2108 -1579 
Q 2091 -1600 2075 -1600 
L 2016 -1600 
Q 1984 -1600 1984 -1588 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-6a" d="M 763 -1484 
L 763 4684 
Q 763 4734 800 4767 
Q 838 4800 891 4800 
Q 938 4800 978 4767 
Q 1019 4734 1019 4684 
L 1019 -1484 
Q 1019 -1534 978 -1567 
Q 938 -1600 891 -1600 
Q 838 -1600 800 -1567 
Q 763 -1534 763 -1484 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-bb" d="M 1044 -997 
Q 1053 -922 1131 -922 
Q 1138 -922 1252 -984 
Q 1366 -1047 1503 -1097 
Q 1641 -1147 1778 -1147 
Q 1897 -1147 1978 -1045 
Q 2059 -944 2059 -825 
Q 2059 -656 1881 -588 
L 794 -166 
Q 513 -56 330 161 
Q 147 378 147 653 
Q 147 900 278 1167 
Q 409 1434 615 1651 
Q 822 1869 1056 2003 
Q 869 2116 764 2292 
Q 659 2469 659 2681 
Q 659 2906 751 3100 
Q 844 3294 1003 3453 
Q 1163 3613 1359 3723 
Q 1556 3834 1759 3891 
Q 1728 4022 1728 4128 
Q 1728 4475 1863 4475 
Q 1897 4475 1922 4450 
Q 1947 4425 1947 4391 
Q 1947 4359 1930 4253 
Q 1913 4147 1913 4122 
Q 1913 4013 1941 3928 
Q 2106 3963 2259 3963 
Q 2847 3963 2847 3781 
Q 2847 3566 2194 3566 
Q 1994 3566 1869 3700 
Q 1684 3606 1528 3434 
Q 1372 3263 1284 3052 
Q 1197 2841 1197 2625 
Q 1197 2325 1369 2144 
Q 1597 2222 1825 2222 
Q 2413 2222 2413 2041 
Q 2413 1825 1759 1825 
Q 1494 1825 1259 1906 
Q 975 1753 737 1440 
Q 500 1128 500 838 
Q 500 650 636 508 
Q 772 366 972 281 
L 2106 -159 
Q 2253 -216 2345 -339 
Q 2438 -463 2438 -622 
Q 2438 -884 2236 -1098 
Q 2034 -1313 1772 -1313 
Q 1691 -1313 1506 -1269 
Q 1322 -1225 1183 -1153 
Q 1044 -1081 1044 -997 
z
M 1563 2022 
Q 1647 1991 1772 1991 
Q 2081 1991 2216 2028 
Q 2094 2053 1819 2053 
Q 1709 2053 1563 2022 
z
M 2053 3769 
Q 2109 3731 2209 3731 
Q 2516 3731 2650 3769 
L 2053 3769 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-6e" d="M 494 109 
Q 494 147 500 166 
L 978 2075 
Q 1025 2253 1025 2388 
Q 1025 2663 838 2663 
Q 638 2663 541 2423 
Q 444 2184 353 1819 
Q 353 1800 334 1789 
Q 316 1778 300 1778 
L 225 1778 
Q 203 1778 187 1801 
Q 172 1825 172 1844 
Q 241 2122 305 2315 
Q 369 2509 505 2668 
Q 641 2828 844 2828 
Q 1084 2828 1268 2676 
Q 1453 2525 1453 2291 
Q 1644 2541 1900 2684 
Q 2156 2828 2444 2828 
Q 2672 2828 2837 2750 
Q 3003 2672 3095 2514 
Q 3188 2356 3188 2138 
Q 3188 1875 3070 1503 
Q 2953 1131 2778 672 
Q 2688 463 2688 288 
Q 2688 97 2834 97 
Q 3084 97 3251 365 
Q 3419 634 3488 941 
Q 3500 978 3541 978 
L 3616 978 
Q 3641 978 3658 962 
Q 3675 947 3675 922 
Q 3675 916 3669 903 
Q 3581 541 3364 234 
Q 3147 -72 2822 -72 
Q 2597 -72 2437 83 
Q 2278 238 2278 459 
Q 2278 578 2328 709 
Q 2409 919 2514 1209 
Q 2619 1500 2686 1765 
Q 2753 2031 2753 2234 
Q 2753 2413 2679 2538 
Q 2606 2663 2431 2663 
Q 2197 2663 2000 2559 
Q 1803 2456 1656 2286 
Q 1509 2116 1388 1881 
L 953 141 
Q 931 53 854 -9 
Q 778 -72 684 -72 
Q 606 -72 550 -22 
Q 494 28 494 109 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-29" d="M 416 -1600 
Q 359 -1600 359 -1544 
Q 359 -1516 372 -1503 
Q 1466 -434 1466 1600 
Q 1466 3634 384 4691 
Q 359 4706 359 4744 
Q 359 4766 376 4783 
Q 394 4800 416 4800 
L 475 4800 
Q 494 4800 506 4788 
Q 966 4425 1272 3906 
Q 1578 3388 1720 2800 
Q 1863 2213 1863 1600 
Q 1863 1147 1786 708 
Q 1709 269 1542 -157 
Q 1375 -584 1119 -945 
Q 863 -1306 506 -1588 
Q 494 -1600 475 -1600 
L 416 -1600 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-64" d="M 1563 -72 
Q 1184 -72 871 133 
Q 559 338 386 672 
Q 213 1006 213 1381 
Q 213 1769 402 2101 
Q 591 2434 916 2631 
Q 1241 2828 1631 2828 
Q 1866 2828 2075 2729 
Q 2284 2631 2438 2456 
L 2438 3788 
Q 2438 3959 2386 4036 
Q 2334 4113 2239 4130 
Q 2144 4147 1941 4147 
L 1941 4372 
L 2888 4441 
L 2888 581 
Q 2888 413 2939 336 
Q 2991 259 3086 242 
Q 3181 225 3384 225 
L 3384 0 
L 2419 -72 
L 2419 331 
Q 2253 141 2025 34 
Q 1797 -72 1563 -72 
z
M 909 556 
Q 1019 347 1201 222 
Q 1384 97 1600 97 
Q 1866 97 2087 250 
Q 2309 403 2419 647 
L 2419 2181 
Q 2344 2322 2230 2433 
Q 2116 2544 1973 2603 
Q 1831 2663 1672 2663 
Q 1338 2663 1134 2473 
Q 931 2284 850 1990 
Q 769 1697 769 1375 
Q 769 1119 795 928 
Q 822 738 909 556 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-32" d="M 319 0 
L 319 172 
Q 319 188 331 206 
L 1325 1306 
Q 1550 1550 1690 1715 
Q 1831 1881 1968 2097 
Q 2106 2313 2186 2536 
Q 2266 2759 2266 3009 
Q 2266 3272 2169 3511 
Q 2072 3750 1880 3894 
Q 1688 4038 1416 4038 
Q 1138 4038 916 3870 
Q 694 3703 603 3438 
Q 628 3444 672 3444 
Q 816 3444 917 3347 
Q 1019 3250 1019 3097 
Q 1019 2950 917 2848 
Q 816 2747 672 2747 
Q 522 2747 420 2851 
Q 319 2956 319 3097 
Q 319 3338 409 3548 
Q 500 3759 670 3923 
Q 841 4088 1055 4175 
Q 1269 4263 1509 4263 
Q 1875 4263 2190 4108 
Q 2506 3953 2690 3670 
Q 2875 3388 2875 3009 
Q 2875 2731 2753 2481 
Q 2631 2231 2440 2026 
Q 2250 1822 1953 1562 
Q 1656 1303 1563 1216 
L 838 519 
L 1453 519 
Q 1906 519 2211 526 
Q 2516 534 2534 550 
Q 2609 631 2688 1141 
L 2875 1141 
L 2694 0 
L 319 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-2b" d="M 481 1472 
Q 428 1472 393 1512 
Q 359 1553 359 1600 
Q 359 1647 393 1687 
Q 428 1728 481 1728 
L 2363 1728 
L 2363 3616 
Q 2363 3666 2400 3698 
Q 2438 3731 2491 3731 
Q 2538 3731 2578 3698 
Q 2619 3666 2619 3616 
L 2619 1728 
L 4500 1728 
Q 4547 1728 4581 1687 
Q 4616 1647 4616 1600 
Q 4616 1553 4581 1512 
Q 4547 1472 4500 1472 
L 2619 1472 
L 2619 -416 
Q 2619 -466 2578 -498 
Q 2538 -531 2491 -531 
Q 2438 -531 2400 -498 
Q 2363 -466 2363 -416 
L 2363 1472 
L 481 1472 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmex10-5a" transform="translate(0 145.379688)"/>
    <use xlink:href="#Cmr10-31" transform="translate(108.600273 128.373437) scale(0.7)"/>
    <use xlink:href="#Cmsy10-a1" transform="translate(47.934336 -93.845312) scale(0.7)"/>
    <use xlink:href="#Cmr10-31" transform="translate(102.314219 -93.845312) scale(0.7)"/>
    <use xlink:href="#Cmr10-28" transform="translate(143.600273 0.936979)"/>
    <use xlink:href="#Cmr10-31" transform="translate(182.418633 0.936979)"/>
    <use xlink:href="#Cmsy10-a1" transform="translate(249.977227 0.936979)"/>
    <use xlink:href="#Cmsy10-6a" transform="translate(345.221367 0.936979)"/>
    <use xlink:href="#Cmmi10-bb" transform="translate(372.906914 0.936979)"/>
    <use xlink:href="#Cmsy10-6a" transform="translate(416.608086 0.936979)"/>
    <use xlink:href="#Cmmi10-6e" transform="translate(448.757773 39.201042) scale(0.7)"/>
    <use xlink:href="#Cmr10-29" transform="translate(497.141953 0.936979)"/>
    <use xlink:href="#Cmr10-64" transform="translate(535.960312 0.936979)"/>
    <use xlink:href="#Cmmi10-bb" transform="translate(591.477891 0.936979)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(652.737656 0.936979)"/>
    <use xlink:href="#Cmr10-32" transform="translate(786.981797 39.224479) scale(0.7)"/>
    <use xlink:href="#Cmmi10-6e" transform="translate(821.981797 39.224479) scale(0.7)"/>
    <use xlink:href="#Cmmi10-6e" transform="translate(747.981797 -39.439583) scale(0.7)"/>
    <use xlink:href="#Cmr10-2b" transform="translate(802.279648 -39.439583) scale(0.7)"/>
    <use xlink:href="#Cmr10-31" transform="translate(868.950547 -39.439583) scale(0.7)"/>
    <path d="M 747.981797 13.436979 
L 747.981797 19.686979 
L 903.950547 19.686979 
L 903.950547 13.436979 
L 747.981797 13.436979 
z
"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0019", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="333.87" height="49.29" viewBox="0 0 333.87 49.29" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 49.29 
L 333.87 49.29 
L 333.87 0 
L 0 0 
L 0 49.29 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 31.36) scale(0.17 -0.17)">
    <defs>
     <path id="Cmmi10-41" d="M 288 0 
Q 225 0 225 84 
Q 250 225 306 225 
Q 566 225 755 328 
Q 944 431 1081 647 
Q 1094 659 1094 659 
L 3378 4513 
Q 3428 4581 3500 4581 
L 3584 4581 
Q 3603 4581 3622 4573 
Q 3641 4566 3655 4548 
Q 3669 4531 3669 4513 
L 4056 378 
Q 4056 350 4084 294 
Q 4147 225 4563 225 
Q 4628 225 4628 141 
Q 4606 56 4592 28 
Q 4578 0 4519 0 
L 2919 0 
Q 2859 0 2859 84 
Q 2894 225 2944 225 
Q 3450 225 3481 397 
L 3384 1453 
L 1806 1453 
L 1294 594 
Q 1247 525 1247 434 
Q 1247 322 1355 273 
Q 1463 225 1594 225 
Q 1656 225 1656 141 
Q 1634 50 1621 25 
Q 1609 0 1550 0 
L 288 0 
z
M 1931 1678 
L 3359 1678 
L 3169 3750 
L 1931 1678 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-77" d="M 691 744 
Q 691 878 727 1053 
Q 763 1228 806 1364 
Q 850 1500 954 1781 
Q 1059 2063 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1441 1853 1339 1581 
Q 1238 1309 1181 1087 
Q 1125 866 1125 659 
Q 1125 409 1256 253 
Q 1388 97 1638 97 
Q 1978 97 2203 616 
Q 2194 653 2194 722 
Q 2194 894 2247 1113 
L 2606 2553 
Q 2628 2638 2706 2698 
Q 2784 2759 2875 2759 
Q 2950 2759 3008 2709 
Q 3066 2659 3066 2578 
Q 3066 2541 3059 2528 
L 2700 1100 
Q 2638 844 2638 641 
Q 2638 400 2748 248 
Q 2859 97 3097 97 
Q 3509 97 3775 641 
Q 3875 834 3998 1212 
Q 4122 1591 4122 1791 
Q 4122 1975 4062 2083 
Q 4003 2191 3898 2316 
Q 3794 2441 3794 2503 
Q 3794 2625 3898 2729 
Q 4003 2834 4128 2834 
Q 4281 2834 4348 2693 
Q 4416 2553 4416 2375 
Q 4416 2159 4344 1826 
Q 4272 1494 4162 1158 
Q 4053 822 3956 622 
Q 3606 -72 3084 -72 
Q 2816 -72 2594 31 
Q 2372 134 2266 359 
Q 2163 175 1995 51 
Q 1828 -72 1625 -72 
Q 1203 -72 947 129 
Q 691 331 691 744 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmex10-5a" d="M 678 -13894 
Q 838 -14053 1069 -14053 
Q 1300 -14053 1490 -13736 
Q 1681 -13419 1825 -12944 
Q 1969 -12469 2036 -12148 
Q 2103 -11828 2203 -11322 
Q 2294 -10850 2378 -10375 
Q 2463 -9900 2552 -9364 
Q 2641 -8828 2739 -8276 
Q 2838 -7725 2963 -7103 
Q 3131 -6284 3204 -5932 
Q 3278 -5581 3428 -4917 
Q 3578 -4253 3626 -4042 
Q 3675 -3831 3903 -2888 
L 3988 -2553 
Q 4131 -1991 4209 -1702 
Q 4288 -1413 4452 -995 
Q 4616 -578 4837 -289 
Q 5059 0 5325 0 
Q 5513 0 5673 -84 
Q 5834 -169 5934 -316 
Q 6034 -463 6034 -653 
Q 6034 -791 5943 -881 
Q 5853 -972 5716 -972 
Q 5575 -972 5481 -881 
Q 5388 -791 5388 -653 
Q 5388 -513 5481 -419 
Q 5575 -325 5716 -325 
Q 5550 -166 5331 -166 
Q 5213 -166 5070 -512 
Q 4928 -859 4808 -1329 
Q 4688 -1800 4623 -2114 
Q 4559 -2428 4469 -2900 
Q 4363 -3434 4292 -3831 
Q 4222 -4228 4122 -4812 
Q 4022 -5397 3926 -5925 
Q 3831 -6453 3700 -7116 
Q 3616 -7534 3456 -8292 
Q 3297 -9050 3245 -9278 
Q 3194 -9506 2983 -10393 
Q 2772 -11281 2759 -11334 
L 2681 -11628 
Q 2516 -12306 2348 -12820 
Q 2181 -13334 1857 -13778 
Q 1534 -14222 1069 -14222 
Q 791 -14222 575 -14034 
Q 359 -13847 359 -13575 
Q 359 -13434 453 -13340 
Q 547 -13247 684 -13247 
Q 775 -13247 848 -13290 
Q 922 -13334 964 -13409 
Q 1006 -13484 1006 -13575 
Q 1006 -13713 912 -13803 
Q 819 -13894 678 -13894 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-4c" d="M 300 0 
Q 238 0 238 84 
Q 241 100 250 139 
Q 259 178 276 201 
Q 294 225 319 225 
Q 709 225 863 269 
Q 947 297 984 441 
L 1863 3956 
Q 1875 4019 1875 4044 
Q 1875 4113 1797 4122 
Q 1678 4147 1338 4147 
Q 1275 4147 1275 4231 
Q 1297 4313 1309 4342 
Q 1322 4372 1381 4372 
L 3272 4372 
Q 3328 4372 3328 4288 
Q 3319 4222 3306 4184 
Q 3294 4147 3244 4147 
Q 2772 4147 2613 4116 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1516 338 1516 275 
Q 1516 225 1734 225 
L 2328 225 
Q 2831 225 3143 425 
Q 3456 625 3606 876 
Q 3756 1128 3857 1398 
Q 3959 1669 4006 1678 
L 4063 1678 
Q 4128 1678 4128 1594 
L 3559 44 
Q 3550 0 3500 0 
L 300 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-30" d="M 1600 -141 
Q 816 -141 533 504 
Q 250 1150 250 2041 
Q 250 2597 351 3087 
Q 453 3578 754 3920 
Q 1056 4263 1600 4263 
Q 2022 4263 2290 4056 
Q 2559 3850 2700 3523 
Q 2841 3197 2892 2823 
Q 2944 2450 2944 2041 
Q 2944 1491 2842 1011 
Q 2741 531 2444 195 
Q 2147 -141 1600 -141 
z
M 1600 25 
Q 1956 25 2131 390 
Q 2306 756 2347 1200 
Q 2388 1644 2388 2144 
Q 2388 2625 2347 3031 
Q 2306 3438 2132 3767 
Q 1959 4097 1600 4097 
Q 1238 4097 1063 3765 
Q 888 3434 847 3029 
Q 806 2625 806 2144 
Q 806 1788 823 1472 
Q 841 1156 916 820 
Q 991 484 1158 254 
Q 1325 25 1600 25 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-32" d="M 319 0 
L 319 172 
Q 319 188 331 206 
L 1325 1306 
Q 1550 1550 1690 1715 
Q 1831 1881 1968 2097 
Q 2106 2313 2186 2536 
Q 2266 2759 2266 3009 
Q 2266 3272 2169 3511 
Q 2072 3750 1880 3894 
Q 1688 4038 1416 4038 
Q 1138 4038 916 3870 
Q 694 3703 603 3438 
Q 628 3444 672 3444 
Q 816 3444 917 3347 
Q 1019 3250 1019 3097 
Q 1019 2950 917 2848 
Q 816 2747 672 2747 
Q 522 2747 420 2851 
Q 319 2956 319 3097 
Q 319 3338 409 3548 
Q 500 3759 670 3923 
Q 841 4088 1055 4175 
Q 1269 4263 1509 4263 
Q 1875 4263 2190 4108 
Q 2506 3953 2690 3670 
Q 2875 3388 2875 3009 
Q 2875 2731 2753 2481 
Q 2631 2231 2440 2026 
Q 2250 1822 1953 1562 
Q 1656 1303 1563 1216 
L 838 519 
L 1453 519 
Q 1906 519 2211 526 
Q 2516 534 2534 550 
Q 2609 631 2688 1141 
L 2875 1141 
L 2694 0 
L 319 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-79" d="M 538 -916 
Q 672 -1147 1006 -1147 
Q 1309 -1147 1531 -934 
Q 1753 -722 1889 -420 
Q 2025 -119 2100 197 
Q 1816 -72 1484 -72 
Q 1231 -72 1053 15 
Q 875 103 776 276 
Q 678 450 678 697 
Q 678 906 734 1126 
Q 791 1347 892 1617 
Q 994 1888 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1488 1969 1388 1706 
Q 1288 1444 1234 1272 
Q 1181 1100 1147 934 
Q 1113 769 1113 603 
Q 1113 391 1203 244 
Q 1294 97 1491 97 
Q 1888 97 2203 581 
L 2688 2553 
Q 2709 2638 2787 2698 
Q 2866 2759 2956 2759 
Q 3034 2759 3092 2709 
Q 3150 2659 3150 2578 
Q 3150 2541 3144 2528 
L 2509 -19 
Q 2425 -347 2200 -647 
Q 1975 -947 1658 -1130 
Q 1341 -1313 997 -1313 
Q 831 -1313 668 -1248 
Q 506 -1184 406 -1056 
Q 306 -928 306 -756 
Q 306 -581 409 -453 
Q 513 -325 684 -325 
Q 788 -325 858 -389 
Q 928 -453 928 -556 
Q 928 -703 818 -812 
Q 709 -922 563 -922 
Q 556 -919 550 -917 
Q 544 -916 538 -916 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-28" d="M 1984 -1588 
Q 1628 -1306 1370 -942 
Q 1113 -578 948 -165 
Q 784 247 703 697 
Q 622 1147 622 1600 
Q 622 2059 703 2509 
Q 784 2959 951 3375 
Q 1119 3791 1378 4153 
Q 1638 4516 1984 4788 
Q 1984 4800 2016 4800 
L 2075 4800 
Q 2094 4800 2109 4783 
Q 2125 4766 2125 4744 
Q 2125 4716 2113 4703 
Q 1800 4397 1592 4047 
Q 1384 3697 1257 3301 
Q 1131 2906 1075 2482 
Q 1019 2059 1019 1600 
Q 1019 -434 2106 -1491 
Q 2125 -1509 2125 -1544 
Q 2125 -1559 2108 -1579 
Q 2091 -1600 2075 -1600 
L 2016 -1600 
Q 1984 -1600 1984 -1588 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-78" d="M 500 184 
Q 613 97 819 97 
Q 1019 97 1172 289 
Q 1325 481 1381 709 
L 1672 1844 
Q 1741 2153 1741 2266 
Q 1741 2425 1652 2544 
Q 1563 2663 1403 2663 
Q 1200 2663 1022 2536 
Q 844 2409 722 2214 
Q 600 2019 550 1819 
Q 538 1778 500 1778 
L 422 1778 
Q 372 1778 372 1838 
L 372 1856 
Q 434 2094 584 2320 
Q 734 2547 951 2687 
Q 1169 2828 1416 2828 
Q 1650 2828 1839 2703 
Q 2028 2578 2106 2363 
Q 2216 2559 2386 2693 
Q 2556 2828 2759 2828 
Q 2897 2828 3040 2779 
Q 3184 2731 3275 2631 
Q 3366 2531 3366 2381 
Q 3366 2219 3261 2101 
Q 3156 1984 2994 1984 
Q 2891 1984 2822 2050 
Q 2753 2116 2753 2216 
Q 2753 2350 2845 2451 
Q 2938 2553 3066 2572 
Q 2950 2663 2747 2663 
Q 2541 2663 2389 2472 
Q 2238 2281 2175 2047 
L 1894 916 
Q 1825 659 1825 494 
Q 1825 331 1917 214 
Q 2009 97 2163 97 
Q 2463 97 2698 361 
Q 2934 625 3009 941 
Q 3022 978 3059 978 
L 3138 978 
Q 3163 978 3178 961 
Q 3194 944 3194 922 
Q 3194 916 3188 903 
Q 3097 522 2806 225 
Q 2516 -72 2150 -72 
Q 1916 -72 1727 54 
Q 1538 181 1459 397 
Q 1359 209 1182 68 
Q 1006 -72 806 -72 
Q 669 -72 523 -23 
Q 378 25 287 125 
Q 197 225 197 378 
Q 197 528 301 651 
Q 406 775 563 775 
Q 669 775 741 711 
Q 813 647 813 544 
Q 813 409 723 309 
Q 634 209 500 184 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3b" d="M 634 -1153 
Q 634 -1125 659 -1100 
Q 891 -878 1019 -587 
Q 1147 -297 1147 25 
L 1147 103 
Q 1044 0 891 0 
Q 744 0 641 103 
Q 538 206 538 353 
Q 538 503 641 603 
Q 744 703 891 703 
Q 1119 703 1216 492 
Q 1313 281 1313 25 
Q 1313 -331 1170 -651 
Q 1028 -972 769 -1228 
Q 744 -1241 728 -1241 
Q 697 -1241 665 -1212 
Q 634 -1184 634 -1153 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-29" d="M 416 -1600 
Q 359 -1600 359 -1544 
Q 359 -1516 372 -1503 
Q 1466 -434 1466 1600 
Q 1466 3634 384 4691 
Q 359 4706 359 4744 
Q 359 4766 376 4783 
Q 394 4800 416 4800 
L 475 4800 
Q 494 4800 506 4788 
Q 966 4425 1272 3906 
Q 1578 3388 1720 2800 
Q 1863 2213 1863 1600 
Q 1863 1147 1786 708 
Q 1709 269 1542 -157 
Q 1375 -584 1119 -945 
Q 863 -1306 506 -1588 
Q 494 -1600 475 -1600 
L 416 -1600 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-64" d="M 1563 -72 
Q 1184 -72 871 133 
Q 559 338 386 672 
Q 213 1006 213 1381 
Q 213 1769 402 2101 
Q 591 2434 916 2631 
Q 1241 2828 1631 2828 
Q 1866 2828 2075 2729 
Q 2284 2631 2438 2456 
L 2438 3788 
Q 2438 3959 2386 4036 
Q 2334 4113 2239 4130 
Q 2144 4147 1941 4147 
L 1941 4372 
L 2888 4441 
L 2888 581 
Q 2888 413 2939 336 
Q 2991 259 3086 242 
Q 3181 225 3384 225 
L 3384 0 
L 2419 -72 
L 2419 331 
Q 2253 141 2025 34 
Q 1797 -72 1563 -72 
z
M 909 556 
Q 1019 347 1201 222 
Q 1384 97 1600 97 
Q 1866 97 2087 250 
Q 2309 403 2419 647 
L 2419 2181 
Q 2344 2322 2230 2433 
Q 2116 2544 1973 2603 
Q 1831 2663 1672 2663 
Q 1338 2663 1134 2473 
Q 931 2284 850 1990 
Q 769 1697 769 1375 
Q 769 1119 795 928 
Q 822 738 909 556 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-6e" d="M 494 109 
Q 494 147 500 166 
L 978 2075 
Q 1025 2253 1025 2388 
Q 1025 2663 838 2663 
Q 638 2663 541 2423 
Q 444 2184 353 1819 
Q 353 1800 334 1789 
Q 316 1778 300 1778 
L 225 1778 
Q 203 1778 187 1801 
Q 172 1825 172 1844 
Q 241 2122 305 2315 
Q 369 2509 505 2668 
Q 641 2828 844 2828 
Q 1084 2828 1268 2676 
Q 1453 2525 1453 2291 
Q 1644 2541 1900 2684 
Q 2156 2828 2444 2828 
Q 2672 2828 2837 2750 
Q 3003 2672 3095 2514 
Q 3188 2356 3188 2138 
Q 3188 1875 3070 1503 
Q 2953 1131 2778 672 
Q 2688 463 2688 288 
Q 2688 97 2834 97 
Q 3084 97 3251 365 
Q 3419 634 3488 941 
Q 3500 978 3541 978 
L 3616 978 
Q 3641 978 3658 962 
Q 3675 947 3675 922 
Q 3675 916 3669 903 
Q 3581 541 3364 234 
Q 3147 -72 2822 -72 
Q 2597 -72 2437 83 
Q 2278 238 2278 459 
Q 2278 578 2328 709 
Q 2409 919 2514 1209 
Q 2619 1500 2686 1765 
Q 2753 2031 2753 2234 
Q 2753 2413 2679 2538 
Q 2606 2663 2431 2663 
Q 2197 2663 2000 2559 
Q 1803 2456 1656 2286 
Q 1509 2116 1388 1881 
L 953 141 
Q 931 53 854 -9 
Q 778 -72 684 -72 
Q 606 -72 550 -22 
Q 494 28 494 109 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-2b" d="M 481 1472 
Q 428 1472 393 1512 
Q 359 1553 359 1600 
Q 359 1647 393 1687 
Q 428 1728 481 1728 
L 2363 1728 
L 2363 3616 
Q 2363 3666 2400 3698 
Q 2438 3731 2491 3731 
Q 2538 3731 2578 3698 
Q 2619 3666 2619 3616 
L 2619 1728 
L 4500 1728 
Q 4547 1728 4581 1687 
Q 4616 1647 4616 1600 
Q 4616 1553 4581 1512 
Q 4547 1472 4500 1472 
L 2619 1472 
L 2619 -416 
Q 2619 -466 2578 -498 
Q 2538 -531 2491 -531 
Q 2438 -531 2400 -498 
Q 2363 -466 2363 -416 
L 2363 1472 
L 481 1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-42" d="M 319 0 
Q 256 0 256 84 
Q 259 100 268 137 
Q 278 175 293 200 
Q 309 225 341 225 
Q 522 225 656 234 
Q 791 244 884 269 
Q 959 297 1006 441 
L 1881 3956 
Q 1894 4019 1894 4044 
Q 1894 4113 1819 4122 
Q 1697 4147 1356 4147 
Q 1294 4147 1294 4231 
Q 1297 4247 1306 4286 
Q 1316 4325 1333 4348 
Q 1350 4372 1375 4372 
L 3669 4372 
Q 3878 4372 4083 4320 
Q 4288 4269 4461 4156 
Q 4634 4044 4736 3876 
Q 4838 3709 4838 3488 
Q 4838 3247 4714 3040 
Q 4591 2834 4395 2681 
Q 4200 2528 3973 2429 
Q 3747 2331 3500 2284 
Q 3675 2284 3854 2215 
Q 4034 2147 4175 2028 
Q 4316 1909 4402 1743 
Q 4488 1578 4488 1388 
Q 4488 1003 4219 684 
Q 3950 366 3542 183 
Q 3134 0 2753 0 
L 319 0 
z
M 1497 275 
Q 1497 225 1716 225 
L 2631 225 
Q 2944 225 3231 398 
Q 3519 572 3692 859 
Q 3866 1147 3866 1459 
Q 3866 1650 3786 1820 
Q 3706 1991 3556 2089 
Q 3406 2188 3213 2188 
L 1966 2188 
L 1522 416 
Q 1497 328 1497 275 
z
M 2009 2356 
L 2981 2356 
Q 3288 2356 3577 2512 
Q 3866 2669 4048 2937 
Q 4231 3206 4231 3506 
Q 4231 3784 4057 3965 
Q 3884 4147 3609 4147 
L 2731 4147 
Q 2559 4147 2500 4115 
Q 2441 4084 2400 3928 
L 2009 2356 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-43" d="M 934 1381 
Q 934 997 1082 705 
Q 1231 413 1514 248 
Q 1797 84 2181 84 
Q 2584 84 2957 290 
Q 3331 497 3595 842 
Q 3859 1188 3956 1575 
Q 3969 1613 4006 1613 
L 4084 1613 
Q 4109 1613 4125 1595 
Q 4141 1578 4141 1556 
Q 4141 1550 4134 1538 
Q 4025 1094 3711 705 
Q 3397 316 2959 87 
Q 2522 -141 2059 -141 
Q 1559 -141 1162 84 
Q 766 309 545 709 
Q 325 1109 325 1613 
Q 325 2150 565 2676 
Q 806 3203 1212 3614 
Q 1619 4025 2139 4269 
Q 2659 4513 3194 4513 
Q 3406 4513 3600 4448 
Q 3794 4384 3959 4253 
Q 4125 4122 4231 3950 
L 4738 4500 
Q 4738 4513 4769 4513 
L 4806 4513 
Q 4831 4513 4847 4491 
Q 4863 4469 4863 4447 
L 4428 2719 
Q 4428 2675 4378 2675 
L 4263 2675 
Q 4213 2675 4213 2747 
Q 4238 2888 4238 3084 
Q 4238 3397 4131 3673 
Q 4025 3950 3801 4119 
Q 3578 4288 3256 4288 
Q 2734 4288 2300 4025 
Q 1866 3763 1564 3336 
Q 1263 2909 1098 2389 
Q 934 1869 934 1381 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-70" d="M -159 -1241 
Q -219 -1241 -219 -1159 
Q -197 -1019 -134 -1019 
Q 66 -1019 145 -983 
Q 225 -947 269 -800 
L 991 2081 
Q 1038 2200 1038 2388 
Q 1038 2663 850 2663 
Q 650 2663 553 2423 
Q 456 2184 366 1819 
Q 366 1778 313 1778 
L 238 1778 
Q 222 1778 203 1801 
Q 184 1825 184 1844 
Q 253 2122 317 2315 
Q 381 2509 517 2668 
Q 653 2828 856 2828 
Q 1075 2828 1240 2704 
Q 1406 2581 1453 2369 
Q 1628 2572 1840 2700 
Q 2053 2828 2278 2828 
Q 2547 2828 2745 2684 
Q 2944 2541 3044 2308 
Q 3144 2075 3144 1806 
Q 3144 1394 2933 953 
Q 2722 513 2361 220 
Q 2000 -72 1588 -72 
Q 1400 -72 1248 34 
Q 1097 141 1013 313 
L 722 -825 
Q 706 -919 703 -934 
Q 703 -1019 1125 -1019 
Q 1191 -1019 1191 -1100 
Q 1169 -1184 1155 -1212 
Q 1141 -1241 1081 -1241 
L -159 -1241 
z
M 1594 97 
Q 1816 97 2006 280 
Q 2197 463 2316 691 
Q 2403 863 2479 1111 
Q 2556 1359 2612 1640 
Q 2669 1922 2669 2088 
Q 2669 2234 2630 2362 
Q 2591 2491 2502 2577 
Q 2413 2663 2266 2663 
Q 2031 2663 1823 2495 
Q 1616 2328 1447 2081 
L 1447 2059 
L 1094 647 
Q 1138 419 1263 258 
Q 1388 97 1594 97 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-41" transform="translate(0 0.744792)"/>
    <use xlink:href="#Cmmi10-77" transform="translate(75 -16.261458) scale(0.7)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(148.975 0.744792)"/>
    <use xlink:href="#Cmex10-5a" transform="translate(244.219141 145.1875)"/>
    <use xlink:href="#Cmmi10-4c" transform="translate(352.819414 128.18125) scale(0.7)"/>
    <use xlink:href="#Cmr10-30" transform="translate(292.153477 -94.0375) scale(0.7)"/>
    <use xlink:href="#Cmr10-32" transform="translate(400.431719 0.744792)"/>
    <use xlink:href="#Cmmi10-79" transform="translate(450.431719 0.744792)"/>
    <use xlink:href="#Cmr10-28" transform="translate(499.455156 0.744792)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(538.273516 0.744792)"/>
    <use xlink:href="#Cmmi10-3b" transform="translate(595.353594 0.744792)"/>
    <use xlink:href="#Cmr10-30" transform="translate(640.597734 0.744792)"/>
    <use xlink:href="#Cmr10-29" transform="translate(690.597734 0.744792)"/>
    <use xlink:href="#Cmr10-64" transform="translate(744.048548 0.744792)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(799.566126 0.744792)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(874.204798 0.744792)"/>
    <use xlink:href="#Cmmi10-6e" transform="translate(1026.448938 39.032292) scale(0.7)"/>
    <use xlink:href="#Cmmi10-6e" transform="translate(969.448938 -39.631771) scale(0.7)"/>
    <use xlink:href="#Cmr10-2b" transform="translate(1023.74679 -39.631771) scale(0.7)"/>
    <use xlink:href="#Cmr10-31" transform="translate(1090.417688 -39.631771) scale(0.7)"/>
    <use xlink:href="#Cmmi10-4c" transform="translate(1137.917688 0.744792)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(1205.935267 0.744792)"/>
    <use xlink:href="#Cmmi10-3b" transform="translate(1281.716517 0.744792)"/>
    <use xlink:href="#Cmmi10-43" transform="translate(1502.546595 0.744792)"/>
    <use xlink:href="#Cmmi10-77" transform="translate(1573.933313 -16.261458) scale(0.7)"/>
    <use xlink:href="#Cmmi10-70" transform="translate(1623.972376 -16.261458) scale(0.7)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(1683.113392 0.744792)"/>
    <use xlink:href="#Cmmi10-6e" transform="translate(1835.357532 39.032292) scale(0.7)"/>
    <use xlink:href="#Cmmi10-6e" transform="translate(1778.357532 -39.631771) scale(0.7)"/>
    <use xlink:href="#Cmr10-2b" transform="translate(1832.655384 -39.631771) scale(0.7)"/>
    <use xlink:href="#Cmr10-31" transform="translate(1899.326282 -39.631771) scale(0.7)"/>
    <path d="M 969.448938 13.244792 
L 969.448938 19.494792 
L 1125.417688 19.494792 
L 1125.417688 13.244792 
L 969.448938 13.244792 
z
"/>
    <path d="M 1778.357532 13.244792 
L 1778.357532 19.494792 
L 1934.326282 19.494792 
L 1934.326282 13.244792 
L 1778.357532 13.244792 
z
"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0020", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="66.48" height="29.64" viewBox="0 0 66.48 29.64" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 29.64 
L 66.48 29.64 
L 66.48 0 
L 0 0 
L 0 29.64 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 18.84) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-49" d="M 269 0 
Q 206 0 206 84 
Q 231 225 288 225 
Q 666 225 800 250 
Q 947 284 984 441 
L 1863 3956 
Q 1875 4019 1875 4038 
Q 1875 4078 1854 4095 
Q 1834 4113 1791 4122 
Q 1663 4147 1306 4147 
Q 1241 4147 1241 4231 
Q 1263 4313 1275 4342 
Q 1288 4372 1350 4372 
L 3138 4372 
Q 3200 4372 3200 4288 
Q 3197 4272 3187 4234 
Q 3178 4197 3162 4172 
Q 3147 4147 3116 4147 
Q 2741 4147 2597 4122 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1528 338 1528 331 
Q 1528 316 1533 302 
Q 1538 288 1552 277 
Q 1566 266 1580 261 
Q 1594 256 1613 250 
Q 1734 225 2100 225 
Q 2163 225 2163 141 
Q 2141 50 2128 25 
Q 2116 0 2053 0 
L 269 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-78" d="M 500 184 
Q 613 97 819 97 
Q 1019 97 1172 289 
Q 1325 481 1381 709 
L 1672 1844 
Q 1741 2153 1741 2266 
Q 1741 2425 1652 2544 
Q 1563 2663 1403 2663 
Q 1200 2663 1022 2536 
Q 844 2409 722 2214 
Q 600 2019 550 1819 
Q 538 1778 500 1778 
L 422 1778 
Q 372 1778 372 1838 
L 372 1856 
Q 434 2094 584 2320 
Q 734 2547 951 2687 
Q 1169 2828 1416 2828 
Q 1650 2828 1839 2703 
Q 2028 2578 2106 2363 
Q 2216 2559 2386 2693 
Q 2556 2828 2759 2828 
Q 2897 2828 3040 2779 
Q 3184 2731 3275 2631 
Q 3366 2531 3366 2381 
Q 3366 2219 3261 2101 
Q 3156 1984 2994 1984 
Q 2891 1984 2822 2050 
Q 2753 2116 2753 2216 
Q 2753 2350 2845 2451 
Q 2938 2553 3066 2572 
Q 2950 2663 2747 2663 
Q 2541 2663 2389 2472 
Q 2238 2281 2175 2047 
L 1894 916 
Q 1825 659 1825 494 
Q 1825 331 1917 214 
Q 2009 97 2163 97 
Q 2463 97 2698 361 
Q 2934 625 3009 941 
Q 3022 978 3059 978 
L 3138 978 
Q 3163 978 3178 961 
Q 3194 944 3194 922 
Q 3194 916 3188 903 
Q 3097 522 2806 225 
Q 2516 -72 2150 -72 
Q 1916 -72 1727 54 
Q 1538 181 1459 397 
Q 1359 209 1182 68 
Q 1006 -72 806 -72 
Q 669 -72 523 -23 
Q 378 25 287 125 
Q 197 225 197 378 
Q 197 528 301 651 
Q 406 775 563 775 
Q 669 775 741 711 
Q 813 647 813 544 
Q 813 409 723 309 
Q 634 209 500 184 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-32" d="M 319 0 
L 319 172 
Q 319 188 331 206 
L 1325 1306 
Q 1550 1550 1690 1715 
Q 1831 1881 1968 2097 
Q 2106 2313 2186 2536 
Q 2266 2759 2266 3009 
Q 2266 3272 2169 3511 
Q 2072 3750 1880 3894 
Q 1688 4038 1416 4038 
Q 1138 4038 916 3870 
Q 694 3703 603 3438 
Q 628 3444 672 3444 
Q 816 3444 917 3347 
Q 1019 3250 1019 3097 
Q 1019 2950 917 2848 
Q 816 2747 672 2747 
Q 522 2747 420 2851 
Q 319 2956 319 3097 
Q 319 3338 409 3548 
Q 500 3759 670 3923 
Q 841 4088 1055 4175 
Q 1269 4263 1509 4263 
Q 1875 4263 2190 4108 
Q 2506 3953 2690 3670 
Q 2875 3388 2875 3009 
Q 2875 2731 2753 2481 
Q 2631 2231 2440 2026 
Q 2250 1822 1953 1562 
Q 1656 1303 1563 1216 
L 838 519 
L 1453 519 
Q 1906 519 2211 526 
Q 2516 534 2534 550 
Q 2609 631 2688 1141 
L 2875 1141 
L 2694 0 
L 319 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-33" d="M 609 494 
Q 759 275 1012 169 
Q 1266 63 1556 63 
Q 1928 63 2084 380 
Q 2241 697 2241 1100 
Q 2241 1281 2208 1462 
Q 2175 1644 2097 1800 
Q 2019 1956 1883 2050 
Q 1747 2144 1550 2144 
L 1125 2144 
Q 1069 2144 1069 2203 
L 1069 2259 
Q 1069 2309 1125 2309 
L 1478 2338 
Q 1703 2338 1851 2506 
Q 2000 2675 2069 2917 
Q 2138 3159 2138 3378 
Q 2138 3684 1994 3881 
Q 1850 4078 1556 4078 
Q 1313 4078 1091 3986 
Q 869 3894 738 3706 
Q 750 3709 759 3711 
Q 769 3713 781 3713 
Q 925 3713 1022 3613 
Q 1119 3513 1119 3372 
Q 1119 3234 1022 3134 
Q 925 3034 781 3034 
Q 641 3034 541 3134 
Q 441 3234 441 3372 
Q 441 3647 606 3850 
Q 772 4053 1033 4158 
Q 1294 4263 1556 4263 
Q 1750 4263 1965 4205 
Q 2181 4147 2356 4039 
Q 2531 3931 2642 3762 
Q 2753 3594 2753 3378 
Q 2753 3109 2633 2881 
Q 2513 2653 2303 2487 
Q 2094 2322 1844 2241 
Q 2122 2188 2372 2031 
Q 2622 1875 2773 1631 
Q 2925 1388 2925 1106 
Q 2925 753 2731 467 
Q 2538 181 2222 20 
Q 1906 -141 1556 -141 
Q 1256 -141 954 -26 
Q 653 88 461 316 
Q 269 544 269 863 
Q 269 1022 375 1128 
Q 481 1234 641 1234 
Q 744 1234 830 1186 
Q 916 1138 964 1050 
Q 1013 963 1013 863 
Q 1013 706 903 600 
Q 794 494 641 494 
L 609 494 
z
" transform="scale(0.015625)"/>
     <path id="Cmex10-5a" d="M 678 -13894 
Q 838 -14053 1069 -14053 
Q 1300 -14053 1490 -13736 
Q 1681 -13419 1825 -12944 
Q 1969 -12469 2036 -12148 
Q 2103 -11828 2203 -11322 
Q 2294 -10850 2378 -10375 
Q 2463 -9900 2552 -9364 
Q 2641 -8828 2739 -8276 
Q 2838 -7725 2963 -7103 
Q 3131 -6284 3204 -5932 
Q 3278 -5581 3428 -4917 
Q 3578 -4253 3626 -4042 
Q 3675 -3831 3903 -2888 
L 3988 -2553 
Q 4131 -1991 4209 -1702 
Q 4288 -1413 4452 -995 
Q 4616 -578 4837 -289 
Q 5059 0 5325 0 
Q 5513 0 5673 -84 
Q 5834 -169 5934 -316 
Q 6034 -463 6034 -653 
Q 6034 -791 5943 -881 
Q 5853 -972 5716 -972 
Q 5575 -972 5481 -881 
Q 5388 -791 5388 -653 
Q 5388 -513 5481 -419 
Q 5575 -325 5716 -325 
Q 5550 -166 5331 -166 
Q 5213 -166 5070 -512 
Q 4928 -859 4808 -1329 
Q 4688 -1800 4623 -2114 
Q 4559 -2428 4469 -2900 
Q 4363 -3434 4292 -3831 
Q 4222 -4228 4122 -4812 
Q 4022 -5397 3926 -5925 
Q 3831 -6453 3700 -7116 
Q 3616 -7534 3456 -8292 
Q 3297 -9050 3245 -9278 
Q 3194 -9506 2983 -10393 
Q 2772 -11281 2759 -11334 
L 2681 -11628 
Q 2516 -12306 2348 -12820 
Q 2181 -13334 1857 -13778 
Q 1534 -14222 1069 -14222 
Q 791 -14222 575 -14034 
Q 359 -13847 359 -13575 
Q 359 -13434 453 -13340 
Q 547 -13247 684 -13247 
Q 775 -13247 848 -13290 
Q 922 -13334 964 -13409 
Q 1006 -13484 1006 -13575 
Q 1006 -13713 912 -13803 
Q 819 -13894 678 -13894 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-79" d="M 538 -916 
Q 672 -1147 1006 -1147 
Q 1309 -1147 1531 -934 
Q 1753 -722 1889 -420 
Q 2025 -119 2100 197 
Q 1816 -72 1484 -72 
Q 1231 -72 1053 15 
Q 875 103 776 276 
Q 678 450 678 697 
Q 678 906 734 1126 
Q 791 1347 892 1617 
Q 994 1888 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1488 1969 1388 1706 
Q 1288 1444 1234 1272 
Q 1181 1100 1147 934 
Q 1113 769 1113 603 
Q 1113 391 1203 244 
Q 1294 97 1491 97 
Q 1888 97 2203 581 
L 2688 2553 
Q 2709 2638 2787 2698 
Q 2866 2759 2956 2759 
Q 3034 2759 3092 2709 
Q 3150 2659 3150 2578 
Q 3150 2541 3144 2528 
L 2509 -19 
Q 2425 -347 2200 -647 
Q 1975 -947 1658 -1130 
Q 1341 -1313 997 -1313 
Q 831 -1313 668 -1248 
Q 506 -1184 406 -1056 
Q 306 -928 306 -756 
Q 306 -581 409 -453 
Q 513 -325 684 -325 
Q 788 -325 858 -389 
Q 928 -453 928 -556 
Q 928 -703 818 -812 
Q 709 -922 563 -922 
Q 556 -919 550 -917 
Q 544 -916 538 -916 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-64" d="M 1563 -72 
Q 1184 -72 871 133 
Q 559 338 386 672 
Q 213 1006 213 1381 
Q 213 1769 402 2101 
Q 591 2434 916 2631 
Q 1241 2828 1631 2828 
Q 1866 2828 2075 2729 
Q 2284 2631 2438 2456 
L 2438 3788 
Q 2438 3959 2386 4036 
Q 2334 4113 2239 4130 
Q 2144 4147 1941 4147 
L 1941 4372 
L 2888 4441 
L 2888 581 
Q 2888 413 2939 336 
Q 2991 259 3086 242 
Q 3181 225 3384 225 
L 3384 0 
L 2419 -72 
L 2419 331 
Q 2253 141 2025 34 
Q 1797 -72 1563 -72 
z
M 909 556 
Q 1019 347 1201 222 
Q 1384 97 1600 97 
Q 1866 97 2087 250 
Q 2309 403 2419 647 
L 2419 2181 
Q 2344 2322 2230 2433 
Q 2116 2544 1973 2603 
Q 1831 2663 1672 2663 
Q 1338 2663 1134 2473 
Q 931 2284 850 1990 
Q 769 1697 769 1375 
Q 769 1119 795 928 
Q 822 738 909 556 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-49" transform="translate(0 0.557292)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(43.896484 -16.448958) scale(0.7)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(107.788477 0.557292)"/>
    <use xlink:href="#Cmr10-32" transform="translate(203.032617 38.057292) scale(0.7)"/>
    <use xlink:href="#Cmr10-33" transform="translate(203.032617 -39.819271) scale(0.7)"/>
    <use xlink:href="#Cmex10-5a" transform="translate(250.532617 145)"/>
    <use xlink:href="#Cmmi10-79" transform="translate(306.050195 0.557292)"/>
    <use xlink:href="#Cmr10-33" transform="translate(361.376914 38.821354) scale(0.7)"/>
    <use xlink:href="#Cmr10-64" transform="translate(417.386712 0.557292)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(472.90429 0.557292)"/>
    <path d="M 203.032617 13.057292 
L 203.032617 19.307292 
L 238.032617 19.307292 
L 238.032617 13.057292 
L 203.032617 13.057292 
z
"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0021", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="36.36" height="14.88" viewBox="0 0 36.36 14.88" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.88 
L 36.36 14.88 
L 36.36 -0 
L 0 -0 
L 0 14.88 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.44) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-79" d="M 538 -916 
Q 672 -1147 1006 -1147 
Q 1309 -1147 1531 -934 
Q 1753 -722 1889 -420 
Q 2025 -119 2100 197 
Q 1816 -72 1484 -72 
Q 1231 -72 1053 15 
Q 875 103 776 276 
Q 678 450 678 697 
Q 678 906 734 1126 
Q 791 1347 892 1617 
Q 994 1888 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1488 1969 1388 1706 
Q 1288 1444 1234 1272 
Q 1181 1100 1147 934 
Q 1113 769 1113 603 
Q 1113 391 1203 244 
Q 1294 97 1491 97 
Q 1888 97 2203 581 
L 2688 2553 
Q 2709 2638 2787 2698 
Q 2866 2759 2956 2759 
Q 3034 2759 3092 2709 
Q 3150 2659 3150 2578 
Q 3150 2541 3144 2528 
L 2509 -19 
Q 2425 -347 2200 -647 
Q 1975 -947 1658 -1130 
Q 1341 -1313 997 -1313 
Q 831 -1313 668 -1248 
Q 506 -1184 406 -1056 
Q 306 -928 306 -756 
Q 306 -581 409 -453 
Q 513 -325 684 -325 
Q 788 -325 858 -389 
Q 928 -453 928 -556 
Q 928 -703 818 -812 
Q 709 -922 563 -922 
Q 556 -919 550 -917 
Q 544 -916 538 -916 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-28" d="M 1984 -1588 
Q 1628 -1306 1370 -942 
Q 1113 -578 948 -165 
Q 784 247 703 697 
Q 622 1147 622 1600 
Q 622 2059 703 2509 
Q 784 2959 951 3375 
Q 1119 3791 1378 4153 
Q 1638 4516 1984 4788 
Q 1984 4800 2016 4800 
L 2075 4800 
Q 2094 4800 2109 4783 
Q 2125 4766 2125 4744 
Q 2125 4716 2113 4703 
Q 1800 4397 1592 4047 
Q 1384 3697 1257 3301 
Q 1131 2906 1075 2482 
Q 1019 2059 1019 1600 
Q 1019 -434 2106 -1491 
Q 2125 -1509 2125 -1544 
Q 2125 -1559 2108 -1579 
Q 2091 -1600 2075 -1600 
L 2016 -1600 
Q 1984 -1600 1984 -1588 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-78" d="M 500 184 
Q 613 97 819 97 
Q 1019 97 1172 289 
Q 1325 481 1381 709 
L 1672 1844 
Q 1741 2153 1741 2266 
Q 1741 2425 1652 2544 
Q 1563 2663 1403 2663 
Q 1200 2663 1022 2536 
Q 844 2409 722 2214 
Q 600 2019 550 1819 
Q 538 1778 500 1778 
L 422 1778 
Q 372 1778 372 1838 
L 372 1856 
Q 434 2094 584 2320 
Q 734 2547 951 2687 
Q 1169 2828 1416 2828 
Q 1650 2828 1839 2703 
Q 2028 2578 2106 2363 
Q 2216 2559 2386 2693 
Q 2556 2828 2759 2828 
Q 2897 2828 3040 2779 
Q 3184 2731 3275 2631 
Q 3366 2531 3366 2381 
Q 3366 2219 3261 2101 
Q 3156 1984 2994 1984 
Q 2891 1984 2822 2050 
Q 2753 2116 2753 2216 
Q 2753 2350 2845 2451 
Q 2938 2553 3066 2572 
Q 2950 2663 2747 2663 
Q 2541 2663 2389 2472 
Q 2238 2281 2175 2047 
L 1894 916 
Q 1825 659 1825 494 
Q 1825 331 1917 214 
Q 2009 97 2163 97 
Q 2463 97 2698 361 
Q 2934 625 3009 941 
Q 3022 978 3059 978 
L 3138 978 
Q 3163 978 3178 961 
Q 3194 944 3194 922 
Q 3194 916 3188 903 
Q 3097 522 2806 225 
Q 2516 -72 2150 -72 
Q 1916 -72 1727 54 
Q 1538 181 1459 397 
Q 1359 209 1182 68 
Q 1006 -72 806 -72 
Q 669 -72 523 -23 
Q 378 25 287 125 
Q 197 225 197 378 
Q 197 528 301 651 
Q 406 775 563 775 
Q 669 775 741 711 
Q 813 647 813 544 
Q 813 409 723 309 
Q 634 209 500 184 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3b" d="M 634 -1153 
Q 634 -1125 659 -1100 
Q 891 -878 1019 -587 
Q 1147 -297 1147 25 
L 1147 103 
Q 1044 0 891 0 
Q 744 0 641 103 
Q 538 206 538 353 
Q 538 503 641 603 
Q 744 703 891 703 
Q 1119 703 1216 492 
Q 1313 281 1313 25 
Q 1313 -331 1170 -651 
Q 1028 -972 769 -1228 
Q 744 -1241 728 -1241 
Q 697 -1241 665 -1212 
Q 634 -1184 634 -1153 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-30" d="M 1600 -141 
Q 816 -141 533 504 
Q 250 1150 250 2041 
Q 250 2597 351 3087 
Q 453 3578 754 3920 
Q 1056 4263 1600 4263 
Q 2022 4263 2290 4056 
Q 2559 3850 2700 3523 
Q 2841 3197 2892 2823 
Q 2944 2450 2944 2041 
Q 2944 1491 2842 1011 
Q 2741 531 2444 195 
Q 2147 -141 1600 -141 
z
M 1600 25 
Q 1956 25 2131 390 
Q 2306 756 2347 1200 
Q 2388 1644 2388 2144 
Q 2388 2625 2347 3031 
Q 2306 3438 2132 3767 
Q 1959 4097 1600 4097 
Q 1238 4097 1063 3765 
Q 888 3434 847 3029 
Q 806 2625 806 2144 
Q 806 1788 823 1472 
Q 841 1156 916 820 
Q 991 484 1158 254 
Q 1325 25 1600 25 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-29" d="M 416 -1600 
Q 359 -1600 359 -1544 
Q 359 -1516 372 -1503 
Q 1466 -434 1466 1600 
Q 1466 3634 384 4691 
Q 359 4706 359 4744 
Q 359 4766 376 4783 
Q 394 4800 416 4800 
L 475 4800 
Q 494 4800 506 4788 
Q 966 4425 1272 3906 
Q 1578 3388 1720 2800 
Q 1863 2213 1863 1600 
Q 1863 1147 1786 708 
Q 1709 269 1542 -157 
Q 1375 -584 1119 -945 
Q 863 -1306 506 -1588 
Q 494 -1600 475 -1600 
L 416 -1600 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-79"/>
    <use xlink:href="#Cmr10-28" transform="translate(49.023438 0)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(87.841797 0)"/>
    <use xlink:href="#Cmmi10-3b" transform="translate(144.921875 0)"/>
    <use xlink:href="#Cmr10-30" transform="translate(190.166016 0)"/>
    <use xlink:href="#Cmr10-29" transform="translate(240.166016 0)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0022", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="488.74" height="49.12" viewBox="0 0 488.74 49.12" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 49.12 
L 488.74 49.12 
L 488.74 0 
L 0 0 
L 0 49.12 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 31.19) scale(0.17 -0.17)">
    <defs>
     <path id="Cmmi10-49" d="M 269 0 
Q 206 0 206 84 
Q 231 225 288 225 
Q 666 225 800 250 
Q 947 284 984 441 
L 1863 3956 
Q 1875 4019 1875 4038 
Q 1875 4078 1854 4095 
Q 1834 4113 1791 4122 
Q 1663 4147 1306 4147 
Q 1241 4147 1241 4231 
Q 1263 4313 1275 4342 
Q 1288 4372 1350 4372 
L 3138 4372 
Q 3200 4372 3200 4288 
Q 3197 4272 3187 4234 
Q 3178 4197 3162 4172 
Q 3147 4147 3116 4147 
Q 2741 4147 2597 4122 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1528 338 1528 331 
Q 1528 316 1533 302 
Q 1538 288 1552 277 
Q 1566 266 1580 261 
Q 1594 256 1613 250 
Q 1734 225 2100 225 
Q 2163 225 2163 141 
Q 2141 50 2128 25 
Q 2116 0 2053 0 
L 269 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-78" d="M 500 184 
Q 613 97 819 97 
Q 1019 97 1172 289 
Q 1325 481 1381 709 
L 1672 1844 
Q 1741 2153 1741 2266 
Q 1741 2425 1652 2544 
Q 1563 2663 1403 2663 
Q 1200 2663 1022 2536 
Q 844 2409 722 2214 
Q 600 2019 550 1819 
Q 538 1778 500 1778 
L 422 1778 
Q 372 1778 372 1838 
L 372 1856 
Q 434 2094 584 2320 
Q 734 2547 951 2687 
Q 1169 2828 1416 2828 
Q 1650 2828 1839 2703 
Q 2028 2578 2106 2363 
Q 2216 2559 2386 2693 
Q 2556 2828 2759 2828 
Q 2897 2828 3040 2779 
Q 3184 2731 3275 2631 
Q 3366 2531 3366 2381 
Q 3366 2219 3261 2101 
Q 3156 1984 2994 1984 
Q 2891 1984 2822 2050 
Q 2753 2116 2753 2216 
Q 2753 2350 2845 2451 
Q 2938 2553 3066 2572 
Q 2950 2663 2747 2663 
Q 2541 2663 2389 2472 
Q 2238 2281 2175 2047 
L 1894 916 
Q 1825 659 1825 494 
Q 1825 331 1917 214 
Q 2009 97 2163 97 
Q 2463 97 2698 361 
Q 2934 625 3009 941 
Q 3022 978 3059 978 
L 3138 978 
Q 3163 978 3178 961 
Q 3194 944 3194 922 
Q 3194 916 3188 903 
Q 3097 522 2806 225 
Q 2516 -72 2150 -72 
Q 1916 -72 1727 54 
Q 1538 181 1459 397 
Q 1359 209 1182 68 
Q 1006 -72 806 -72 
Q 669 -72 523 -23 
Q 378 25 287 125 
Q 197 225 197 378 
Q 197 528 301 651 
Q 406 775 563 775 
Q 669 775 741 711 
Q 813 647 813 544 
Q 813 409 723 309 
Q 634 209 500 184 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-42" d="M 319 0 
Q 256 0 256 84 
Q 259 100 268 137 
Q 278 175 293 200 
Q 309 225 341 225 
Q 522 225 656 234 
Q 791 244 884 269 
Q 959 297 1006 441 
L 1881 3956 
Q 1894 4019 1894 4044 
Q 1894 4113 1819 4122 
Q 1697 4147 1356 4147 
Q 1294 4147 1294 4231 
Q 1297 4247 1306 4286 
Q 1316 4325 1333 4348 
Q 1350 4372 1375 4372 
L 3669 4372 
Q 3878 4372 4083 4320 
Q 4288 4269 4461 4156 
Q 4634 4044 4736 3876 
Q 4838 3709 4838 3488 
Q 4838 3247 4714 3040 
Q 4591 2834 4395 2681 
Q 4200 2528 3973 2429 
Q 3747 2331 3500 2284 
Q 3675 2284 3854 2215 
Q 4034 2147 4175 2028 
Q 4316 1909 4402 1743 
Q 4488 1578 4488 1388 
Q 4488 1003 4219 684 
Q 3950 366 3542 183 
Q 3134 0 2753 0 
L 319 0 
z
M 1497 275 
Q 1497 225 1716 225 
L 2631 225 
Q 2944 225 3231 398 
Q 3519 572 3692 859 
Q 3866 1147 3866 1459 
Q 3866 1650 3786 1820 
Q 3706 1991 3556 2089 
Q 3406 2188 3213 2188 
L 1966 2188 
L 1522 416 
Q 1497 328 1497 275 
z
M 2009 2356 
L 2981 2356 
Q 3288 2356 3577 2512 
Q 3866 2669 4048 2937 
Q 4231 3206 4231 3506 
Q 4231 3784 4057 3965 
Q 3884 4147 3609 4147 
L 2731 4147 
Q 2559 4147 2500 4115 
Q 2441 4084 2400 3928 
L 2009 2356 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-33" d="M 609 494 
Q 759 275 1012 169 
Q 1266 63 1556 63 
Q 1928 63 2084 380 
Q 2241 697 2241 1100 
Q 2241 1281 2208 1462 
Q 2175 1644 2097 1800 
Q 2019 1956 1883 2050 
Q 1747 2144 1550 2144 
L 1125 2144 
Q 1069 2144 1069 2203 
L 1069 2259 
Q 1069 2309 1125 2309 
L 1478 2338 
Q 1703 2338 1851 2506 
Q 2000 2675 2069 2917 
Q 2138 3159 2138 3378 
Q 2138 3684 1994 3881 
Q 1850 4078 1556 4078 
Q 1313 4078 1091 3986 
Q 869 3894 738 3706 
Q 750 3709 759 3711 
Q 769 3713 781 3713 
Q 925 3713 1022 3613 
Q 1119 3513 1119 3372 
Q 1119 3234 1022 3134 
Q 925 3034 781 3034 
Q 641 3034 541 3134 
Q 441 3234 441 3372 
Q 441 3647 606 3850 
Q 772 4053 1033 4158 
Q 1294 4263 1556 4263 
Q 1750 4263 1965 4205 
Q 2181 4147 2356 4039 
Q 2531 3931 2642 3762 
Q 2753 3594 2753 3378 
Q 2753 3109 2633 2881 
Q 2513 2653 2303 2487 
Q 2094 2322 1844 2241 
Q 2122 2188 2372 2031 
Q 2622 1875 2773 1631 
Q 2925 1388 2925 1106 
Q 2925 753 2731 467 
Q 2538 181 2222 20 
Q 1906 -141 1556 -141 
Q 1256 -141 954 -26 
Q 653 88 461 316 
Q 269 544 269 863 
Q 269 1022 375 1128 
Q 481 1234 641 1234 
Q 744 1234 830 1186 
Q 916 1138 964 1050 
Q 1013 963 1013 863 
Q 1013 706 903 600 
Q 794 494 641 494 
L 609 494 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-4c" d="M 300 0 
Q 238 0 238 84 
Q 241 100 250 139 
Q 259 178 276 201 
Q 294 225 319 225 
Q 709 225 863 269 
Q 947 297 984 441 
L 1863 3956 
Q 1875 4019 1875 4044 
Q 1875 4113 1797 4122 
Q 1678 4147 1338 4147 
Q 1275 4147 1275 4231 
Q 1297 4313 1309 4342 
Q 1322 4372 1381 4372 
L 3272 4372 
Q 3328 4372 3328 4288 
Q 3319 4222 3306 4184 
Q 3294 4147 3244 4147 
Q 2772 4147 2613 4116 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1516 338 1516 275 
Q 1516 225 1734 225 
L 2328 225 
Q 2831 225 3143 425 
Q 3456 625 3606 876 
Q 3756 1128 3857 1398 
Q 3959 1669 4006 1678 
L 4063 1678 
Q 4128 1678 4128 1594 
L 3559 44 
Q 3550 0 3500 0 
L 300 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-32" d="M 319 0 
L 319 172 
Q 319 188 331 206 
L 1325 1306 
Q 1550 1550 1690 1715 
Q 1831 1881 1968 2097 
Q 2106 2313 2186 2536 
Q 2266 2759 2266 3009 
Q 2266 3272 2169 3511 
Q 2072 3750 1880 3894 
Q 1688 4038 1416 4038 
Q 1138 4038 916 3870 
Q 694 3703 603 3438 
Q 628 3444 672 3444 
Q 816 3444 917 3347 
Q 1019 3250 1019 3097 
Q 1019 2950 917 2848 
Q 816 2747 672 2747 
Q 522 2747 420 2851 
Q 319 2956 319 3097 
Q 319 3338 409 3548 
Q 500 3759 670 3923 
Q 841 4088 1055 4175 
Q 1269 4263 1509 4263 
Q 1875 4263 2190 4108 
Q 2506 3953 2690 3670 
Q 2875 3388 2875 3009 
Q 2875 2731 2753 2481 
Q 2631 2231 2440 2026 
Q 2250 1822 1953 1562 
Q 1656 1303 1563 1216 
L 838 519 
L 1453 519 
Q 1906 519 2211 526 
Q 2516 534 2534 550 
Q 2609 631 2688 1141 
L 2875 1141 
L 2694 0 
L 319 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmex10-5a" d="M 678 -13894 
Q 838 -14053 1069 -14053 
Q 1300 -14053 1490 -13736 
Q 1681 -13419 1825 -12944 
Q 1969 -12469 2036 -12148 
Q 2103 -11828 2203 -11322 
Q 2294 -10850 2378 -10375 
Q 2463 -9900 2552 -9364 
Q 2641 -8828 2739 -8276 
Q 2838 -7725 2963 -7103 
Q 3131 -6284 3204 -5932 
Q 3278 -5581 3428 -4917 
Q 3578 -4253 3626 -4042 
Q 3675 -3831 3903 -2888 
L 3988 -2553 
Q 4131 -1991 4209 -1702 
Q 4288 -1413 4452 -995 
Q 4616 -578 4837 -289 
Q 5059 0 5325 0 
Q 5513 0 5673 -84 
Q 5834 -169 5934 -316 
Q 6034 -463 6034 -653 
Q 6034 -791 5943 -881 
Q 5853 -972 5716 -972 
Q 5575 -972 5481 -881 
Q 5388 -791 5388 -653 
Q 5388 -513 5481 -419 
Q 5575 -325 5716 -325 
Q 5550 -166 5331 -166 
Q 5213 -166 5070 -512 
Q 4928 -859 4808 -1329 
Q 4688 -1800 4623 -2114 
Q 4559 -2428 4469 -2900 
Q 4363 -3434 4292 -3831 
Q 4222 -4228 4122 -4812 
Q 4022 -5397 3926 -5925 
Q 3831 -6453 3700 -7116 
Q 3616 -7534 3456 -8292 
Q 3297 -9050 3245 -9278 
Q 3194 -9506 2983 -10393 
Q 2772 -11281 2759 -11334 
L 2681 -11628 
Q 2516 -12306 2348 -12820 
Q 2181 -13334 1857 -13778 
Q 1534 -14222 1069 -14222 
Q 791 -14222 575 -14034 
Q 359 -13847 359 -13575 
Q 359 -13434 453 -13340 
Q 547 -13247 684 -13247 
Q 775 -13247 848 -13290 
Q 922 -13334 964 -13409 
Q 1006 -13484 1006 -13575 
Q 1006 -13713 912 -13803 
Q 819 -13894 678 -13894 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-30" d="M 1600 -141 
Q 816 -141 533 504 
Q 250 1150 250 2041 
Q 250 2597 351 3087 
Q 453 3578 754 3920 
Q 1056 4263 1600 4263 
Q 2022 4263 2290 4056 
Q 2559 3850 2700 3523 
Q 2841 3197 2892 2823 
Q 2944 2450 2944 2041 
Q 2944 1491 2842 1011 
Q 2741 531 2444 195 
Q 2147 -141 1600 -141 
z
M 1600 25 
Q 1956 25 2131 390 
Q 2306 756 2347 1200 
Q 2388 1644 2388 2144 
Q 2388 2625 2347 3031 
Q 2306 3438 2132 3767 
Q 1959 4097 1600 4097 
Q 1238 4097 1063 3765 
Q 888 3434 847 3029 
Q 806 2625 806 2144 
Q 806 1788 823 1472 
Q 841 1156 916 820 
Q 991 484 1158 254 
Q 1325 25 1600 25 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-28" d="M 1984 -1588 
Q 1628 -1306 1370 -942 
Q 1113 -578 948 -165 
Q 784 247 703 697 
Q 622 1147 622 1600 
Q 622 2059 703 2509 
Q 784 2959 951 3375 
Q 1119 3791 1378 4153 
Q 1638 4516 1984 4788 
Q 1984 4800 2016 4800 
L 2075 4800 
Q 2094 4800 2109 4783 
Q 2125 4766 2125 4744 
Q 2125 4716 2113 4703 
Q 1800 4397 1592 4047 
Q 1384 3697 1257 3301 
Q 1131 2906 1075 2482 
Q 1019 2059 1019 1600 
Q 1019 -434 2106 -1491 
Q 2125 -1509 2125 -1544 
Q 2125 -1559 2108 -1579 
Q 2091 -1600 2075 -1600 
L 2016 -1600 
Q 1984 -1600 1984 -1588 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-a1" d="M 653 1472 
Q 600 1472 565 1512 
Q 531 1553 531 1600 
Q 531 1647 565 1687 
Q 600 1728 653 1728 
L 4325 1728 
Q 4375 1728 4408 1687 
Q 4441 1647 4441 1600 
Q 4441 1553 4408 1512 
Q 4375 1472 4325 1472 
L 653 1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-bb" d="M 1044 -997 
Q 1053 -922 1131 -922 
Q 1138 -922 1252 -984 
Q 1366 -1047 1503 -1097 
Q 1641 -1147 1778 -1147 
Q 1897 -1147 1978 -1045 
Q 2059 -944 2059 -825 
Q 2059 -656 1881 -588 
L 794 -166 
Q 513 -56 330 161 
Q 147 378 147 653 
Q 147 900 278 1167 
Q 409 1434 615 1651 
Q 822 1869 1056 2003 
Q 869 2116 764 2292 
Q 659 2469 659 2681 
Q 659 2906 751 3100 
Q 844 3294 1003 3453 
Q 1163 3613 1359 3723 
Q 1556 3834 1759 3891 
Q 1728 4022 1728 4128 
Q 1728 4475 1863 4475 
Q 1897 4475 1922 4450 
Q 1947 4425 1947 4391 
Q 1947 4359 1930 4253 
Q 1913 4147 1913 4122 
Q 1913 4013 1941 3928 
Q 2106 3963 2259 3963 
Q 2847 3963 2847 3781 
Q 2847 3566 2194 3566 
Q 1994 3566 1869 3700 
Q 1684 3606 1528 3434 
Q 1372 3263 1284 3052 
Q 1197 2841 1197 2625 
Q 1197 2325 1369 2144 
Q 1597 2222 1825 2222 
Q 2413 2222 2413 2041 
Q 2413 1825 1759 1825 
Q 1494 1825 1259 1906 
Q 975 1753 737 1440 
Q 500 1128 500 838 
Q 500 650 636 508 
Q 772 366 972 281 
L 2106 -159 
Q 2253 -216 2345 -339 
Q 2438 -463 2438 -622 
Q 2438 -884 2236 -1098 
Q 2034 -1313 1772 -1313 
Q 1691 -1313 1506 -1269 
Q 1322 -1225 1183 -1153 
Q 1044 -1081 1044 -997 
z
M 1563 2022 
Q 1647 1991 1772 1991 
Q 2081 1991 2216 2028 
Q 2094 2053 1819 2053 
Q 1709 2053 1563 2022 
z
M 2053 3769 
Q 2109 3731 2209 3731 
Q 2516 3731 2650 3769 
L 2053 3769 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-6e" d="M 494 109 
Q 494 147 500 166 
L 978 2075 
Q 1025 2253 1025 2388 
Q 1025 2663 838 2663 
Q 638 2663 541 2423 
Q 444 2184 353 1819 
Q 353 1800 334 1789 
Q 316 1778 300 1778 
L 225 1778 
Q 203 1778 187 1801 
Q 172 1825 172 1844 
Q 241 2122 305 2315 
Q 369 2509 505 2668 
Q 641 2828 844 2828 
Q 1084 2828 1268 2676 
Q 1453 2525 1453 2291 
Q 1644 2541 1900 2684 
Q 2156 2828 2444 2828 
Q 2672 2828 2837 2750 
Q 3003 2672 3095 2514 
Q 3188 2356 3188 2138 
Q 3188 1875 3070 1503 
Q 2953 1131 2778 672 
Q 2688 463 2688 288 
Q 2688 97 2834 97 
Q 3084 97 3251 365 
Q 3419 634 3488 941 
Q 3500 978 3541 978 
L 3616 978 
Q 3641 978 3658 962 
Q 3675 947 3675 922 
Q 3675 916 3669 903 
Q 3581 541 3364 234 
Q 3147 -72 2822 -72 
Q 2597 -72 2437 83 
Q 2278 238 2278 459 
Q 2278 578 2328 709 
Q 2409 919 2514 1209 
Q 2619 1500 2686 1765 
Q 2753 2031 2753 2234 
Q 2753 2413 2679 2538 
Q 2606 2663 2431 2663 
Q 2197 2663 2000 2559 
Q 1803 2456 1656 2286 
Q 1509 2116 1388 1881 
L 953 141 
Q 931 53 854 -9 
Q 778 -72 684 -72 
Q 606 -72 550 -22 
Q 494 28 494 109 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-29" d="M 416 -1600 
Q 359 -1600 359 -1544 
Q 359 -1516 372 -1503 
Q 1466 -434 1466 1600 
Q 1466 3634 384 4691 
Q 359 4706 359 4744 
Q 359 4766 376 4783 
Q 394 4800 416 4800 
L 475 4800 
Q 494 4800 506 4788 
Q 966 4425 1272 3906 
Q 1578 3388 1720 2800 
Q 1863 2213 1863 1600 
Q 1863 1147 1786 708 
Q 1709 269 1542 -157 
Q 1375 -584 1119 -945 
Q 863 -1306 506 -1588 
Q 494 -1600 475 -1600 
L 416 -1600 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-64" d="M 1563 -72 
Q 1184 -72 871 133 
Q 559 338 386 672 
Q 213 1006 213 1381 
Q 213 1769 402 2101 
Q 591 2434 916 2631 
Q 1241 2828 1631 2828 
Q 1866 2828 2075 2729 
Q 2284 2631 2438 2456 
L 2438 3788 
Q 2438 3959 2386 4036 
Q 2334 4113 2239 4130 
Q 2144 4147 1941 4147 
L 1941 4372 
L 2888 4441 
L 2888 581 
Q 2888 413 2939 336 
Q 2991 259 3086 242 
Q 3181 225 3384 225 
L 3384 0 
L 2419 -72 
L 2419 331 
Q 2253 141 2025 34 
Q 1797 -72 1563 -72 
z
M 909 556 
Q 1019 347 1201 222 
Q 1384 97 1600 97 
Q 1866 97 2087 250 
Q 2309 403 2419 647 
L 2419 2181 
Q 2344 2322 2230 2433 
Q 2116 2544 1973 2603 
Q 1831 2663 1672 2663 
Q 1338 2663 1134 2473 
Q 931 2284 850 1990 
Q 769 1697 769 1375 
Q 769 1119 795 928 
Q 822 738 909 556 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-29" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4634 1106 
Q 5009 1416 5453 1600 
Q 5009 1784 4634 2094 
L 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4353 2350 
Q 4194 2516 3950 2850 
Q 3706 3184 3706 3291 
Q 3706 3319 3723 3339 
Q 3741 3359 3769 3359 
L 3897 3359 
Q 3938 3359 3950 3322 
Q 4109 3009 4314 2750 
Q 4519 2491 4787 2272 
Q 5056 2053 5353 1906 
Q 5650 1759 5991 1672 
Q 6034 1644 6034 1600 
Q 6034 1550 5991 1538 
Q 5325 1369 4792 934 
Q 4259 500 3950 -122 
Q 3938 -159 3897 -159 
L 3769 -159 
Q 3706 -159 3706 -91 
Q 3706 -16 3832 179 
Q 3959 375 4111 567 
Q 4263 759 4353 850 
L 481 850 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-43" d="M 934 1381 
Q 934 997 1082 705 
Q 1231 413 1514 248 
Q 1797 84 2181 84 
Q 2584 84 2957 290 
Q 3331 497 3595 842 
Q 3859 1188 3956 1575 
Q 3969 1613 4006 1613 
L 4084 1613 
Q 4109 1613 4125 1595 
Q 4141 1578 4141 1556 
Q 4141 1550 4134 1538 
Q 4025 1094 3711 705 
Q 3397 316 2959 87 
Q 2522 -141 2059 -141 
Q 1559 -141 1162 84 
Q 766 309 545 709 
Q 325 1109 325 1613 
Q 325 2150 565 2676 
Q 806 3203 1212 3614 
Q 1619 4025 2139 4269 
Q 2659 4513 3194 4513 
Q 3406 4513 3600 4448 
Q 3794 4384 3959 4253 
Q 4125 4122 4231 3950 
L 4738 4500 
Q 4738 4513 4769 4513 
L 4806 4513 
Q 4831 4513 4847 4491 
Q 4863 4469 4863 4447 
L 4428 2719 
Q 4428 2675 4378 2675 
L 4263 2675 
Q 4213 2675 4213 2747 
Q 4238 2888 4238 3084 
Q 4238 3397 4131 3673 
Q 4025 3950 3801 4119 
Q 3578 4288 3256 4288 
Q 2734 4288 2300 4025 
Q 1866 3763 1564 3336 
Q 1263 2909 1098 2389 
Q 934 1869 934 1381 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-69" d="M 500 459 
Q 500 578 550 709 
L 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
L 997 672 
Q 909 459 909 288 
Q 909 97 1056 97 
Q 1306 97 1473 364 
Q 1641 631 1709 941 
Q 1722 978 1759 978 
L 1838 978 
Q 1863 978 1878 961 
Q 1894 944 1894 922 
Q 1894 916 1888 903 
Q 1800 541 1583 234 
Q 1366 -72 1044 -72 
Q 819 -72 659 83 
Q 500 238 500 459 
z
M 1222 3878 
Q 1222 4013 1334 4122 
Q 1447 4231 1581 4231 
Q 1691 4231 1761 4164 
Q 1831 4097 1831 3994 
Q 1831 3850 1717 3742 
Q 1603 3634 1466 3634 
Q 1363 3634 1292 3704 
Q 1222 3775 1222 3878 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3d" d="M 359 -1472 
Q 359 -1453 366 -1447 
L 2591 4722 
Q 2603 4759 2634 4779 
Q 2666 4800 2706 4800 
Q 2763 4800 2798 4765 
Q 2834 4731 2834 4672 
L 2834 4647 
L 609 -1522 
Q 572 -1600 488 -1600 
Q 434 -1600 396 -1562 
Q 359 -1525 359 -1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-2b" d="M 481 1472 
Q 428 1472 393 1512 
Q 359 1553 359 1600 
Q 359 1647 393 1687 
Q 428 1728 481 1728 
L 2363 1728 
L 2363 3616 
Q 2363 3666 2400 3698 
Q 2438 3731 2491 3731 
Q 2538 3731 2578 3698 
Q 2619 3666 2619 3616 
L 2619 1728 
L 4500 1728 
Q 4547 1728 4581 1687 
Q 4616 1647 4616 1600 
Q 4616 1553 4581 1512 
Q 4547 1472 4500 1472 
L 2619 1472 
L 2619 -416 
Q 2619 -466 2578 -498 
Q 2538 -531 2491 -531 
Q 2438 -531 2400 -498 
Q 2363 -466 2363 -416 
L 2363 1472 
L 481 1472 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-49" transform="translate(0 0.936979)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(43.896484 -16.069271) scale(0.7)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(107.788477 0.936979)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(203.032617 38.436979) scale(0.7)"/>
    <use xlink:href="#Cmr10-33" transform="translate(264.038164 65.221823) scale(0.49)"/>
    <use xlink:href="#Cmmi10-4c" transform="translate(293.002305 38.436979) scale(0.7)"/>
    <use xlink:href="#Cmr10-31" transform="translate(237.032617 -39.439583) scale(0.7)"/>
    <use xlink:href="#Cmr10-32" transform="translate(272.032617 -39.439583) scale(0.7)"/>
    <use xlink:href="#Cmex10-5a" transform="translate(353.114609 145.379688)"/>
    <use xlink:href="#Cmr10-31" transform="translate(461.714883 128.373437) scale(0.7)"/>
    <use xlink:href="#Cmr10-30" transform="translate(401.048945 -93.845312) scale(0.7)"/>
    <use xlink:href="#Cmr10-28" transform="translate(496.714883 0.936979)"/>
    <use xlink:href="#Cmr10-31" transform="translate(535.533242 0.936979)"/>
    <use xlink:href="#Cmsy10-a1" transform="translate(603.091836 0.936979)"/>
    <use xlink:href="#Cmmi10-bb" transform="translate(698.335977 0.936979)"/>
    <use xlink:href="#Cmmi10-6e" transform="translate(753.744648 39.201042) scale(0.7)"/>
    <use xlink:href="#Cmr10-29" transform="translate(802.128828 0.936979)"/>
    <use xlink:href="#Cmr10-33" transform="translate(845.411328 39.201042) scale(0.7)"/>
    <use xlink:href="#Cmr10-64" transform="translate(901.421126 0.936979)"/>
    <use xlink:href="#Cmmi10-bb" transform="translate(956.938704 0.936979)"/>
    <use xlink:href="#Cmsy10-29" transform="translate(1105.991438 0.936979)"/>
    <use xlink:href="#Cmmi10-43" transform="translate(1311.343001 0.936979)"/>
    <use xlink:href="#Cmmi10-69" transform="translate(1382.72972 -16.069271) scale(0.7)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(1430.762337 0.936979)"/>
    <use xlink:href="#Cmmi10-49" transform="translate(1616.006478 50.892604) scale(0.7)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(1646.734017 38.988229) scale(0.49)"/>
    <use xlink:href="#Cmmi10-4c" transform="translate(1526.006478 -52.236458) scale(0.7)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(1573.618782 -52.236458) scale(0.7)"/>
    <use xlink:href="#Cmr10-33" transform="translate(1634.624329 -25.451615) scale(0.49)"/>
    <use xlink:href="#Cmmi10-3d" transform="translate(1663.58847 -52.236458) scale(0.7)"/>
    <use xlink:href="#Cmr10-31" transform="translate(1698.58847 -52.236458) scale(0.7)"/>
    <use xlink:href="#Cmr10-32" transform="translate(1733.58847 -52.236458) scale(0.7)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(1798.647063 0.936979)"/>
    <use xlink:href="#Cmr10-31" transform="translate(1893.891204 0.936979)"/>
    <use xlink:href="#Cmsy10-a1" transform="translate(1961.449798 0.936979)"/>
    <use xlink:href="#Cmr10-33" transform="translate(2116.693938 39.979167) scale(0.7)"/>
    <use xlink:href="#Cmmi10-6e" transform="translate(2056.693938 -39.439583) scale(0.7)"/>
    <use xlink:href="#Cmr10-2b" transform="translate(2110.99179 -39.439583) scale(0.7)"/>
    <use xlink:href="#Cmr10-31" transform="translate(2177.662688 -39.439583) scale(0.7)"/>
    <use xlink:href="#Cmr10-2b" transform="translate(2242.721282 0.936979)"/>
    <use xlink:href="#Cmr10-33" transform="translate(2415.965423 39.979167) scale(0.7)"/>
    <use xlink:href="#Cmr10-32" transform="translate(2337.965423 -39.439583) scale(0.7)"/>
    <use xlink:href="#Cmmi10-6e" transform="translate(2372.965423 -39.439583) scale(0.7)"/>
    <use xlink:href="#Cmr10-2b" transform="translate(2427.263274 -39.439583) scale(0.7)"/>
    <use xlink:href="#Cmr10-31" transform="translate(2493.934173 -39.439583) scale(0.7)"/>
    <use xlink:href="#Cmsy10-a1" transform="translate(2558.992767 0.936979)"/>
    <use xlink:href="#Cmr10-31" transform="translate(2732.236907 38.436979) scale(0.7)"/>
    <use xlink:href="#Cmr10-33" transform="translate(2654.236907 -39.439583) scale(0.7)"/>
    <use xlink:href="#Cmmi10-6e" transform="translate(2689.236907 -39.439583) scale(0.7)"/>
    <use xlink:href="#Cmr10-2b" transform="translate(2743.534759 -39.439583) scale(0.7)"/>
    <use xlink:href="#Cmr10-31" transform="translate(2810.205657 -39.439583) scale(0.7)"/>
    <path d="M 203.032617 13.436979 
L 203.032617 19.686979 
L 340.614609 19.686979 
L 340.614609 13.436979 
L 203.032617 13.436979 
z
"/>
    <path d="M 1526.006478 13.436979 
L 1526.006478 19.686979 
L 1768.58847 19.686979 
L 1768.58847 13.436979 
L 1526.006478 13.436979 
z
"/>
    <path d="M 2056.693938 13.436979 
L 2056.693938 19.686979 
L 2212.662688 19.686979 
L 2212.662688 13.436979 
L 2056.693938 13.436979 
z
"/>
    <path d="M 2337.965423 13.436979 
L 2337.965423 19.686979 
L 2528.934173 19.686979 
L 2528.934173 13.436979 
L 2337.965423 13.436979 
z
"/>
    <path d="M 2654.236907 13.436979 
L 2654.236907 19.686979 
L 2845.205657 19.686979 
L 2845.205657 13.436979 
L 2654.236907 13.436979 
z
"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0023", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="10.2" height="14.49375" viewBox="0 0 10.2 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 10.2 14.49375 
L 10.2 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-6e" d="M 494 109 
Q 494 147 500 166 
L 978 2075 
Q 1025 2253 1025 2388 
Q 1025 2663 838 2663 
Q 638 2663 541 2423 
Q 444 2184 353 1819 
Q 353 1800 334 1789 
Q 316 1778 300 1778 
L 225 1778 
Q 203 1778 187 1801 
Q 172 1825 172 1844 
Q 241 2122 305 2315 
Q 369 2509 505 2668 
Q 641 2828 844 2828 
Q 1084 2828 1268 2676 
Q 1453 2525 1453 2291 
Q 1644 2541 1900 2684 
Q 2156 2828 2444 2828 
Q 2672 2828 2837 2750 
Q 3003 2672 3095 2514 
Q 3188 2356 3188 2138 
Q 3188 1875 3070 1503 
Q 2953 1131 2778 672 
Q 2688 463 2688 288 
Q 2688 97 2834 97 
Q 3084 97 3251 365 
Q 3419 634 3488 941 
Q 3500 978 3541 978 
L 3616 978 
Q 3641 978 3658 962 
Q 3675 947 3675 922 
Q 3675 916 3669 903 
Q 3581 541 3364 234 
Q 3147 -72 2822 -72 
Q 2597 -72 2437 83 
Q 2278 238 2278 459 
Q 2278 578 2328 709 
Q 2409 919 2514 1209 
Q 2619 1500 2686 1765 
Q 2753 2031 2753 2234 
Q 2753 2413 2679 2538 
Q 2606 2663 2431 2663 
Q 2197 2663 2000 2559 
Q 1803 2456 1656 2286 
Q 1509 2116 1388 1881 
L 953 141 
Q 931 53 854 -9 
Q 778 -72 684 -72 
Q 606 -72 550 -22 
Q 494 28 494 109 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-6e" transform="translate(0 0.8125)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0024", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="85.32" height="15.6" viewBox="0 0 85.32 15.6" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 15.6 
L 85.32 15.6 
L 85.32 -0 
L 0 -0 
L 0 15.6 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.44) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-43" d="M 934 1381 
Q 934 997 1082 705 
Q 1231 413 1514 248 
Q 1797 84 2181 84 
Q 2584 84 2957 290 
Q 3331 497 3595 842 
Q 3859 1188 3956 1575 
Q 3969 1613 4006 1613 
L 4084 1613 
Q 4109 1613 4125 1595 
Q 4141 1578 4141 1556 
Q 4141 1550 4134 1538 
Q 4025 1094 3711 705 
Q 3397 316 2959 87 
Q 2522 -141 2059 -141 
Q 1559 -141 1162 84 
Q 766 309 545 709 
Q 325 1109 325 1613 
Q 325 2150 565 2676 
Q 806 3203 1212 3614 
Q 1619 4025 2139 4269 
Q 2659 4513 3194 4513 
Q 3406 4513 3600 4448 
Q 3794 4384 3959 4253 
Q 4125 4122 4231 3950 
L 4738 4500 
Q 4738 4513 4769 4513 
L 4806 4513 
Q 4831 4513 4847 4491 
Q 4863 4469 4863 4447 
L 4428 2719 
Q 4428 2675 4378 2675 
L 4263 2675 
Q 4213 2675 4213 2747 
Q 4238 2888 4238 3084 
Q 4238 3397 4131 3673 
Q 4025 3950 3801 4119 
Q 3578 4288 3256 4288 
Q 2734 4288 2300 4025 
Q 1866 3763 1564 3336 
Q 1263 2909 1098 2389 
Q 934 1869 934 1381 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-77" d="M 691 744 
Q 691 878 727 1053 
Q 763 1228 806 1364 
Q 850 1500 954 1781 
Q 1059 2063 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1441 1853 1339 1581 
Q 1238 1309 1181 1087 
Q 1125 866 1125 659 
Q 1125 409 1256 253 
Q 1388 97 1638 97 
Q 1978 97 2203 616 
Q 2194 653 2194 722 
Q 2194 894 2247 1113 
L 2606 2553 
Q 2628 2638 2706 2698 
Q 2784 2759 2875 2759 
Q 2950 2759 3008 2709 
Q 3066 2659 3066 2578 
Q 3066 2541 3059 2528 
L 2700 1100 
Q 2638 844 2638 641 
Q 2638 400 2748 248 
Q 2859 97 3097 97 
Q 3509 97 3775 641 
Q 3875 834 3998 1212 
Q 4122 1591 4122 1791 
Q 4122 1975 4062 2083 
Q 4003 2191 3898 2316 
Q 3794 2441 3794 2503 
Q 3794 2625 3898 2729 
Q 4003 2834 4128 2834 
Q 4281 2834 4348 2693 
Q 4416 2553 4416 2375 
Q 4416 2159 4344 1826 
Q 4272 1494 4162 1158 
Q 4053 822 3956 622 
Q 3606 -72 3084 -72 
Q 2816 -72 2594 31 
Q 2372 134 2266 359 
Q 2163 175 1995 51 
Q 1828 -72 1625 -72 
Q 1203 -72 947 129 
Q 691 331 691 744 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-70" d="M -159 -1241 
Q -219 -1241 -219 -1159 
Q -197 -1019 -134 -1019 
Q 66 -1019 145 -983 
Q 225 -947 269 -800 
L 991 2081 
Q 1038 2200 1038 2388 
Q 1038 2663 850 2663 
Q 650 2663 553 2423 
Q 456 2184 366 1819 
Q 366 1778 313 1778 
L 238 1778 
Q 222 1778 203 1801 
Q 184 1825 184 1844 
Q 253 2122 317 2315 
Q 381 2509 517 2668 
Q 653 2828 856 2828 
Q 1075 2828 1240 2704 
Q 1406 2581 1453 2369 
Q 1628 2572 1840 2700 
Q 2053 2828 2278 2828 
Q 2547 2828 2745 2684 
Q 2944 2541 3044 2308 
Q 3144 2075 3144 1806 
Q 3144 1394 2933 953 
Q 2722 513 2361 220 
Q 2000 -72 1588 -72 
Q 1400 -72 1248 34 
Q 1097 141 1013 313 
L 722 -825 
Q 706 -919 703 -934 
Q 703 -1019 1125 -1019 
Q 1191 -1019 1191 -1100 
Q 1169 -1184 1155 -1212 
Q 1141 -1241 1081 -1241 
L -159 -1241 
z
M 1594 97 
Q 1816 97 2006 280 
Q 2197 463 2316 691 
Q 2403 863 2479 1111 
Q 2556 1359 2612 1640 
Q 2669 1922 2669 2088 
Q 2669 2234 2630 2362 
Q 2591 2491 2502 2577 
Q 2413 2663 2266 2663 
Q 2031 2663 1823 2495 
Q 1616 2328 1447 2081 
L 1447 2059 
L 1094 647 
Q 1138 419 1263 258 
Q 1388 97 1594 97 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-6e" d="M 494 109 
Q 494 147 500 166 
L 978 2075 
Q 1025 2253 1025 2388 
Q 1025 2663 838 2663 
Q 638 2663 541 2423 
Q 444 2184 353 1819 
Q 353 1800 334 1789 
Q 316 1778 300 1778 
L 225 1778 
Q 203 1778 187 1801 
Q 172 1825 172 1844 
Q 241 2122 305 2315 
Q 369 2509 505 2668 
Q 641 2828 844 2828 
Q 1084 2828 1268 2676 
Q 1453 2525 1453 2291 
Q 1644 2541 1900 2684 
Q 2156 2828 2444 2828 
Q 2672 2828 2837 2750 
Q 3003 2672 3095 2514 
Q 3188 2356 3188 2138 
Q 3188 1875 3070 1503 
Q 2953 1131 2778 672 
Q 2688 463 2688 288 
Q 2688 97 2834 97 
Q 3084 97 3251 365 
Q 3419 634 3488 941 
Q 3500 978 3541 978 
L 3616 978 
Q 3641 978 3658 962 
Q 3675 947 3675 922 
Q 3675 916 3669 903 
Q 3581 541 3364 234 
Q 3147 -72 2822 -72 
Q 2597 -72 2437 83 
Q 2278 238 2278 459 
Q 2278 578 2328 709 
Q 2409 919 2514 1209 
Q 2619 1500 2686 1765 
Q 2753 2031 2753 2234 
Q 2753 2413 2679 2538 
Q 2606 2663 2431 2663 
Q 2197 2663 2000 2559 
Q 1803 2456 1656 2286 
Q 1509 2116 1388 1881 
L 953 141 
Q 931 53 854 -9 
Q 778 -72 684 -72 
Q 606 -72 550 -22 
Q 494 28 494 109 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3d" d="M 359 -1472 
Q 359 -1453 366 -1447 
L 2591 4722 
Q 2603 4759 2634 4779 
Q 2666 4800 2706 4800 
Q 2763 4800 2798 4765 
Q 2834 4731 2834 4672 
L 2834 4647 
L 609 -1522 
Q 572 -1600 488 -1600 
Q 434 -1600 396 -1562 
Q 359 -1525 359 -1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-28" d="M 1984 -1588 
Q 1628 -1306 1370 -942 
Q 1113 -578 948 -165 
Q 784 247 703 697 
Q 622 1147 622 1600 
Q 622 2059 703 2509 
Q 784 2959 951 3375 
Q 1119 3791 1378 4153 
Q 1638 4516 1984 4788 
Q 1984 4800 2016 4800 
L 2075 4800 
Q 2094 4800 2109 4783 
Q 2125 4766 2125 4744 
Q 2125 4716 2113 4703 
Q 1800 4397 1592 4047 
Q 1384 3697 1257 3301 
Q 1131 2906 1075 2482 
Q 1019 2059 1019 1600 
Q 1019 -434 2106 -1491 
Q 2125 -1509 2125 -1544 
Q 2125 -1559 2108 -1579 
Q 2091 -1600 2075 -1600 
L 2016 -1600 
Q 1984 -1600 1984 -1588 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-2b" d="M 481 1472 
Q 428 1472 393 1512 
Q 359 1553 359 1600 
Q 359 1647 393 1687 
Q 428 1728 481 1728 
L 2363 1728 
L 2363 3616 
Q 2363 3666 2400 3698 
Q 2438 3731 2491 3731 
Q 2538 3731 2578 3698 
Q 2619 3666 2619 3616 
L 2619 1728 
L 4500 1728 
Q 4547 1728 4581 1687 
Q 4616 1647 4616 1600 
Q 4616 1553 4581 1512 
Q 4547 1472 4500 1472 
L 2619 1472 
L 2619 -416 
Q 2619 -466 2578 -498 
Q 2538 -531 2491 -531 
Q 2438 -531 2400 -498 
Q 2363 -466 2363 -416 
L 2363 1472 
L 481 1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-29" d="M 416 -1600 
Q 359 -1600 359 -1544 
Q 359 -1516 372 -1503 
Q 1466 -434 1466 1600 
Q 1466 3634 384 4691 
Q 359 4706 359 4744 
Q 359 4766 376 4783 
Q 394 4800 416 4800 
L 475 4800 
Q 494 4800 506 4788 
Q 966 4425 1272 3906 
Q 1578 3388 1720 2800 
Q 1863 2213 1863 1600 
Q 1863 1147 1786 708 
Q 1709 269 1542 -157 
Q 1375 -584 1119 -945 
Q 863 -1306 506 -1588 
Q 494 -1600 475 -1600 
L 416 -1600 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-43"/>
    <use xlink:href="#Cmmi10-77" transform="translate(71.386719 -17.00625) scale(0.7)"/>
    <use xlink:href="#Cmmi10-70" transform="translate(121.425781 -17.00625) scale(0.7)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(180.566797 0)"/>
    <use xlink:href="#Cmmi10-6e" transform="translate(275.810938 0)"/>
    <use xlink:href="#Cmmi10-3d" transform="translate(335.820703 0)"/>
    <use xlink:href="#Cmr10-28" transform="translate(385.820703 0)"/>
    <use xlink:href="#Cmmi10-6e" transform="translate(424.639063 0)"/>
    <use xlink:href="#Cmr10-2b" transform="translate(502.207422 0)"/>
    <use xlink:href="#Cmr10-31" transform="translate(597.451563 0)"/>
    <use xlink:href="#Cmr10-29" transform="translate(647.451563 0)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0025", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="67.8" height="14.88" viewBox="0 0 67.8 14.88" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.88 
L 67.8 14.88 
L 67.8 -0 
L 0 -0 
L 0 14.88 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.44) scale(0.12 -0.12)">
    <defs>
     <path id="Cmr10-32" d="M 319 0 
L 319 172 
Q 319 188 331 206 
L 1325 1306 
Q 1550 1550 1690 1715 
Q 1831 1881 1968 2097 
Q 2106 2313 2186 2536 
Q 2266 2759 2266 3009 
Q 2266 3272 2169 3511 
Q 2072 3750 1880 3894 
Q 1688 4038 1416 4038 
Q 1138 4038 916 3870 
Q 694 3703 603 3438 
Q 628 3444 672 3444 
Q 816 3444 917 3347 
Q 1019 3250 1019 3097 
Q 1019 2950 917 2848 
Q 816 2747 672 2747 
Q 522 2747 420 2851 
Q 319 2956 319 3097 
Q 319 3338 409 3548 
Q 500 3759 670 3923 
Q 841 4088 1055 4175 
Q 1269 4263 1509 4263 
Q 1875 4263 2190 4108 
Q 2506 3953 2690 3670 
Q 2875 3388 2875 3009 
Q 2875 2731 2753 2481 
Q 2631 2231 2440 2026 
Q 2250 1822 1953 1562 
Q 1656 1303 1563 1216 
L 838 519 
L 1453 519 
Q 1906 519 2211 526 
Q 2516 534 2534 550 
Q 2609 631 2688 1141 
L 2875 1141 
L 2694 0 
L 319 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3d" d="M 359 -1472 
Q 359 -1453 366 -1447 
L 2591 4722 
Q 2603 4759 2634 4779 
Q 2666 4800 2706 4800 
Q 2763 4800 2798 4765 
Q 2834 4731 2834 4672 
L 2834 4647 
L 609 -1522 
Q 572 -1600 488 -1600 
Q 434 -1600 396 -1562 
Q 359 -1525 359 -1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-33" d="M 609 494 
Q 759 275 1012 169 
Q 1266 63 1556 63 
Q 1928 63 2084 380 
Q 2241 697 2241 1100 
Q 2241 1281 2208 1462 
Q 2175 1644 2097 1800 
Q 2019 1956 1883 2050 
Q 1747 2144 1550 2144 
L 1125 2144 
Q 1069 2144 1069 2203 
L 1069 2259 
Q 1069 2309 1125 2309 
L 1478 2338 
Q 1703 2338 1851 2506 
Q 2000 2675 2069 2917 
Q 2138 3159 2138 3378 
Q 2138 3684 1994 3881 
Q 1850 4078 1556 4078 
Q 1313 4078 1091 3986 
Q 869 3894 738 3706 
Q 750 3709 759 3711 
Q 769 3713 781 3713 
Q 925 3713 1022 3613 
Q 1119 3513 1119 3372 
Q 1119 3234 1022 3134 
Q 925 3034 781 3034 
Q 641 3034 541 3134 
Q 441 3234 441 3372 
Q 441 3647 606 3850 
Q 772 4053 1033 4158 
Q 1294 4263 1556 4263 
Q 1750 4263 1965 4205 
Q 2181 4147 2356 4039 
Q 2531 3931 2642 3762 
Q 2753 3594 2753 3378 
Q 2753 3109 2633 2881 
Q 2513 2653 2303 2487 
Q 2094 2322 1844 2241 
Q 2122 2188 2372 2031 
Q 2622 1875 2773 1631 
Q 2925 1388 2925 1106 
Q 2925 753 2731 467 
Q 2538 181 2222 20 
Q 1906 -141 1556 -141 
Q 1256 -141 954 -26 
Q 653 88 461 316 
Q 269 544 269 863 
Q 269 1022 375 1128 
Q 481 1234 641 1234 
Q 744 1234 830 1186 
Q 916 1138 964 1050 
Q 1013 963 1013 863 
Q 1013 706 903 600 
Q 794 494 641 494 
L 609 494 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-bc" d="M 447 359 
Q 378 359 359 519 
L 359 556 
Q 359 847 501 1087 
Q 644 1328 891 1464 
Q 1138 1600 1422 1600 
Q 1766 1600 2130 1379 
Q 2494 1159 2853 937 
Q 3213 716 3553 716 
Q 3881 716 4157 919 
Q 4434 1122 4434 1441 
Q 4453 1600 4525 1600 
Q 4597 1600 4616 1441 
L 4616 1403 
Q 4616 1113 4472 872 
Q 4328 631 4083 495 
Q 3838 359 3553 359 
Q 3284 359 3048 470 
Q 2813 581 2495 795 
Q 2178 1009 1937 1125 
Q 1697 1241 1422 1241 
Q 1219 1241 1009 1150 
Q 800 1059 669 895 
Q 538 731 538 519 
Q 519 359 447 359 
z
M 447 1850 
Q 378 1850 359 2009 
L 359 2047 
Q 359 2338 501 2578 
Q 644 2819 891 2955 
Q 1138 3091 1422 3091 
Q 1766 3091 2130 2870 
Q 2494 2650 2853 2429 
Q 3213 2209 3553 2209 
Q 3881 2209 4157 2412 
Q 4434 2616 4434 2931 
Q 4453 3091 4525 3091 
Q 4597 3091 4616 2931 
L 4616 2894 
Q 4616 2603 4472 2362 
Q 4328 2122 4083 1986 
Q 3838 1850 3553 1850 
Q 3284 1850 3048 1961 
Q 2813 2072 2495 2286 
Q 2178 2500 1937 2615 
Q 1697 2731 1422 2731 
Q 1219 2731 1009 2640 
Q 800 2550 669 2386 
Q 538 2222 538 2009 
Q 519 1850 447 1850 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-30" d="M 1600 -141 
Q 816 -141 533 504 
Q 250 1150 250 2041 
Q 250 2597 351 3087 
Q 453 3578 754 3920 
Q 1056 4263 1600 4263 
Q 2022 4263 2290 4056 
Q 2559 3850 2700 3523 
Q 2841 3197 2892 2823 
Q 2944 2450 2944 2041 
Q 2944 1491 2842 1011 
Q 2741 531 2444 195 
Q 2147 -141 1600 -141 
z
M 1600 25 
Q 1956 25 2131 390 
Q 2306 756 2347 1200 
Q 2388 1644 2388 2144 
Q 2388 2625 2347 3031 
Q 2306 3438 2132 3767 
Q 1959 4097 1600 4097 
Q 1238 4097 1063 3765 
Q 888 3434 847 3029 
Q 806 2625 806 2144 
Q 806 1788 823 1472 
Q 841 1156 916 820 
Q 991 484 1158 254 
Q 1325 25 1600 25 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3a" d="M 538 353 
Q 538 497 644 600 
Q 750 703 891 703 
Q 978 703 1062 656 
Q 1147 609 1194 525 
Q 1241 441 1241 353 
Q 1241 213 1137 106 
Q 1034 0 891 0 
Q 750 0 644 106 
Q 538 213 538 353 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-36" d="M 1600 -141 
Q 1203 -141 937 70 
Q 672 281 526 617 
Q 381 953 325 1322 
Q 269 1691 269 2069 
Q 269 2575 466 3084 
Q 663 3594 1045 3928 
Q 1428 4263 1953 4263 
Q 2172 4263 2361 4180 
Q 2550 4097 2658 3936 
Q 2766 3775 2766 3547 
Q 2766 3416 2677 3327 
Q 2588 3238 2456 3238 
Q 2331 3238 2240 3328 
Q 2150 3419 2150 3547 
Q 2150 3672 2240 3762 
Q 2331 3853 2456 3853 
L 2491 3853 
Q 2409 3969 2261 4023 
Q 2113 4078 1953 4078 
Q 1759 4078 1595 3993 
Q 1431 3909 1300 3765 
Q 1169 3622 1081 3448 
Q 994 3275 945 3053 
Q 897 2831 884 2637 
Q 872 2444 872 2150 
Q 984 2413 1190 2580 
Q 1397 2747 1656 2747 
Q 1941 2747 2175 2631 
Q 2409 2516 2578 2311 
Q 2747 2106 2836 1843 
Q 2925 1581 2925 1313 
Q 2925 938 2758 598 
Q 2591 259 2287 59 
Q 1984 -141 1600 -141 
z
M 1600 63 
Q 1847 63 1997 175 
Q 2147 288 2217 473 
Q 2288 659 2305 848 
Q 2322 1038 2322 1313 
Q 2322 1675 2287 1931 
Q 2253 2188 2100 2383 
Q 1947 2578 1631 2578 
Q 1372 2578 1205 2403 
Q 1038 2228 961 1961 
Q 884 1694 884 1447 
Q 884 1363 891 1319 
Q 891 1309 889 1303 
Q 888 1297 884 1288 
Q 884 1013 940 731 
Q 997 450 1156 256 
Q 1316 63 1600 63 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-37" d="M 1113 166 
Q 1113 522 1175 862 
Q 1238 1203 1358 1536 
Q 1478 1869 1648 2189 
Q 1819 2509 2022 2791 
L 2606 3603 
L 1875 3603 
Q 738 3603 703 3572 
Q 619 3469 544 2981 
L 359 2981 
L 569 4325 
L 756 4325 
L 756 4306 
Q 756 4191 1147 4156 
Q 1538 4122 1913 4122 
L 3103 4122 
L 3103 3956 
Q 3103 3950 3101 3947 
Q 3100 3944 3097 3938 
L 2216 2700 
Q 1891 2219 1809 1631 
Q 1728 1044 1728 166 
Q 1728 41 1637 -50 
Q 1547 -141 1422 -141 
Q 1294 -141 1203 -50 
Q 1113 41 1113 166 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmr10-32"/>
    <use xlink:href="#Cmmi10-3d" transform="translate(50 0)"/>
    <use xlink:href="#Cmr10-33" transform="translate(100 0)"/>
    <use xlink:href="#Cmsy10-bc" transform="translate(167.558594 0)"/>
    <use xlink:href="#Cmr10-30" transform="translate(262.802734 0)"/>
    <use xlink:href="#Cmmi10-3a" transform="translate(312.802734 0)"/>
    <use xlink:href="#Cmr10-36" transform="translate(340.488281 0)"/>
    <use xlink:href="#Cmr10-36" transform="translate(390.488281 0)"/>
    <use xlink:href="#Cmr10-36" transform="translate(440.488281 0)"/>
    <use xlink:href="#Cmr10-37" transform="translate(490.488281 0)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0026", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="24.24" height="14.49375" viewBox="0 0 24.24 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 24.24 14.49375 
L 24.24 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmr10-30" d="M 1600 -141 
Q 816 -141 533 504 
Q 250 1150 250 2041 
Q 250 2597 351 3087 
Q 453 3578 754 3920 
Q 1056 4263 1600 4263 
Q 2022 4263 2290 4056 
Q 2559 3850 2700 3523 
Q 2841 3197 2892 2823 
Q 2944 2450 2944 2041 
Q 2944 1491 2842 1011 
Q 2741 531 2444 195 
Q 2147 -141 1600 -141 
z
M 1600 25 
Q 1956 25 2131 390 
Q 2306 756 2347 1200 
Q 2388 1644 2388 2144 
Q 2388 2625 2347 3031 
Q 2306 3438 2132 3767 
Q 1959 4097 1600 4097 
Q 1238 4097 1063 3765 
Q 888 3434 847 3029 
Q 806 2625 806 2144 
Q 806 1788 823 1472 
Q 841 1156 916 820 
Q 991 484 1158 254 
Q 1325 25 1600 25 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3a" d="M 538 353 
Q 538 497 644 600 
Q 750 703 891 703 
Q 978 703 1062 656 
Q 1147 609 1194 525 
Q 1241 441 1241 353 
Q 1241 213 1137 106 
Q 1034 0 891 0 
Q 750 0 644 106 
Q 538 213 538 353 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-37" d="M 1113 166 
Q 1113 522 1175 862 
Q 1238 1203 1358 1536 
Q 1478 1869 1648 2189 
Q 1819 2509 2022 2791 
L 2606 3603 
L 1875 3603 
Q 738 3603 703 3572 
Q 619 3469 544 2981 
L 359 2981 
L 569 4325 
L 756 4325 
L 756 4306 
Q 756 4191 1147 4156 
Q 1538 4122 1913 4122 
L 3103 4122 
L 3103 3956 
Q 3103 3950 3101 3947 
Q 3100 3944 3097 3938 
L 2216 2700 
Q 1891 2219 1809 1631 
Q 1728 1044 1728 166 
Q 1728 41 1637 -50 
Q 1547 -141 1422 -141 
Q 1294 -141 1203 -50 
Q 1113 41 1113 166 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-35" d="M 556 728 
Q 622 541 758 387 
Q 894 234 1080 148 
Q 1266 63 1466 63 
Q 1928 63 2103 422 
Q 2278 781 2278 1294 
Q 2278 1516 2270 1667 
Q 2263 1819 2228 1959 
Q 2169 2184 2020 2353 
Q 1872 2522 1656 2522 
Q 1441 2522 1286 2456 
Q 1131 2391 1034 2303 
Q 938 2216 863 2119 
Q 788 2022 769 2016 
L 697 2016 
Q 681 2016 657 2036 
Q 634 2056 634 2075 
L 634 4213 
Q 634 4228 654 4245 
Q 675 4263 697 4263 
L 716 4263 
Q 1147 4056 1631 4056 
Q 2106 4056 2547 4263 
L 2566 4263 
Q 2588 4263 2606 4247 
Q 2625 4231 2625 4213 
L 2625 4153 
Q 2625 4122 2613 4122 
Q 2394 3831 2064 3668 
Q 1734 3506 1381 3506 
Q 1125 3506 856 3578 
L 856 2369 
Q 1069 2541 1236 2614 
Q 1403 2688 1663 2688 
Q 2016 2688 2295 2484 
Q 2575 2281 2725 1954 
Q 2875 1628 2875 1288 
Q 2875 903 2686 575 
Q 2497 247 2172 53 
Q 1847 -141 1466 -141 
Q 1150 -141 886 21 
Q 622 184 470 459 
Q 319 734 319 1044 
Q 319 1188 412 1278 
Q 506 1369 647 1369 
Q 788 1369 883 1276 
Q 978 1184 978 1044 
Q 978 906 883 811 
Q 788 716 647 716 
Q 625 716 597 720 
Q 569 725 556 728 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmr10-30" transform="translate(0 0.421875)"/>
    <use xlink:href="#Cmmi10-3a" transform="translate(50 0.421875)"/>
    <use xlink:href="#Cmr10-37" transform="translate(77.685547 0.421875)"/>
    <use xlink:href="#Cmr10-35" transform="translate(127.685547 0.421875)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0027", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="36.24" height="14.49375" viewBox="0 0 36.24 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 36.24 14.49375 
L 36.24 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmr10-30" d="M 1600 -141 
Q 816 -141 533 504 
Q 250 1150 250 2041 
Q 250 2597 351 3087 
Q 453 3578 754 3920 
Q 1056 4263 1600 4263 
Q 2022 4263 2290 4056 
Q 2559 3850 2700 3523 
Q 2841 3197 2892 2823 
Q 2944 2450 2944 2041 
Q 2944 1491 2842 1011 
Q 2741 531 2444 195 
Q 2147 -141 1600 -141 
z
M 1600 25 
Q 1956 25 2131 390 
Q 2306 756 2347 1200 
Q 2388 1644 2388 2144 
Q 2388 2625 2347 3031 
Q 2306 3438 2132 3767 
Q 1959 4097 1600 4097 
Q 1238 4097 1063 3765 
Q 888 3434 847 3029 
Q 806 2625 806 2144 
Q 806 1788 823 1472 
Q 841 1156 916 820 
Q 991 484 1158 254 
Q 1325 25 1600 25 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3a" d="M 538 353 
Q 538 497 644 600 
Q 750 703 891 703 
Q 978 703 1062 656 
Q 1147 609 1194 525 
Q 1241 441 1241 353 
Q 1241 213 1137 106 
Q 1034 0 891 0 
Q 750 0 644 106 
Q 538 213 538 353 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-35" d="M 556 728 
Q 622 541 758 387 
Q 894 234 1080 148 
Q 1266 63 1466 63 
Q 1928 63 2103 422 
Q 2278 781 2278 1294 
Q 2278 1516 2270 1667 
Q 2263 1819 2228 1959 
Q 2169 2184 2020 2353 
Q 1872 2522 1656 2522 
Q 1441 2522 1286 2456 
Q 1131 2391 1034 2303 
Q 938 2216 863 2119 
Q 788 2022 769 2016 
L 697 2016 
Q 681 2016 657 2036 
Q 634 2056 634 2075 
L 634 4213 
Q 634 4228 654 4245 
Q 675 4263 697 4263 
L 716 4263 
Q 1147 4056 1631 4056 
Q 2106 4056 2547 4263 
L 2566 4263 
Q 2588 4263 2606 4247 
Q 2625 4231 2625 4213 
L 2625 4153 
Q 2625 4122 2613 4122 
Q 2394 3831 2064 3668 
Q 1734 3506 1381 3506 
Q 1125 3506 856 3578 
L 856 2369 
Q 1069 2541 1236 2614 
Q 1403 2688 1663 2688 
Q 2016 2688 2295 2484 
Q 2575 2281 2725 1954 
Q 2875 1628 2875 1288 
Q 2875 903 2686 575 
Q 2497 247 2172 53 
Q 1847 -141 1466 -141 
Q 1150 -141 886 21 
Q 622 184 470 459 
Q 319 734 319 1044 
Q 319 1188 412 1278 
Q 506 1369 647 1369 
Q 788 1369 883 1276 
Q 978 1184 978 1044 
Q 978 906 883 811 
Q 788 716 647 716 
Q 625 716 597 720 
Q 569 725 556 728 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-34" d="M 178 1056 
L 178 1281 
L 2156 4231 
Q 2178 4263 2222 4263 
L 2316 4263 
Q 2388 4263 2388 4191 
L 2388 1281 
L 3016 1281 
L 3016 1056 
L 2388 1056 
L 2388 428 
Q 2388 297 2575 261 
Q 2763 225 3009 225 
L 3009 0 
L 1247 0 
L 1247 225 
Q 1494 225 1681 261 
Q 1869 297 1869 428 
L 1869 1056 
L 178 1056 
z
M 391 1281 
L 1906 1281 
L 1906 3547 
L 391 1281 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmr10-30" transform="translate(0 0.390625)"/>
    <use xlink:href="#Cmmi10-3a" transform="translate(50 0.390625)"/>
    <use xlink:href="#Cmr10-35" transform="translate(77.685547 0.390625)"/>
    <use xlink:href="#Cmr10-34" transform="translate(127.685547 0.390625)"/>
    <use xlink:href="#Cmr10-35" transform="translate(177.685547 0.390625)"/>
    <use xlink:href="#Cmr10-35" transform="translate(227.685547 0.390625)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0028", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="15.12" height="14.49375" viewBox="0 0 15.12 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 15.12 14.49375 
L 15.12 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-43" d="M 934 1381 
Q 934 997 1082 705 
Q 1231 413 1514 248 
Q 1797 84 2181 84 
Q 2584 84 2957 290 
Q 3331 497 3595 842 
Q 3859 1188 3956 1575 
Q 3969 1613 4006 1613 
L 4084 1613 
Q 4109 1613 4125 1595 
Q 4141 1578 4141 1556 
Q 4141 1550 4134 1538 
Q 4025 1094 3711 705 
Q 3397 316 2959 87 
Q 2522 -141 2059 -141 
Q 1559 -141 1162 84 
Q 766 309 545 709 
Q 325 1109 325 1613 
Q 325 2150 565 2676 
Q 806 3203 1212 3614 
Q 1619 4025 2139 4269 
Q 2659 4513 3194 4513 
Q 3406 4513 3600 4448 
Q 3794 4384 3959 4253 
Q 4125 4122 4231 3950 
L 4738 4500 
Q 4738 4513 4769 4513 
L 4806 4513 
Q 4831 4513 4847 4491 
Q 4863 4469 4863 4447 
L 4428 2719 
Q 4428 2675 4378 2675 
L 4263 2675 
Q 4213 2675 4213 2747 
Q 4238 2888 4238 3084 
Q 4238 3397 4131 3673 
Q 4025 3950 3801 4119 
Q 3578 4288 3256 4288 
Q 2734 4288 2300 4025 
Q 1866 3763 1564 3336 
Q 1263 2909 1098 2389 
Q 934 1869 934 1381 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-69" d="M 500 459 
Q 500 578 550 709 
L 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
L 997 672 
Q 909 459 909 288 
Q 909 97 1056 97 
Q 1306 97 1473 364 
Q 1641 631 1709 941 
Q 1722 978 1759 978 
L 1838 978 
Q 1863 978 1878 961 
Q 1894 944 1894 922 
Q 1894 916 1888 903 
Q 1800 541 1583 234 
Q 1366 -72 1044 -72 
Q 819 -72 659 83 
Q 500 238 500 459 
z
M 1222 3878 
Q 1222 4013 1334 4122 
Q 1447 4231 1581 4231 
Q 1691 4231 1761 4164 
Q 1831 4097 1831 3994 
Q 1831 3850 1717 3742 
Q 1603 3634 1466 3634 
Q 1363 3634 1292 3704 
Q 1222 3775 1222 3878 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-43" transform="translate(0 0.484375)"/>
    <use xlink:href="#Cmmi10-69" transform="translate(71.386719 -16.521875) scale(0.7)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0029", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="79.8" height="14.88" viewBox="0 0 79.8 14.88" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.88 
L 79.8 14.88 
L 79.8 -0 
L 0 -0 
L 0 14.88 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.44) scale(0.12 -0.12)">
    <defs>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-36" d="M 1600 -141 
Q 1203 -141 937 70 
Q 672 281 526 617 
Q 381 953 325 1322 
Q 269 1691 269 2069 
Q 269 2575 466 3084 
Q 663 3594 1045 3928 
Q 1428 4263 1953 4263 
Q 2172 4263 2361 4180 
Q 2550 4097 2658 3936 
Q 2766 3775 2766 3547 
Q 2766 3416 2677 3327 
Q 2588 3238 2456 3238 
Q 2331 3238 2240 3328 
Q 2150 3419 2150 3547 
Q 2150 3672 2240 3762 
Q 2331 3853 2456 3853 
L 2491 3853 
Q 2409 3969 2261 4023 
Q 2113 4078 1953 4078 
Q 1759 4078 1595 3993 
Q 1431 3909 1300 3765 
Q 1169 3622 1081 3448 
Q 994 3275 945 3053 
Q 897 2831 884 2637 
Q 872 2444 872 2150 
Q 984 2413 1190 2580 
Q 1397 2747 1656 2747 
Q 1941 2747 2175 2631 
Q 2409 2516 2578 2311 
Q 2747 2106 2836 1843 
Q 2925 1581 2925 1313 
Q 2925 938 2758 598 
Q 2591 259 2287 59 
Q 1984 -141 1600 -141 
z
M 1600 63 
Q 1847 63 1997 175 
Q 2147 288 2217 473 
Q 2288 659 2305 848 
Q 2322 1038 2322 1313 
Q 2322 1675 2287 1931 
Q 2253 2188 2100 2383 
Q 1947 2578 1631 2578 
Q 1372 2578 1205 2403 
Q 1038 2228 961 1961 
Q 884 1694 884 1447 
Q 884 1363 891 1319 
Q 891 1309 889 1303 
Q 888 1297 884 1288 
Q 884 1013 940 731 
Q 997 450 1156 256 
Q 1316 63 1600 63 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3d" d="M 359 -1472 
Q 359 -1453 366 -1447 
L 2591 4722 
Q 2603 4759 2634 4779 
Q 2666 4800 2706 4800 
Q 2763 4800 2798 4765 
Q 2834 4731 2834 4672 
L 2834 4647 
L 609 -1522 
Q 572 -1600 488 -1600 
Q 434 -1600 396 -1562 
Q 359 -1525 359 -1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-33" d="M 609 494 
Q 759 275 1012 169 
Q 1266 63 1556 63 
Q 1928 63 2084 380 
Q 2241 697 2241 1100 
Q 2241 1281 2208 1462 
Q 2175 1644 2097 1800 
Q 2019 1956 1883 2050 
Q 1747 2144 1550 2144 
L 1125 2144 
Q 1069 2144 1069 2203 
L 1069 2259 
Q 1069 2309 1125 2309 
L 1478 2338 
Q 1703 2338 1851 2506 
Q 2000 2675 2069 2917 
Q 2138 3159 2138 3378 
Q 2138 3684 1994 3881 
Q 1850 4078 1556 4078 
Q 1313 4078 1091 3986 
Q 869 3894 738 3706 
Q 750 3709 759 3711 
Q 769 3713 781 3713 
Q 925 3713 1022 3613 
Q 1119 3513 1119 3372 
Q 1119 3234 1022 3134 
Q 925 3034 781 3034 
Q 641 3034 541 3134 
Q 441 3234 441 3372 
Q 441 3647 606 3850 
Q 772 4053 1033 4158 
Q 1294 4263 1556 4263 
Q 1750 4263 1965 4205 
Q 2181 4147 2356 4039 
Q 2531 3931 2642 3762 
Q 2753 3594 2753 3378 
Q 2753 3109 2633 2881 
Q 2513 2653 2303 2487 
Q 2094 2322 1844 2241 
Q 2122 2188 2372 2031 
Q 2622 1875 2773 1631 
Q 2925 1388 2925 1106 
Q 2925 753 2731 467 
Q 2538 181 2222 20 
Q 1906 -141 1556 -141 
Q 1256 -141 954 -26 
Q 653 88 461 316 
Q 269 544 269 863 
Q 269 1022 375 1128 
Q 481 1234 641 1234 
Q 744 1234 830 1186 
Q 916 1138 964 1050 
Q 1013 963 1013 863 
Q 1013 706 903 600 
Q 794 494 641 494 
L 609 494 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-35" d="M 556 728 
Q 622 541 758 387 
Q 894 234 1080 148 
Q 1266 63 1466 63 
Q 1928 63 2103 422 
Q 2278 781 2278 1294 
Q 2278 1516 2270 1667 
Q 2263 1819 2228 1959 
Q 2169 2184 2020 2353 
Q 1872 2522 1656 2522 
Q 1441 2522 1286 2456 
Q 1131 2391 1034 2303 
Q 938 2216 863 2119 
Q 788 2022 769 2016 
L 697 2016 
Q 681 2016 657 2036 
Q 634 2056 634 2075 
L 634 4213 
Q 634 4228 654 4245 
Q 675 4263 697 4263 
L 716 4263 
Q 1147 4056 1631 4056 
Q 2106 4056 2547 4263 
L 2566 4263 
Q 2588 4263 2606 4247 
Q 2625 4231 2625 4213 
L 2625 4153 
Q 2625 4122 2613 4122 
Q 2394 3831 2064 3668 
Q 1734 3506 1381 3506 
Q 1125 3506 856 3578 
L 856 2369 
Q 1069 2541 1236 2614 
Q 1403 2688 1663 2688 
Q 2016 2688 2295 2484 
Q 2575 2281 2725 1954 
Q 2875 1628 2875 1288 
Q 2875 903 2686 575 
Q 2497 247 2172 53 
Q 1847 -141 1466 -141 
Q 1150 -141 886 21 
Q 622 184 470 459 
Q 319 734 319 1044 
Q 319 1188 412 1278 
Q 506 1369 647 1369 
Q 788 1369 883 1276 
Q 978 1184 978 1044 
Q 978 906 883 811 
Q 788 716 647 716 
Q 625 716 597 720 
Q 569 725 556 728 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-bc" d="M 447 359 
Q 378 359 359 519 
L 359 556 
Q 359 847 501 1087 
Q 644 1328 891 1464 
Q 1138 1600 1422 1600 
Q 1766 1600 2130 1379 
Q 2494 1159 2853 937 
Q 3213 716 3553 716 
Q 3881 716 4157 919 
Q 4434 1122 4434 1441 
Q 4453 1600 4525 1600 
Q 4597 1600 4616 1441 
L 4616 1403 
Q 4616 1113 4472 872 
Q 4328 631 4083 495 
Q 3838 359 3553 359 
Q 3284 359 3048 470 
Q 2813 581 2495 795 
Q 2178 1009 1937 1125 
Q 1697 1241 1422 1241 
Q 1219 1241 1009 1150 
Q 800 1059 669 895 
Q 538 731 538 519 
Q 519 359 447 359 
z
M 447 1850 
Q 378 1850 359 2009 
L 359 2047 
Q 359 2338 501 2578 
Q 644 2819 891 2955 
Q 1138 3091 1422 3091 
Q 1766 3091 2130 2870 
Q 2494 2650 2853 2429 
Q 3213 2209 3553 2209 
Q 3881 2209 4157 2412 
Q 4434 2616 4434 2931 
Q 4453 3091 4525 3091 
Q 4597 3091 4616 2931 
L 4616 2894 
Q 4616 2603 4472 2362 
Q 4328 2122 4083 1986 
Q 3838 1850 3553 1850 
Q 3284 1850 3048 1961 
Q 2813 2072 2495 2286 
Q 2178 2500 1937 2615 
Q 1697 2731 1422 2731 
Q 1219 2731 1009 2640 
Q 800 2550 669 2386 
Q 538 2222 538 2009 
Q 519 1850 447 1850 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-30" d="M 1600 -141 
Q 816 -141 533 504 
Q 250 1150 250 2041 
Q 250 2597 351 3087 
Q 453 3578 754 3920 
Q 1056 4263 1600 4263 
Q 2022 4263 2290 4056 
Q 2559 3850 2700 3523 
Q 2841 3197 2892 2823 
Q 2944 2450 2944 2041 
Q 2944 1491 2842 1011 
Q 2741 531 2444 195 
Q 2147 -141 1600 -141 
z
M 1600 25 
Q 1956 25 2131 390 
Q 2306 756 2347 1200 
Q 2388 1644 2388 2144 
Q 2388 2625 2347 3031 
Q 2306 3438 2132 3767 
Q 1959 4097 1600 4097 
Q 1238 4097 1063 3765 
Q 888 3434 847 3029 
Q 806 2625 806 2144 
Q 806 1788 823 1472 
Q 841 1156 916 820 
Q 991 484 1158 254 
Q 1325 25 1600 25 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3a" d="M 538 353 
Q 538 497 644 600 
Q 750 703 891 703 
Q 978 703 1062 656 
Q 1147 609 1194 525 
Q 1241 441 1241 353 
Q 1241 213 1137 106 
Q 1034 0 891 0 
Q 750 0 644 106 
Q 538 213 538 353 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-34" d="M 178 1056 
L 178 1281 
L 2156 4231 
Q 2178 4263 2222 4263 
L 2316 4263 
Q 2388 4263 2388 4191 
L 2388 1281 
L 3016 1281 
L 3016 1056 
L 2388 1056 
L 2388 428 
Q 2388 297 2575 261 
Q 2763 225 3009 225 
L 3009 0 
L 1247 0 
L 1247 225 
Q 1494 225 1681 261 
Q 1869 297 1869 428 
L 1869 1056 
L 178 1056 
z
M 391 1281 
L 1906 1281 
L 1906 3547 
L 391 1281 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-37" d="M 1113 166 
Q 1113 522 1175 862 
Q 1238 1203 1358 1536 
Q 1478 1869 1648 2189 
Q 1819 2509 2022 2791 
L 2606 3603 
L 1875 3603 
Q 738 3603 703 3572 
Q 619 3469 544 2981 
L 359 2981 
L 569 4325 
L 756 4325 
L 756 4306 
Q 756 4191 1147 4156 
Q 1538 4122 1913 4122 
L 3103 4122 
L 3103 3956 
Q 3103 3950 3101 3947 
Q 3100 3944 3097 3938 
L 2216 2700 
Q 1891 2219 1809 1631 
Q 1728 1044 1728 166 
Q 1728 41 1637 -50 
Q 1547 -141 1422 -141 
Q 1294 -141 1203 -50 
Q 1113 41 1113 166 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmr10-31"/>
    <use xlink:href="#Cmr10-36" transform="translate(50 0)"/>
    <use xlink:href="#Cmmi10-3d" transform="translate(100 0)"/>
    <use xlink:href="#Cmr10-33" transform="translate(150 0)"/>
    <use xlink:href="#Cmr10-35" transform="translate(200 0)"/>
    <use xlink:href="#Cmsy10-bc" transform="translate(267.558594 0)"/>
    <use xlink:href="#Cmr10-30" transform="translate(362.802734 0)"/>
    <use xlink:href="#Cmmi10-3a" transform="translate(412.802734 0)"/>
    <use xlink:href="#Cmr10-34" transform="translate(440.488281 0)"/>
    <use xlink:href="#Cmr10-35" transform="translate(490.488281 0)"/>
    <use xlink:href="#Cmr10-37" transform="translate(540.488281 0)"/>
    <use xlink:href="#Cmr10-31" transform="translate(590.488281 0)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0030", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="85.8" height="14.88" viewBox="0 0 85.8 14.88" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.88 
L 85.8 14.88 
L 85.8 -0 
L 0 -0 
L 0 14.88 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.44) scale(0.12 -0.12)">
    <defs>
     <path id="Cmr10-38" d="M 269 972 
Q 269 1356 522 1651 
Q 775 1947 1172 2144 
L 934 2297 
Q 716 2441 578 2680 
Q 441 2919 441 3181 
Q 441 3488 602 3734 
Q 763 3981 1030 4122 
Q 1297 4263 1600 4263 
Q 1884 4263 2148 4147 
Q 2413 4031 2583 3815 
Q 2753 3600 2753 3303 
Q 2753 3088 2651 2903 
Q 2550 2719 2373 2572 
Q 2197 2425 1997 2322 
L 2363 2088 
Q 2616 1922 2770 1653 
Q 2925 1384 2925 1088 
Q 2925 741 2739 456 
Q 2553 172 2247 15 
Q 1941 -141 1600 -141 
Q 1269 -141 961 -6 
Q 653 128 461 383 
Q 269 638 269 972 
z
M 616 972 
Q 616 719 755 509 
Q 894 300 1122 181 
Q 1350 63 1600 63 
Q 1972 63 2275 280 
Q 2578 497 2578 856 
Q 2578 978 2529 1098 
Q 2481 1219 2395 1317 
Q 2309 1416 2203 1478 
L 1344 2034 
Q 1144 1928 976 1765 
Q 809 1603 712 1400 
Q 616 1197 616 972 
z
M 1056 2925 
L 1831 2425 
Q 2100 2581 2272 2803 
Q 2444 3025 2444 3303 
Q 2444 3519 2323 3698 
Q 2203 3878 2009 3978 
Q 1816 4078 1594 4078 
Q 1400 4078 1203 4003 
Q 1006 3928 878 3779 
Q 750 3631 750 3431 
Q 750 3131 1056 2925 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3d" d="M 359 -1472 
Q 359 -1453 366 -1447 
L 2591 4722 
Q 2603 4759 2634 4779 
Q 2666 4800 2706 4800 
Q 2763 4800 2798 4765 
Q 2834 4731 2834 4672 
L 2834 4647 
L 609 -1522 
Q 572 -1600 488 -1600 
Q 434 -1600 396 -1562 
Q 359 -1525 359 -1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-34" d="M 178 1056 
L 178 1281 
L 2156 4231 
Q 2178 4263 2222 4263 
L 2316 4263 
Q 2388 4263 2388 4191 
L 2388 1281 
L 3016 1281 
L 3016 1056 
L 2388 1056 
L 2388 428 
Q 2388 297 2575 261 
Q 2763 225 3009 225 
L 3009 0 
L 1247 0 
L 1247 225 
Q 1494 225 1681 261 
Q 1869 297 1869 428 
L 1869 1056 
L 178 1056 
z
M 391 1281 
L 1906 1281 
L 1906 3547 
L 391 1281 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-30" d="M 1600 -141 
Q 816 -141 533 504 
Q 250 1150 250 2041 
Q 250 2597 351 3087 
Q 453 3578 754 3920 
Q 1056 4263 1600 4263 
Q 2022 4263 2290 4056 
Q 2559 3850 2700 3523 
Q 2841 3197 2892 2823 
Q 2944 2450 2944 2041 
Q 2944 1491 2842 1011 
Q 2741 531 2444 195 
Q 2147 -141 1600 -141 
z
M 1600 25 
Q 1956 25 2131 390 
Q 2306 756 2347 1200 
Q 2388 1644 2388 2144 
Q 2388 2625 2347 3031 
Q 2306 3438 2132 3767 
Q 1959 4097 1600 4097 
Q 1238 4097 1063 3765 
Q 888 3434 847 3029 
Q 806 2625 806 2144 
Q 806 1788 823 1472 
Q 841 1156 916 820 
Q 991 484 1158 254 
Q 1325 25 1600 25 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-bc" d="M 447 359 
Q 378 359 359 519 
L 359 556 
Q 359 847 501 1087 
Q 644 1328 891 1464 
Q 1138 1600 1422 1600 
Q 1766 1600 2130 1379 
Q 2494 1159 2853 937 
Q 3213 716 3553 716 
Q 3881 716 4157 919 
Q 4434 1122 4434 1441 
Q 4453 1600 4525 1600 
Q 4597 1600 4616 1441 
L 4616 1403 
Q 4616 1113 4472 872 
Q 4328 631 4083 495 
Q 3838 359 3553 359 
Q 3284 359 3048 470 
Q 2813 581 2495 795 
Q 2178 1009 1937 1125 
Q 1697 1241 1422 1241 
Q 1219 1241 1009 1150 
Q 800 1059 669 895 
Q 538 731 538 519 
Q 519 359 447 359 
z
M 447 1850 
Q 378 1850 359 2009 
L 359 2047 
Q 359 2338 501 2578 
Q 644 2819 891 2955 
Q 1138 3091 1422 3091 
Q 1766 3091 2130 2870 
Q 2494 2650 2853 2429 
Q 3213 2209 3553 2209 
Q 3881 2209 4157 2412 
Q 4434 2616 4434 2931 
Q 4453 3091 4525 3091 
Q 4597 3091 4616 2931 
L 4616 2894 
Q 4616 2603 4472 2362 
Q 4328 2122 4083 1986 
Q 3838 1850 3553 1850 
Q 3284 1850 3048 1961 
Q 2813 2072 2495 2286 
Q 2178 2500 1937 2615 
Q 1697 2731 1422 2731 
Q 1219 2731 1009 2640 
Q 800 2550 669 2386 
Q 538 2222 538 2009 
Q 519 1850 447 1850 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3a" d="M 538 353 
Q 538 497 644 600 
Q 750 703 891 703 
Q 978 703 1062 656 
Q 1147 609 1194 525 
Q 1241 441 1241 353 
Q 1241 213 1137 106 
Q 1034 0 891 0 
Q 750 0 644 106 
Q 538 213 538 353 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-35" d="M 556 728 
Q 622 541 758 387 
Q 894 234 1080 148 
Q 1266 63 1466 63 
Q 1928 63 2103 422 
Q 2278 781 2278 1294 
Q 2278 1516 2270 1667 
Q 2263 1819 2228 1959 
Q 2169 2184 2020 2353 
Q 1872 2522 1656 2522 
Q 1441 2522 1286 2456 
Q 1131 2391 1034 2303 
Q 938 2216 863 2119 
Q 788 2022 769 2016 
L 697 2016 
Q 681 2016 657 2036 
Q 634 2056 634 2075 
L 634 4213 
Q 634 4228 654 4245 
Q 675 4263 697 4263 
L 716 4263 
Q 1147 4056 1631 4056 
Q 2106 4056 2547 4263 
L 2566 4263 
Q 2588 4263 2606 4247 
Q 2625 4231 2625 4213 
L 2625 4153 
Q 2625 4122 2613 4122 
Q 2394 3831 2064 3668 
Q 1734 3506 1381 3506 
Q 1125 3506 856 3578 
L 856 2369 
Q 1069 2541 1236 2614 
Q 1403 2688 1663 2688 
Q 2016 2688 2295 2484 
Q 2575 2281 2725 1954 
Q 2875 1628 2875 1288 
Q 2875 903 2686 575 
Q 2497 247 2172 53 
Q 1847 -141 1466 -141 
Q 1150 -141 886 21 
Q 622 184 470 459 
Q 319 734 319 1044 
Q 319 1188 412 1278 
Q 506 1369 647 1369 
Q 788 1369 883 1276 
Q 978 1184 978 1044 
Q 978 906 883 811 
Q 788 716 647 716 
Q 625 716 597 720 
Q 569 725 556 728 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-37" d="M 1113 166 
Q 1113 522 1175 862 
Q 1238 1203 1358 1536 
Q 1478 1869 1648 2189 
Q 1819 2509 2022 2791 
L 2606 3603 
L 1875 3603 
Q 738 3603 703 3572 
Q 619 3469 544 2981 
L 359 2981 
L 569 4325 
L 756 4325 
L 756 4306 
Q 756 4191 1147 4156 
Q 1538 4122 1913 4122 
L 3103 4122 
L 3103 3956 
Q 3103 3950 3101 3947 
Q 3100 3944 3097 3938 
L 2216 2700 
Q 1891 2219 1809 1631 
Q 1728 1044 1728 166 
Q 1728 41 1637 -50 
Q 1547 -141 1422 -141 
Q 1294 -141 1203 -50 
Q 1113 41 1113 166 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-36" d="M 1600 -141 
Q 1203 -141 937 70 
Q 672 281 526 617 
Q 381 953 325 1322 
Q 269 1691 269 2069 
Q 269 2575 466 3084 
Q 663 3594 1045 3928 
Q 1428 4263 1953 4263 
Q 2172 4263 2361 4180 
Q 2550 4097 2658 3936 
Q 2766 3775 2766 3547 
Q 2766 3416 2677 3327 
Q 2588 3238 2456 3238 
Q 2331 3238 2240 3328 
Q 2150 3419 2150 3547 
Q 2150 3672 2240 3762 
Q 2331 3853 2456 3853 
L 2491 3853 
Q 2409 3969 2261 4023 
Q 2113 4078 1953 4078 
Q 1759 4078 1595 3993 
Q 1431 3909 1300 3765 
Q 1169 3622 1081 3448 
Q 994 3275 945 3053 
Q 897 2831 884 2637 
Q 872 2444 872 2150 
Q 984 2413 1190 2580 
Q 1397 2747 1656 2747 
Q 1941 2747 2175 2631 
Q 2409 2516 2578 2311 
Q 2747 2106 2836 1843 
Q 2925 1581 2925 1313 
Q 2925 938 2758 598 
Q 2591 259 2287 59 
Q 1984 -141 1600 -141 
z
M 1600 63 
Q 1847 63 1997 175 
Q 2147 288 2217 473 
Q 2288 659 2305 848 
Q 2322 1038 2322 1313 
Q 2322 1675 2287 1931 
Q 2253 2188 2100 2383 
Q 1947 2578 1631 2578 
Q 1372 2578 1205 2403 
Q 1038 2228 961 1961 
Q 884 1694 884 1447 
Q 884 1363 891 1319 
Q 891 1309 889 1303 
Q 888 1297 884 1288 
Q 884 1013 940 731 
Q 997 450 1156 256 
Q 1316 63 1600 63 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmr10-38"/>
    <use xlink:href="#Cmr10-31" transform="translate(50 0)"/>
    <use xlink:href="#Cmmi10-3d" transform="translate(100 0)"/>
    <use xlink:href="#Cmr10-31" transform="translate(150 0)"/>
    <use xlink:href="#Cmr10-34" transform="translate(200 0)"/>
    <use xlink:href="#Cmr10-30" transform="translate(250 0)"/>
    <use xlink:href="#Cmsy10-bc" transform="translate(317.558594 0)"/>
    <use xlink:href="#Cmr10-30" transform="translate(412.802734 0)"/>
    <use xlink:href="#Cmmi10-3a" transform="translate(462.802734 0)"/>
    <use xlink:href="#Cmr10-35" transform="translate(490.488281 0)"/>
    <use xlink:href="#Cmr10-37" transform="translate(540.488281 0)"/>
    <use xlink:href="#Cmr10-38" transform="translate(590.488281 0)"/>
    <use xlink:href="#Cmr10-36" transform="translate(640.488281 0)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0031", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="49.8" height="14.49375" viewBox="0 0 49.8 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 49.8 14.49375 
L 49.8 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmsy10-bc" d="M 447 359 
Q 378 359 359 519 
L 359 556 
Q 359 847 501 1087 
Q 644 1328 891 1464 
Q 1138 1600 1422 1600 
Q 1766 1600 2130 1379 
Q 2494 1159 2853 937 
Q 3213 716 3553 716 
Q 3881 716 4157 919 
Q 4434 1122 4434 1441 
Q 4453 1600 4525 1600 
Q 4597 1600 4616 1441 
L 4616 1403 
Q 4616 1113 4472 872 
Q 4328 631 4083 495 
Q 3838 359 3553 359 
Q 3284 359 3048 470 
Q 2813 581 2495 795 
Q 2178 1009 1937 1125 
Q 1697 1241 1422 1241 
Q 1219 1241 1009 1150 
Q 800 1059 669 895 
Q 538 731 538 519 
Q 519 359 447 359 
z
M 447 1850 
Q 378 1850 359 2009 
L 359 2047 
Q 359 2338 501 2578 
Q 644 2819 891 2955 
Q 1138 3091 1422 3091 
Q 1766 3091 2130 2870 
Q 2494 2650 2853 2429 
Q 3213 2209 3553 2209 
Q 3881 2209 4157 2412 
Q 4434 2616 4434 2931 
Q 4453 3091 4525 3091 
Q 4597 3091 4616 2931 
L 4616 2894 
Q 4616 2603 4472 2362 
Q 4328 2122 4083 1986 
Q 3838 1850 3553 1850 
Q 3284 1850 3048 1961 
Q 2813 2072 2495 2286 
Q 2178 2500 1937 2615 
Q 1697 2731 1422 2731 
Q 1219 2731 1009 2640 
Q 800 2550 669 2386 
Q 538 2222 538 2009 
Q 519 1850 447 1850 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-30" d="M 1600 -141 
Q 816 -141 533 504 
Q 250 1150 250 2041 
Q 250 2597 351 3087 
Q 453 3578 754 3920 
Q 1056 4263 1600 4263 
Q 2022 4263 2290 4056 
Q 2559 3850 2700 3523 
Q 2841 3197 2892 2823 
Q 2944 2450 2944 2041 
Q 2944 1491 2842 1011 
Q 2741 531 2444 195 
Q 2147 -141 1600 -141 
z
M 1600 25 
Q 1956 25 2131 390 
Q 2306 756 2347 1200 
Q 2388 1644 2388 2144 
Q 2388 2625 2347 3031 
Q 2306 3438 2132 3767 
Q 1959 4097 1600 4097 
Q 1238 4097 1063 3765 
Q 888 3434 847 3029 
Q 806 2625 806 2144 
Q 806 1788 823 1472 
Q 841 1156 916 820 
Q 991 484 1158 254 
Q 1325 25 1600 25 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3a" d="M 538 353 
Q 538 497 644 600 
Q 750 703 891 703 
Q 978 703 1062 656 
Q 1147 609 1194 525 
Q 1241 441 1241 353 
Q 1241 213 1137 106 
Q 1034 0 891 0 
Q 750 0 644 106 
Q 538 213 538 353 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-33" d="M 609 494 
Q 759 275 1012 169 
Q 1266 63 1556 63 
Q 1928 63 2084 380 
Q 2241 697 2241 1100 
Q 2241 1281 2208 1462 
Q 2175 1644 2097 1800 
Q 2019 1956 1883 2050 
Q 1747 2144 1550 2144 
L 1125 2144 
Q 1069 2144 1069 2203 
L 1069 2259 
Q 1069 2309 1125 2309 
L 1478 2338 
Q 1703 2338 1851 2506 
Q 2000 2675 2069 2917 
Q 2138 3159 2138 3378 
Q 2138 3684 1994 3881 
Q 1850 4078 1556 4078 
Q 1313 4078 1091 3986 
Q 869 3894 738 3706 
Q 750 3709 759 3711 
Q 769 3713 781 3713 
Q 925 3713 1022 3613 
Q 1119 3513 1119 3372 
Q 1119 3234 1022 3134 
Q 925 3034 781 3034 
Q 641 3034 541 3134 
Q 441 3234 441 3372 
Q 441 3647 606 3850 
Q 772 4053 1033 4158 
Q 1294 4263 1556 4263 
Q 1750 4263 1965 4205 
Q 2181 4147 2356 4039 
Q 2531 3931 2642 3762 
Q 2753 3594 2753 3378 
Q 2753 3109 2633 2881 
Q 2513 2653 2303 2487 
Q 2094 2322 1844 2241 
Q 2122 2188 2372 2031 
Q 2622 1875 2773 1631 
Q 2925 1388 2925 1106 
Q 2925 753 2731 467 
Q 2538 181 2222 20 
Q 1906 -141 1556 -141 
Q 1256 -141 954 -26 
Q 653 88 461 316 
Q 269 544 269 863 
Q 269 1022 375 1128 
Q 481 1234 641 1234 
Q 744 1234 830 1186 
Q 916 1138 964 1050 
Q 1013 963 1013 863 
Q 1013 706 903 600 
Q 794 494 641 494 
L 609 494 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmsy10-bc" transform="translate(17.558594 0.390625)"/>
    <use xlink:href="#Cmr10-30" transform="translate(112.802734 0.390625)"/>
    <use xlink:href="#Cmmi10-3a" transform="translate(162.802734 0.390625)"/>
    <use xlink:href="#Cmr10-33" transform="translate(190.488281 0.390625)"/>
    <use xlink:href="#Cmr10-30" transform="translate(240.488281 0.390625)"/>
    <use xlink:href="#Cmr10-31" transform="translate(290.488281 0.390625)"/>
    <use xlink:href="#Cmr10-33" transform="translate(340.488281 0.390625)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0032", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="10.2" height="14.49375" viewBox="0 0 10.2 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 10.2 14.49375 
L 10.2 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-6e" d="M 494 109 
Q 494 147 500 166 
L 978 2075 
Q 1025 2253 1025 2388 
Q 1025 2663 838 2663 
Q 638 2663 541 2423 
Q 444 2184 353 1819 
Q 353 1800 334 1789 
Q 316 1778 300 1778 
L 225 1778 
Q 203 1778 187 1801 
Q 172 1825 172 1844 
Q 241 2122 305 2315 
Q 369 2509 505 2668 
Q 641 2828 844 2828 
Q 1084 2828 1268 2676 
Q 1453 2525 1453 2291 
Q 1644 2541 1900 2684 
Q 2156 2828 2444 2828 
Q 2672 2828 2837 2750 
Q 3003 2672 3095 2514 
Q 3188 2356 3188 2138 
Q 3188 1875 3070 1503 
Q 2953 1131 2778 672 
Q 2688 463 2688 288 
Q 2688 97 2834 97 
Q 3084 97 3251 365 
Q 3419 634 3488 941 
Q 3500 978 3541 978 
L 3616 978 
Q 3641 978 3658 962 
Q 3675 947 3675 922 
Q 3675 916 3669 903 
Q 3581 541 3364 234 
Q 3147 -72 2822 -72 
Q 2597 -72 2437 83 
Q 2278 238 2278 459 
Q 2278 578 2328 709 
Q 2409 919 2514 1209 
Q 2619 1500 2686 1765 
Q 2753 2031 2753 2234 
Q 2753 2413 2679 2538 
Q 2606 2663 2431 2663 
Q 2197 2663 2000 2559 
Q 1803 2456 1656 2286 
Q 1509 2116 1388 1881 
L 953 141 
Q 931 53 854 -9 
Q 778 -72 684 -72 
Q 606 -72 550 -22 
Q 494 28 494 109 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-6e" transform="translate(0 0.8125)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0033", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="13.44" height="14.49375" viewBox="0 0 13.44 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 13.44 14.49375 
L 13.44 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-6d" d="M 494 109 
Q 494 147 500 166 
L 978 2075 
Q 1025 2253 1025 2388 
Q 1025 2663 838 2663 
Q 638 2663 541 2423 
Q 444 2184 353 1819 
Q 353 1800 334 1789 
Q 316 1778 300 1778 
L 225 1778 
Q 203 1778 187 1801 
Q 172 1825 172 1844 
Q 241 2122 305 2315 
Q 369 2509 505 2668 
Q 641 2828 844 2828 
Q 1084 2828 1268 2676 
Q 1453 2525 1453 2291 
Q 1644 2541 1900 2684 
Q 2156 2828 2444 2828 
Q 2747 2828 2967 2673 
Q 3188 2519 3188 2234 
Q 3384 2513 3648 2670 
Q 3913 2828 4225 2828 
Q 4556 2828 4757 2648 
Q 4959 2469 4959 2138 
Q 4959 1875 4842 1503 
Q 4725 1131 4550 672 
Q 4459 450 4459 288 
Q 4459 97 4609 97 
Q 4859 97 5025 365 
Q 5191 634 5259 941 
Q 5278 978 5313 978 
L 5388 978 
Q 5413 978 5430 961 
Q 5447 944 5447 922 
Q 5447 916 5441 903 
Q 5353 541 5136 234 
Q 4919 -72 4594 -72 
Q 4369 -72 4209 83 
Q 4050 238 4050 459 
Q 4050 572 4103 709 
Q 4284 1191 4404 1569 
Q 4525 1947 4525 2234 
Q 4525 2413 4453 2538 
Q 4381 2663 4213 2663 
Q 3863 2663 3606 2448 
Q 3350 2234 3163 1881 
Q 3150 1819 3144 1784 
L 2731 141 
Q 2709 53 2632 -9 
Q 2556 -72 2463 -72 
Q 2388 -72 2330 -22 
Q 2272 28 2272 109 
Q 2272 147 2278 166 
L 2688 1797 
Q 2753 2059 2753 2234 
Q 2753 2413 2679 2538 
Q 2606 2663 2431 2663 
Q 2197 2663 2000 2559 
Q 1803 2456 1656 2286 
Q 1509 2116 1388 1881 
L 953 141 
Q 931 53 854 -9 
Q 778 -72 684 -72 
Q 606 -72 550 -22 
Q 494 28 494 109 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-6d" transform="translate(0 0.8125)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0034", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="8.88" height="14.49375" viewBox="0 0 8.88 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 8.88 14.49375 
L 8.88 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.53375) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-79" d="M 538 -916 
Q 672 -1147 1006 -1147 
Q 1309 -1147 1531 -934 
Q 1753 -722 1889 -420 
Q 2025 -119 2100 197 
Q 1816 -72 1484 -72 
Q 1231 -72 1053 15 
Q 875 103 776 276 
Q 678 450 678 697 
Q 678 906 734 1126 
Q 791 1347 892 1617 
Q 994 1888 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1488 1969 1388 1706 
Q 1288 1444 1234 1272 
Q 1181 1100 1147 934 
Q 1113 769 1113 603 
Q 1113 391 1203 244 
Q 1294 97 1491 97 
Q 1888 97 2203 581 
L 2688 2553 
Q 2709 2638 2787 2698 
Q 2866 2759 2956 2759 
Q 3034 2759 3092 2709 
Q 3150 2659 3150 2578 
Q 3150 2541 3144 2528 
L 2509 -19 
Q 2425 -347 2200 -647 
Q 1975 -947 1658 -1130 
Q 1341 -1313 997 -1313 
Q 831 -1313 668 -1248 
Q 506 -1184 406 -1056 
Q 306 -928 306 -756 
Q 306 -581 409 -453 
Q 513 -325 684 -325 
Q 788 -325 858 -389 
Q 928 -453 928 -556 
Q 928 -703 818 -812 
Q 709 -922 563 -922 
Q 556 -919 550 -917 
Q 544 -916 538 -916 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-79" transform="translate(0 0.8125)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0035", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="12.96" height="14.49375" viewBox="0 0 12.96 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 12.96 14.49375 
L 12.96 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmsy10-72" d="M 2503 -141 
L 300 4300 
Q 300 4306 298 4311 
Q 297 4316 294 4319 
Q 294 4372 347 4372 
L 4978 4372 
Q 5031 4372 5031 4319 
Q 5031 4313 5029 4309 
Q 5028 4306 5025 4300 
L 2822 -141 
Q 2791 -213 2706 -213 
L 2619 -213 
Q 2534 -213 2503 -141 
z
M 2847 416 
L 4569 3891 
L 1125 3891 
L 2847 416 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmsy10-72" transform="translate(0 0.6875)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0036", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="18.72" height="14.49375" viewBox="0 0 18.72 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 18.72 14.49375 
L 18.72 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-41" d="M 288 0 
Q 225 0 225 84 
Q 250 225 306 225 
Q 566 225 755 328 
Q 944 431 1081 647 
Q 1094 659 1094 659 
L 3378 4513 
Q 3428 4581 3500 4581 
L 3584 4581 
Q 3603 4581 3622 4573 
Q 3641 4566 3655 4548 
Q 3669 4531 3669 4513 
L 4056 378 
Q 4056 350 4084 294 
Q 4147 225 4563 225 
Q 4628 225 4628 141 
Q 4606 56 4592 28 
Q 4578 0 4519 0 
L 2919 0 
Q 2859 0 2859 84 
Q 2894 225 2944 225 
Q 3450 225 3481 397 
L 3384 1453 
L 1806 1453 
L 1294 594 
Q 1247 525 1247 434 
Q 1247 322 1355 273 
Q 1463 225 1594 225 
Q 1656 225 1656 141 
Q 1634 50 1621 25 
Q 1609 0 1550 0 
L 288 0 
z
M 1931 1678 
L 3359 1678 
L 3169 3750 
L 1931 1678 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-77" d="M 691 744 
Q 691 878 727 1053 
Q 763 1228 806 1364 
Q 850 1500 954 1781 
Q 1059 2063 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1441 1853 1339 1581 
Q 1238 1309 1181 1087 
Q 1125 866 1125 659 
Q 1125 409 1256 253 
Q 1388 97 1638 97 
Q 1978 97 2203 616 
Q 2194 653 2194 722 
Q 2194 894 2247 1113 
L 2606 2553 
Q 2628 2638 2706 2698 
Q 2784 2759 2875 2759 
Q 2950 2759 3008 2709 
Q 3066 2659 3066 2578 
Q 3066 2541 3059 2528 
L 2700 1100 
Q 2638 844 2638 641 
Q 2638 400 2748 248 
Q 2859 97 3097 97 
Q 3509 97 3775 641 
Q 3875 834 3998 1212 
Q 4122 1591 4122 1791 
Q 4122 1975 4062 2083 
Q 4003 2191 3898 2316 
Q 3794 2441 3794 2503 
Q 3794 2625 3898 2729 
Q 4003 2834 4128 2834 
Q 4281 2834 4348 2693 
Q 4416 2553 4416 2375 
Q 4416 2159 4344 1826 
Q 4272 1494 4162 1158 
Q 4053 822 3956 622 
Q 3606 -72 3084 -72 
Q 2816 -72 2594 31 
Q 2372 134 2266 359 
Q 2163 175 1995 51 
Q 1828 -72 1625 -72 
Q 1203 -72 947 129 
Q 691 331 691 744 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-41" transform="translate(0 0.421875)"/>
    <use xlink:href="#Cmmi10-77" transform="translate(75 -16.584375) scale(0.7)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0037", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="13.8" height="14.49375" viewBox="0 0 13.8 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 13.8 14.49375 
L 13.8 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-49" d="M 269 0 
Q 206 0 206 84 
Q 231 225 288 225 
Q 666 225 800 250 
Q 947 284 984 441 
L 1863 3956 
Q 1875 4019 1875 4038 
Q 1875 4078 1854 4095 
Q 1834 4113 1791 4122 
Q 1663 4147 1306 4147 
Q 1241 4147 1241 4231 
Q 1263 4313 1275 4342 
Q 1288 4372 1350 4372 
L 3138 4372 
Q 3200 4372 3200 4288 
Q 3197 4272 3187 4234 
Q 3178 4197 3162 4172 
Q 3147 4147 3116 4147 
Q 2741 4147 2597 4122 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1528 338 1528 331 
Q 1528 316 1533 302 
Q 1538 288 1552 277 
Q 1566 266 1580 261 
Q 1594 256 1613 250 
Q 1734 225 2100 225 
Q 2163 225 2163 141 
Q 2141 50 2128 25 
Q 2116 0 2053 0 
L 269 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-78" d="M 500 184 
Q 613 97 819 97 
Q 1019 97 1172 289 
Q 1325 481 1381 709 
L 1672 1844 
Q 1741 2153 1741 2266 
Q 1741 2425 1652 2544 
Q 1563 2663 1403 2663 
Q 1200 2663 1022 2536 
Q 844 2409 722 2214 
Q 600 2019 550 1819 
Q 538 1778 500 1778 
L 422 1778 
Q 372 1778 372 1838 
L 372 1856 
Q 434 2094 584 2320 
Q 734 2547 951 2687 
Q 1169 2828 1416 2828 
Q 1650 2828 1839 2703 
Q 2028 2578 2106 2363 
Q 2216 2559 2386 2693 
Q 2556 2828 2759 2828 
Q 2897 2828 3040 2779 
Q 3184 2731 3275 2631 
Q 3366 2531 3366 2381 
Q 3366 2219 3261 2101 
Q 3156 1984 2994 1984 
Q 2891 1984 2822 2050 
Q 2753 2116 2753 2216 
Q 2753 2350 2845 2451 
Q 2938 2553 3066 2572 
Q 2950 2663 2747 2663 
Q 2541 2663 2389 2472 
Q 2238 2281 2175 2047 
L 1894 916 
Q 1825 659 1825 494 
Q 1825 331 1917 214 
Q 2009 97 2163 97 
Q 2463 97 2698 361 
Q 2934 625 3009 941 
Q 3022 978 3059 978 
L 3138 978 
Q 3163 978 3178 961 
Q 3194 944 3194 922 
Q 3194 916 3188 903 
Q 3097 522 2806 225 
Q 2516 -72 2150 -72 
Q 1916 -72 1727 54 
Q 1538 181 1459 397 
Q 1359 209 1182 68 
Q 1006 -72 806 -72 
Q 669 -72 523 -23 
Q 378 25 287 125 
Q 197 225 197 378 
Q 197 528 301 651 
Q 406 775 563 775 
Q 669 775 741 711 
Q 813 647 813 544 
Q 813 409 723 309 
Q 634 209 500 184 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-49" transform="translate(0 0.6875)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(43.896484 -16.31875) scale(0.7)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0038", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="22.56" height="15.12" viewBox="0 0 22.56 15.12" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 15.12 
L 22.56 15.12 
L 22.56 0 
L 0 0 
L 0 15.12 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 9.96) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-43" d="M 934 1381 
Q 934 997 1082 705 
Q 1231 413 1514 248 
Q 1797 84 2181 84 
Q 2584 84 2957 290 
Q 3331 497 3595 842 
Q 3859 1188 3956 1575 
Q 3969 1613 4006 1613 
L 4084 1613 
Q 4109 1613 4125 1595 
Q 4141 1578 4141 1556 
Q 4141 1550 4134 1538 
Q 4025 1094 3711 705 
Q 3397 316 2959 87 
Q 2522 -141 2059 -141 
Q 1559 -141 1162 84 
Q 766 309 545 709 
Q 325 1109 325 1613 
Q 325 2150 565 2676 
Q 806 3203 1212 3614 
Q 1619 4025 2139 4269 
Q 2659 4513 3194 4513 
Q 3406 4513 3600 4448 
Q 3794 4384 3959 4253 
Q 4125 4122 4231 3950 
L 4738 4500 
Q 4738 4513 4769 4513 
L 4806 4513 
Q 4831 4513 4847 4491 
Q 4863 4469 4863 4447 
L 4428 2719 
Q 4428 2675 4378 2675 
L 4263 2675 
Q 4213 2675 4213 2747 
Q 4238 2888 4238 3084 
Q 4238 3397 4131 3673 
Q 4025 3950 3801 4119 
Q 3578 4288 3256 4288 
Q 2734 4288 2300 4025 
Q 1866 3763 1564 3336 
Q 1263 2909 1098 2389 
Q 934 1869 934 1381 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-77" d="M 691 744 
Q 691 878 727 1053 
Q 763 1228 806 1364 
Q 850 1500 954 1781 
Q 1059 2063 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1441 1853 1339 1581 
Q 1238 1309 1181 1087 
Q 1125 866 1125 659 
Q 1125 409 1256 253 
Q 1388 97 1638 97 
Q 1978 97 2203 616 
Q 2194 653 2194 722 
Q 2194 894 2247 1113 
L 2606 2553 
Q 2628 2638 2706 2698 
Q 2784 2759 2875 2759 
Q 2950 2759 3008 2709 
Q 3066 2659 3066 2578 
Q 3066 2541 3059 2528 
L 2700 1100 
Q 2638 844 2638 641 
Q 2638 400 2748 248 
Q 2859 97 3097 97 
Q 3509 97 3775 641 
Q 3875 834 3998 1212 
Q 4122 1591 4122 1791 
Q 4122 1975 4062 2083 
Q 4003 2191 3898 2316 
Q 3794 2441 3794 2503 
Q 3794 2625 3898 2729 
Q 4003 2834 4128 2834 
Q 4281 2834 4348 2693 
Q 4416 2553 4416 2375 
Q 4416 2159 4344 1826 
Q 4272 1494 4162 1158 
Q 4053 822 3956 622 
Q 3606 -72 3084 -72 
Q 2816 -72 2594 31 
Q 2372 134 2266 359 
Q 2163 175 1995 51 
Q 1828 -72 1625 -72 
Q 1203 -72 947 129 
Q 691 331 691 744 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-70" d="M -159 -1241 
Q -219 -1241 -219 -1159 
Q -197 -1019 -134 -1019 
Q 66 -1019 145 -983 
Q 225 -947 269 -800 
L 991 2081 
Q 1038 2200 1038 2388 
Q 1038 2663 850 2663 
Q 650 2663 553 2423 
Q 456 2184 366 1819 
Q 366 1778 313 1778 
L 238 1778 
Q 222 1778 203 1801 
Q 184 1825 184 1844 
Q 253 2122 317 2315 
Q 381 2509 517 2668 
Q 653 2828 856 2828 
Q 1075 2828 1240 2704 
Q 1406 2581 1453 2369 
Q 1628 2572 1840 2700 
Q 2053 2828 2278 2828 
Q 2547 2828 2745 2684 
Q 2944 2541 3044 2308 
Q 3144 2075 3144 1806 
Q 3144 1394 2933 953 
Q 2722 513 2361 220 
Q 2000 -72 1588 -72 
Q 1400 -72 1248 34 
Q 1097 141 1013 313 
L 722 -825 
Q 706 -919 703 -934 
Q 703 -1019 1125 -1019 
Q 1191 -1019 1191 -1100 
Q 1169 -1184 1155 -1212 
Q 1141 -1241 1081 -1241 
L -159 -1241 
z
M 1594 97 
Q 1816 97 2006 280 
Q 2197 463 2316 691 
Q 2403 863 2479 1111 
Q 2556 1359 2612 1640 
Q 2669 1922 2669 2088 
Q 2669 2234 2630 2362 
Q 2591 2491 2502 2577 
Q 2413 2663 2266 2663 
Q 2031 2663 1823 2495 
Q 1616 2328 1447 2081 
L 1447 2059 
L 1094 647 
Q 1138 419 1263 258 
Q 1388 97 1594 97 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-43" transform="translate(0 0.484375)"/>
    <use xlink:href="#Cmmi10-77" transform="translate(71.386719 -16.521875) scale(0.7)"/>
    <use xlink:href="#Cmmi10-70" transform="translate(121.425781 -16.521875) scale(0.7)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0039", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="15.12" height="14.49375" viewBox="0 0 15.12 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 15.12 14.49375 
L 15.12 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-43" d="M 934 1381 
Q 934 997 1082 705 
Q 1231 413 1514 248 
Q 1797 84 2181 84 
Q 2584 84 2957 290 
Q 3331 497 3595 842 
Q 3859 1188 3956 1575 
Q 3969 1613 4006 1613 
L 4084 1613 
Q 4109 1613 4125 1595 
Q 4141 1578 4141 1556 
Q 4141 1550 4134 1538 
Q 4025 1094 3711 705 
Q 3397 316 2959 87 
Q 2522 -141 2059 -141 
Q 1559 -141 1162 84 
Q 766 309 545 709 
Q 325 1109 325 1613 
Q 325 2150 565 2676 
Q 806 3203 1212 3614 
Q 1619 4025 2139 4269 
Q 2659 4513 3194 4513 
Q 3406 4513 3600 4448 
Q 3794 4384 3959 4253 
Q 4125 4122 4231 3950 
L 4738 4500 
Q 4738 4513 4769 4513 
L 4806 4513 
Q 4831 4513 4847 4491 
Q 4863 4469 4863 4447 
L 4428 2719 
Q 4428 2675 4378 2675 
L 4263 2675 
Q 4213 2675 4213 2747 
Q 4238 2888 4238 3084 
Q 4238 3397 4131 3673 
Q 4025 3950 3801 4119 
Q 3578 4288 3256 4288 
Q 2734 4288 2300 4025 
Q 1866 3763 1564 3336 
Q 1263 2909 1098 2389 
Q 934 1869 934 1381 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-69" d="M 500 459 
Q 500 578 550 709 
L 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
L 997 672 
Q 909 459 909 288 
Q 909 97 1056 97 
Q 1306 97 1473 364 
Q 1641 631 1709 941 
Q 1722 978 1759 978 
L 1838 978 
Q 1863 978 1878 961 
Q 1894 944 1894 922 
Q 1894 916 1888 903 
Q 1800 541 1583 234 
Q 1366 -72 1044 -72 
Q 819 -72 659 83 
Q 500 238 500 459 
z
M 1222 3878 
Q 1222 4013 1334 4122 
Q 1447 4231 1581 4231 
Q 1691 4231 1761 4164 
Q 1831 4097 1831 3994 
Q 1831 3850 1717 3742 
Q 1603 3634 1466 3634 
Q 1363 3634 1292 3704 
Q 1222 3775 1222 3878 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-43" transform="translate(0 0.484375)"/>
    <use xlink:href="#Cmmi10-69" transform="translate(71.386719 -16.521875) scale(0.7)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0040", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="22.2" height="14.49375" viewBox="0 0 22.2 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 22.2 14.49375 
L 22.2 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-4b" d="M 300 0 
Q 238 0 238 84 
Q 241 100 250 139 
Q 259 178 276 201 
Q 294 225 319 225 
Q 709 225 863 269 
Q 947 297 984 441 
L 1863 3956 
Q 1875 4019 1875 4044 
Q 1875 4113 1797 4122 
Q 1678 4147 1338 4147 
Q 1275 4147 1275 4231 
Q 1297 4313 1309 4342 
Q 1322 4372 1381 4372 
L 3103 4372 
Q 3169 4372 3169 4288 
Q 3166 4272 3156 4234 
Q 3147 4197 3131 4172 
Q 3116 4147 3084 4147 
Q 2694 4147 2541 4103 
Q 2456 4072 2419 3928 
L 1900 1856 
L 4409 3794 
Q 4416 3806 4489 3879 
Q 4563 3953 4563 4025 
Q 4563 4147 4347 4147 
Q 4281 4147 4281 4231 
Q 4294 4281 4301 4309 
Q 4309 4338 4329 4355 
Q 4350 4372 4391 4372 
L 5631 4372 
Q 5666 4372 5681 4347 
Q 5697 4322 5697 4288 
Q 5694 4272 5683 4231 
Q 5672 4191 5655 4169 
Q 5638 4147 5606 4147 
Q 5138 4147 4581 3713 
Q 4578 3709 4572 3707 
Q 4566 3706 4559 3704 
Q 4553 3703 4550 3700 
L 3231 2675 
L 4191 428 
Q 4278 288 4378 256 
Q 4478 225 4684 225 
Q 4750 225 4750 141 
Q 4731 66 4712 33 
Q 4694 0 4641 0 
L 3156 0 
Q 3097 0 3097 84 
Q 3106 150 3118 187 
Q 3131 225 3181 225 
Q 3344 225 3458 258 
Q 3572 291 3572 409 
Q 3572 453 3566 475 
L 2772 2322 
L 1838 1600 
L 1544 416 
Q 1528 338 1528 325 
Q 1528 259 1606 250 
Q 1728 225 2069 225 
Q 2131 225 2131 141 
Q 2109 50 2096 25 
Q 2084 0 2022 0 
L 300 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-42" d="M 319 0 
Q 256 0 256 84 
Q 259 100 268 137 
Q 278 175 293 200 
Q 309 225 341 225 
Q 522 225 656 234 
Q 791 244 884 269 
Q 959 297 1006 441 
L 1881 3956 
Q 1894 4019 1894 4044 
Q 1894 4113 1819 4122 
Q 1697 4147 1356 4147 
Q 1294 4147 1294 4231 
Q 1297 4247 1306 4286 
Q 1316 4325 1333 4348 
Q 1350 4372 1375 4372 
L 3669 4372 
Q 3878 4372 4083 4320 
Q 4288 4269 4461 4156 
Q 4634 4044 4736 3876 
Q 4838 3709 4838 3488 
Q 4838 3247 4714 3040 
Q 4591 2834 4395 2681 
Q 4200 2528 3973 2429 
Q 3747 2331 3500 2284 
Q 3675 2284 3854 2215 
Q 4034 2147 4175 2028 
Q 4316 1909 4402 1743 
Q 4488 1578 4488 1388 
Q 4488 1003 4219 684 
Q 3950 366 3542 183 
Q 3134 0 2753 0 
L 319 0 
z
M 1497 275 
Q 1497 225 1716 225 
L 2631 225 
Q 2944 225 3231 398 
Q 3519 572 3692 859 
Q 3866 1147 3866 1459 
Q 3866 1650 3786 1820 
Q 3706 1991 3556 2089 
Q 3406 2188 3213 2188 
L 1966 2188 
L 1522 416 
Q 1497 328 1497 275 
z
M 2009 2356 
L 2981 2356 
Q 3288 2356 3577 2512 
Q 3866 2669 4048 2937 
Q 4231 3206 4231 3506 
Q 4231 3784 4057 3965 
Q 3884 4147 3609 4147 
L 2731 4147 
Q 2559 4147 2500 4115 
Q 2441 4084 2400 3928 
L 2009 2356 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-4b" transform="translate(0 0.6875)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(84.912109 0.6875)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0041", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="23.64" height="14.49375" viewBox="0 0 23.64 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 23.64 14.49375 
L 23.64 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-42" d="M 319 0 
Q 256 0 256 84 
Q 259 100 268 137 
Q 278 175 293 200 
Q 309 225 341 225 
Q 522 225 656 234 
Q 791 244 884 269 
Q 959 297 1006 441 
L 1881 3956 
Q 1894 4019 1894 4044 
Q 1894 4113 1819 4122 
Q 1697 4147 1356 4147 
Q 1294 4147 1294 4231 
Q 1297 4247 1306 4286 
Q 1316 4325 1333 4348 
Q 1350 4372 1375 4372 
L 3669 4372 
Q 3878 4372 4083 4320 
Q 4288 4269 4461 4156 
Q 4634 4044 4736 3876 
Q 4838 3709 4838 3488 
Q 4838 3247 4714 3040 
Q 4591 2834 4395 2681 
Q 4200 2528 3973 2429 
Q 3747 2331 3500 2284 
Q 3675 2284 3854 2215 
Q 4034 2147 4175 2028 
Q 4316 1909 4402 1743 
Q 4488 1578 4488 1388 
Q 4488 1003 4219 684 
Q 3950 366 3542 183 
Q 3134 0 2753 0 
L 319 0 
z
M 1497 275 
Q 1497 225 1716 225 
L 2631 225 
Q 2944 225 3231 398 
Q 3519 572 3692 859 
Q 3866 1147 3866 1459 
Q 3866 1650 3786 1820 
Q 3706 1991 3556 2089 
Q 3406 2188 3213 2188 
L 1966 2188 
L 1522 416 
Q 1497 328 1497 275 
z
M 2009 2356 
L 2981 2356 
Q 3288 2356 3577 2512 
Q 3866 2669 4048 2937 
Q 4231 3206 4231 3506 
Q 4231 3784 4057 3965 
Q 3884 4147 3609 4147 
L 2731 4147 
Q 2559 4147 2500 4115 
Q 2441 4084 2400 3928 
L 2009 2356 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-4d" d="M 325 0 
Q 263 0 263 84 
Q 266 100 275 137 
Q 284 175 300 200 
Q 316 225 347 225 
Q 956 225 1056 616 
L 1888 3956 
Q 1900 4019 1900 4044 
Q 1900 4113 1825 4122 
Q 1703 4147 1363 4147 
Q 1300 4147 1300 4231 
Q 1303 4247 1312 4286 
Q 1322 4325 1339 4348 
Q 1356 4372 1381 4372 
L 2509 4372 
Q 2581 4372 2591 4300 
L 3091 634 
L 5422 4300 
Q 5466 4372 5544 4372 
L 6631 4372 
Q 6694 4372 6694 4288 
Q 6691 4272 6681 4233 
Q 6672 4194 6655 4170 
Q 6638 4147 6613 4147 
Q 6222 4147 6069 4103 
Q 5984 4075 5947 3928 
L 5069 416 
Q 5056 353 5056 325 
Q 5056 300 5064 283 
Q 5072 266 5086 261 
Q 5100 256 5131 250 
Q 5253 225 5594 225 
Q 5656 225 5656 141 
Q 5634 50 5621 25 
Q 5609 0 5550 0 
L 3878 0 
Q 3816 0 3816 84 
Q 3819 100 3828 139 
Q 3838 178 3855 201 
Q 3872 225 3897 225 
Q 4288 225 4441 269 
Q 4525 297 4563 441 
L 5484 4147 
L 2900 72 
Q 2863 0 2772 0 
Q 2691 0 2681 72 
L 2138 4097 
L 1259 588 
Q 1253 572 1250 548 
Q 1247 525 1241 494 
Q 1241 328 1386 276 
Q 1531 225 1741 225 
Q 1806 225 1806 141 
Q 1784 56 1770 28 
Q 1756 0 1697 0 
L 325 0 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-42" transform="translate(0 0.6875)"/>
    <use xlink:href="#Cmmi10-4d" transform="translate(75.78125 0.6875)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0042", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="24" height="14.49375" viewBox="0 0 24 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 24 14.49375 
L 24 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-47" d="M 934 1403 
Q 934 1006 1092 707 
Q 1250 409 1547 246 
Q 1844 84 2234 84 
Q 2616 84 2959 264 
Q 3303 444 3391 781 
L 3531 1331 
Q 3534 1350 3537 1370 
Q 3541 1391 3541 1403 
Q 3541 1469 3500 1478 
Q 3341 1522 2859 1522 
Q 2797 1522 2797 1606 
Q 2816 1684 2831 1715 
Q 2847 1747 2906 1747 
L 4556 1747 
Q 4622 1747 4622 1663 
Q 4619 1647 4609 1609 
Q 4600 1572 4584 1547 
Q 4569 1522 4538 1522 
Q 4325 1522 4226 1487 
Q 4128 1453 4091 1306 
L 3950 756 
L 3769 44 
Q 3759 0 3713 0 
Q 3659 0 3559 144 
Q 3459 288 3419 384 
Q 3197 122 2825 -9 
Q 2453 -141 2059 -141 
Q 1563 -141 1164 84 
Q 766 309 545 709 
Q 325 1109 325 1613 
Q 325 2150 564 2673 
Q 803 3197 1212 3611 
Q 1622 4025 2142 4269 
Q 2663 4513 3194 4513 
Q 3406 4513 3601 4447 
Q 3797 4381 3964 4251 
Q 4131 4122 4238 3950 
L 4744 4500 
Q 4744 4513 4775 4513 
L 4813 4513 
Q 4838 4513 4855 4492 
Q 4872 4472 4872 4447 
L 4434 2719 
Q 4434 2675 4384 2675 
L 4269 2675 
Q 4219 2675 4219 2747 
Q 4244 2888 4244 3078 
Q 4244 3394 4137 3672 
Q 4031 3950 3806 4119 
Q 3581 4288 3256 4288 
Q 2741 4288 2303 4027 
Q 1866 3766 1562 3337 
Q 1259 2909 1096 2396 
Q 934 1884 934 1403 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-4d" d="M 325 0 
Q 263 0 263 84 
Q 266 100 275 137 
Q 284 175 300 200 
Q 316 225 347 225 
Q 956 225 1056 616 
L 1888 3956 
Q 1900 4019 1900 4044 
Q 1900 4113 1825 4122 
Q 1703 4147 1363 4147 
Q 1300 4147 1300 4231 
Q 1303 4247 1312 4286 
Q 1322 4325 1339 4348 
Q 1356 4372 1381 4372 
L 2509 4372 
Q 2581 4372 2591 4300 
L 3091 634 
L 5422 4300 
Q 5466 4372 5544 4372 
L 6631 4372 
Q 6694 4372 6694 4288 
Q 6691 4272 6681 4233 
Q 6672 4194 6655 4170 
Q 6638 4147 6613 4147 
Q 6222 4147 6069 4103 
Q 5984 4075 5947 3928 
L 5069 416 
Q 5056 353 5056 325 
Q 5056 300 5064 283 
Q 5072 266 5086 261 
Q 5100 256 5131 250 
Q 5253 225 5594 225 
Q 5656 225 5656 141 
Q 5634 50 5621 25 
Q 5609 0 5550 0 
L 3878 0 
Q 3816 0 3816 84 
Q 3819 100 3828 139 
Q 3838 178 3855 201 
Q 3872 225 3897 225 
Q 4288 225 4441 269 
Q 4525 297 4563 441 
L 5484 4147 
L 2900 72 
Q 2863 0 2772 0 
Q 2691 0 2681 72 
L 2138 4097 
L 1259 588 
Q 1253 572 1250 548 
Q 1247 525 1241 494 
Q 1241 328 1386 276 
Q 1531 225 1741 225 
Q 1806 225 1806 141 
Q 1784 56 1770 28 
Q 1756 0 1697 0 
L 325 0 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-47" transform="translate(0 0.484375)"/>
    <use xlink:href="#Cmmi10-4d" transform="translate(78.613281 0.484375)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0043", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="22.56" height="14.49375" viewBox="0 0 22.56 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 22.56 14.49375 
L 22.56 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-4b" d="M 300 0 
Q 238 0 238 84 
Q 241 100 250 139 
Q 259 178 276 201 
Q 294 225 319 225 
Q 709 225 863 269 
Q 947 297 984 441 
L 1863 3956 
Q 1875 4019 1875 4044 
Q 1875 4113 1797 4122 
Q 1678 4147 1338 4147 
Q 1275 4147 1275 4231 
Q 1297 4313 1309 4342 
Q 1322 4372 1381 4372 
L 3103 4372 
Q 3169 4372 3169 4288 
Q 3166 4272 3156 4234 
Q 3147 4197 3131 4172 
Q 3116 4147 3084 4147 
Q 2694 4147 2541 4103 
Q 2456 4072 2419 3928 
L 1900 1856 
L 4409 3794 
Q 4416 3806 4489 3879 
Q 4563 3953 4563 4025 
Q 4563 4147 4347 4147 
Q 4281 4147 4281 4231 
Q 4294 4281 4301 4309 
Q 4309 4338 4329 4355 
Q 4350 4372 4391 4372 
L 5631 4372 
Q 5666 4372 5681 4347 
Q 5697 4322 5697 4288 
Q 5694 4272 5683 4231 
Q 5672 4191 5655 4169 
Q 5638 4147 5606 4147 
Q 5138 4147 4581 3713 
Q 4578 3709 4572 3707 
Q 4566 3706 4559 3704 
Q 4553 3703 4550 3700 
L 3231 2675 
L 4191 428 
Q 4278 288 4378 256 
Q 4478 225 4684 225 
Q 4750 225 4750 141 
Q 4731 66 4712 33 
Q 4694 0 4641 0 
L 3156 0 
Q 3097 0 3097 84 
Q 3106 150 3118 187 
Q 3131 225 3181 225 
Q 3344 225 3458 258 
Q 3572 291 3572 409 
Q 3572 453 3566 475 
L 2772 2322 
L 1838 1600 
L 1544 416 
Q 1528 338 1528 325 
Q 1528 259 1606 250 
Q 1728 225 2069 225 
Q 2131 225 2131 141 
Q 2109 50 2096 25 
Q 2084 0 2022 0 
L 300 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-47" d="M 934 1403 
Q 934 1006 1092 707 
Q 1250 409 1547 246 
Q 1844 84 2234 84 
Q 2616 84 2959 264 
Q 3303 444 3391 781 
L 3531 1331 
Q 3534 1350 3537 1370 
Q 3541 1391 3541 1403 
Q 3541 1469 3500 1478 
Q 3341 1522 2859 1522 
Q 2797 1522 2797 1606 
Q 2816 1684 2831 1715 
Q 2847 1747 2906 1747 
L 4556 1747 
Q 4622 1747 4622 1663 
Q 4619 1647 4609 1609 
Q 4600 1572 4584 1547 
Q 4569 1522 4538 1522 
Q 4325 1522 4226 1487 
Q 4128 1453 4091 1306 
L 3950 756 
L 3769 44 
Q 3759 0 3713 0 
Q 3659 0 3559 144 
Q 3459 288 3419 384 
Q 3197 122 2825 -9 
Q 2453 -141 2059 -141 
Q 1563 -141 1164 84 
Q 766 309 545 709 
Q 325 1109 325 1613 
Q 325 2150 564 2673 
Q 803 3197 1212 3611 
Q 1622 4025 2142 4269 
Q 2663 4513 3194 4513 
Q 3406 4513 3601 4447 
Q 3797 4381 3964 4251 
Q 4131 4122 4238 3950 
L 4744 4500 
Q 4744 4513 4775 4513 
L 4813 4513 
Q 4838 4513 4855 4492 
Q 4872 4472 4872 4447 
L 4434 2719 
Q 4434 2675 4384 2675 
L 4269 2675 
Q 4219 2675 4219 2747 
Q 4244 2888 4244 3078 
Q 4244 3394 4137 3672 
Q 4031 3950 3806 4119 
Q 3581 4288 3256 4288 
Q 2741 4288 2303 4027 
Q 1866 3766 1562 3337 
Q 1259 2909 1096 2396 
Q 934 1884 934 1403 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-4b" transform="translate(0 0.484375)"/>
    <use xlink:href="#Cmmi10-47" transform="translate(84.912109 0.484375)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0044", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="58.08" height="14.88" viewBox="0 0 58.08 14.88" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.88 
L 58.08 14.88 
L 58.08 -0 
L 0 -0 
L 0 14.88 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.44) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-4b" d="M 300 0 
Q 238 0 238 84 
Q 241 100 250 139 
Q 259 178 276 201 
Q 294 225 319 225 
Q 709 225 863 269 
Q 947 297 984 441 
L 1863 3956 
Q 1875 4019 1875 4044 
Q 1875 4113 1797 4122 
Q 1678 4147 1338 4147 
Q 1275 4147 1275 4231 
Q 1297 4313 1309 4342 
Q 1322 4372 1381 4372 
L 3103 4372 
Q 3169 4372 3169 4288 
Q 3166 4272 3156 4234 
Q 3147 4197 3131 4172 
Q 3116 4147 3084 4147 
Q 2694 4147 2541 4103 
Q 2456 4072 2419 3928 
L 1900 1856 
L 4409 3794 
Q 4416 3806 4489 3879 
Q 4563 3953 4563 4025 
Q 4563 4147 4347 4147 
Q 4281 4147 4281 4231 
Q 4294 4281 4301 4309 
Q 4309 4338 4329 4355 
Q 4350 4372 4391 4372 
L 5631 4372 
Q 5666 4372 5681 4347 
Q 5697 4322 5697 4288 
Q 5694 4272 5683 4231 
Q 5672 4191 5655 4169 
Q 5638 4147 5606 4147 
Q 5138 4147 4581 3713 
Q 4578 3709 4572 3707 
Q 4566 3706 4559 3704 
Q 4553 3703 4550 3700 
L 3231 2675 
L 4191 428 
Q 4278 288 4378 256 
Q 4478 225 4684 225 
Q 4750 225 4750 141 
Q 4731 66 4712 33 
Q 4694 0 4641 0 
L 3156 0 
Q 3097 0 3097 84 
Q 3106 150 3118 187 
Q 3131 225 3181 225 
Q 3344 225 3458 258 
Q 3572 291 3572 409 
Q 3572 453 3566 475 
L 2772 2322 
L 1838 1600 
L 1544 416 
Q 1528 338 1528 325 
Q 1528 259 1606 250 
Q 1728 225 2069 225 
Q 2131 225 2131 141 
Q 2109 50 2096 25 
Q 2084 0 2022 0 
L 300 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-47" d="M 934 1403 
Q 934 1006 1092 707 
Q 1250 409 1547 246 
Q 1844 84 2234 84 
Q 2616 84 2959 264 
Q 3303 444 3391 781 
L 3531 1331 
Q 3534 1350 3537 1370 
Q 3541 1391 3541 1403 
Q 3541 1469 3500 1478 
Q 3341 1522 2859 1522 
Q 2797 1522 2797 1606 
Q 2816 1684 2831 1715 
Q 2847 1747 2906 1747 
L 4556 1747 
Q 4622 1747 4622 1663 
Q 4619 1647 4609 1609 
Q 4600 1572 4584 1547 
Q 4569 1522 4538 1522 
Q 4325 1522 4226 1487 
Q 4128 1453 4091 1306 
L 3950 756 
L 3769 44 
Q 3759 0 3713 0 
Q 3659 0 3559 144 
Q 3459 288 3419 384 
Q 3197 122 2825 -9 
Q 2453 -141 2059 -141 
Q 1563 -141 1164 84 
Q 766 309 545 709 
Q 325 1109 325 1613 
Q 325 2150 564 2673 
Q 803 3197 1212 3611 
Q 1622 4025 2142 4269 
Q 2663 4513 3194 4513 
Q 3406 4513 3601 4447 
Q 3797 4381 3964 4251 
Q 4131 4122 4238 3950 
L 4744 4500 
Q 4744 4513 4775 4513 
L 4813 4513 
Q 4838 4513 4855 4492 
Q 4872 4472 4872 4447 
L 4434 2719 
Q 4434 2675 4384 2675 
L 4269 2675 
Q 4219 2675 4219 2747 
Q 4244 2888 4244 3078 
Q 4244 3394 4137 3672 
Q 4031 3950 3806 4119 
Q 3581 4288 3256 4288 
Q 2741 4288 2303 4027 
Q 1866 3766 1562 3337 
Q 1259 2909 1096 2396 
Q 934 1884 934 1403 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-44" d="M 313 0 
Q 250 0 250 84 
Q 253 100 262 139 
Q 272 178 289 201 
Q 306 225 331 225 
Q 722 225 878 269 
Q 959 297 997 441 
L 1875 3956 
Q 1888 4019 1888 4044 
Q 1888 4113 1813 4122 
Q 1691 4147 1350 4147 
Q 1288 4147 1288 4231 
Q 1291 4247 1300 4286 
Q 1309 4325 1326 4348 
Q 1344 4372 1369 4372 
L 3669 4372 
Q 4116 4372 4450 4155 
Q 4784 3938 4962 3570 
Q 5141 3203 5141 2759 
Q 5141 2269 4937 1778 
Q 4734 1288 4368 881 
Q 4003 475 3534 237 
Q 3066 0 2572 0 
L 313 0 
z
M 1509 275 
Q 1509 225 1728 225 
L 2472 225 
Q 2828 225 3159 372 
Q 3491 519 3750 775 
Q 3991 1016 4175 1406 
Q 4359 1797 4461 2222 
Q 4563 2647 4563 3003 
Q 4563 3263 4486 3472 
Q 4409 3681 4270 3831 
Q 4131 3981 3922 4064 
Q 3713 4147 3450 4147 
L 2747 4147 
Q 2572 4147 2515 4117 
Q 2459 4088 2413 3928 
L 1538 416 
Q 1509 338 1509 275 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3d" d="M 359 -1472 
Q 359 -1453 366 -1447 
L 2591 4722 
Q 2603 4759 2634 4779 
Q 2666 4800 2706 4800 
Q 2763 4800 2798 4765 
Q 2834 4731 2834 4672 
L 2834 4647 
L 609 -1522 
Q 572 -1600 488 -1600 
Q 434 -1600 396 -1562 
Q 359 -1525 359 -1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-32" d="M 319 0 
L 319 172 
Q 319 188 331 206 
L 1325 1306 
Q 1550 1550 1690 1715 
Q 1831 1881 1968 2097 
Q 2106 2313 2186 2536 
Q 2266 2759 2266 3009 
Q 2266 3272 2169 3511 
Q 2072 3750 1880 3894 
Q 1688 4038 1416 4038 
Q 1138 4038 916 3870 
Q 694 3703 603 3438 
Q 628 3444 672 3444 
Q 816 3444 917 3347 
Q 1019 3250 1019 3097 
Q 1019 2950 917 2848 
Q 816 2747 672 2747 
Q 522 2747 420 2851 
Q 319 2956 319 3097 
Q 319 3338 409 3548 
Q 500 3759 670 3923 
Q 841 4088 1055 4175 
Q 1269 4263 1509 4263 
Q 1875 4263 2190 4108 
Q 2506 3953 2690 3670 
Q 2875 3388 2875 3009 
Q 2875 2731 2753 2481 
Q 2631 2231 2440 2026 
Q 2250 1822 1953 1562 
Q 1656 1303 1563 1216 
L 838 519 
L 1453 519 
Q 1906 519 2211 526 
Q 2516 534 2534 550 
Q 2609 631 2688 1141 
L 2875 1141 
L 2694 0 
L 319 0 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-4b"/>
    <use xlink:href="#Cmmi10-47" transform="translate(84.912109 0)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(181.083984 0)"/>
    <use xlink:href="#Cmmi10-44" transform="translate(276.328125 0)"/>
    <use xlink:href="#Cmmi10-3d" transform="translate(359.042969 0)"/>
    <use xlink:href="#Cmr10-32" transform="translate(409.042969 0)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0045", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="15.96" height="14.49375" viewBox="0 0 15.96 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 15.96 14.49375 
L 15.96 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.41375) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-bd" d="M 178 -1203 
Q 178 -1166 184 -1153 
L 819 1403 
Q 909 1747 1129 2076 
Q 1350 2406 1662 2617 
Q 1975 2828 2322 2828 
Q 2600 2828 2808 2683 
Q 3016 2538 3120 2302 
Q 3225 2066 3225 1784 
Q 3225 1475 3098 1144 
Q 2972 813 2748 538 
Q 2525 263 2234 95 
Q 1944 -72 1625 -72 
Q 1438 -72 1272 39 
Q 1106 150 1013 331 
L 634 -1178 
Q 616 -1269 541 -1325 
Q 466 -1381 372 -1381 
Q 294 -1381 236 -1332 
Q 178 -1284 178 -1203 
z
M 1638 97 
Q 1978 97 2229 445 
Q 2481 794 2614 1264 
Q 2747 1734 2747 2059 
Q 2747 2303 2640 2483 
Q 2534 2663 2309 2663 
Q 2031 2663 1818 2452 
Q 1606 2241 1478 1956 
Q 1350 1672 1269 1363 
L 1094 647 
Q 1134 416 1276 256 
Q 1419 97 1638 97 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-77" d="M 691 744 
Q 691 878 727 1053 
Q 763 1228 806 1364 
Q 850 1500 954 1781 
Q 1059 2063 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1441 1853 1339 1581 
Q 1238 1309 1181 1087 
Q 1125 866 1125 659 
Q 1125 409 1256 253 
Q 1388 97 1638 97 
Q 1978 97 2203 616 
Q 2194 653 2194 722 
Q 2194 894 2247 1113 
L 2606 2553 
Q 2628 2638 2706 2698 
Q 2784 2759 2875 2759 
Q 2950 2759 3008 2709 
Q 3066 2659 3066 2578 
Q 3066 2541 3059 2528 
L 2700 1100 
Q 2638 844 2638 641 
Q 2638 400 2748 248 
Q 2859 97 3097 97 
Q 3509 97 3775 641 
Q 3875 834 3998 1212 
Q 4122 1591 4122 1791 
Q 4122 1975 4062 2083 
Q 4003 2191 3898 2316 
Q 3794 2441 3794 2503 
Q 3794 2625 3898 2729 
Q 4003 2834 4128 2834 
Q 4281 2834 4348 2693 
Q 4416 2553 4416 2375 
Q 4416 2159 4344 1826 
Q 4272 1494 4162 1158 
Q 4053 822 3956 622 
Q 3606 -72 3084 -72 
Q 2816 -72 2594 31 
Q 2372 134 2266 359 
Q 2163 175 1995 51 
Q 1828 -72 1625 -72 
Q 1203 -72 947 129 
Q 691 331 691 744 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-bd" transform="translate(0 0.8125)"/>
    <use xlink:href="#Cmmi10-77" transform="translate(51.708984 -16.19375) scale(0.7)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0046", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="64.32" height="16.2" viewBox="0 0 64.32 16.2" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 16.2 
L 64.32 16.2 
L 64.32 0 
L 0 0 
L 0 16.2 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 11.76) scale(0.12 -0.12)">
    <defs>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-30" d="M 1600 -141 
Q 816 -141 533 504 
Q 250 1150 250 2041 
Q 250 2597 351 3087 
Q 453 3578 754 3920 
Q 1056 4263 1600 4263 
Q 2022 4263 2290 4056 
Q 2559 3850 2700 3523 
Q 2841 3197 2892 2823 
Q 2944 2450 2944 2041 
Q 2944 1491 2842 1011 
Q 2741 531 2444 195 
Q 2147 -141 1600 -141 
z
M 1600 25 
Q 1956 25 2131 390 
Q 2306 756 2347 1200 
Q 2388 1644 2388 2144 
Q 2388 2625 2347 3031 
Q 2306 3438 2132 3767 
Q 1959 4097 1600 4097 
Q 1238 4097 1063 3765 
Q 888 3434 847 3029 
Q 806 2625 806 2144 
Q 806 1788 823 1472 
Q 841 1156 916 820 
Q 991 484 1158 254 
Q 1325 25 1600 25 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-6b" d="M 166 0 
L 166 225 
Q 384 225 525 259 
Q 666 294 666 428 
L 666 3788 
Q 666 3959 614 4036 
Q 563 4113 466 4130 
Q 369 4147 166 4147 
L 166 4372 
L 1113 4441 
L 1113 1403 
L 1972 2156 
Q 2100 2278 2100 2381 
Q 2100 2456 2047 2495 
Q 1994 2534 1919 2534 
L 1919 2759 
L 3122 2759 
L 3122 2534 
Q 2688 2534 2253 2156 
L 1797 1759 
L 2613 603 
Q 2781 363 2895 294 
Q 3009 225 3272 225 
L 3272 0 
L 1997 0 
L 1997 225 
Q 2216 225 2216 359 
Q 2216 456 2100 603 
L 1484 1478 
L 1094 1141 
L 1094 428 
Q 1094 294 1236 259 
Q 1378 225 1594 225 
L 1594 0 
L 166 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-67" d="M 178 -500 
Q 178 -272 343 -101 
Q 509 69 738 141 
Q 609 238 542 384 
Q 475 531 475 697 
Q 475 997 666 1228 
Q 372 1516 372 1888 
Q 372 2088 458 2263 
Q 544 2438 697 2566 
Q 850 2694 1037 2761 
Q 1225 2828 1422 2828 
Q 1803 2828 2106 2606 
Q 2238 2747 2417 2823 
Q 2597 2900 2791 2900 
Q 2928 2900 3015 2801 
Q 3103 2703 3103 2566 
Q 3103 2488 3043 2428 
Q 2984 2369 2906 2369 
Q 2825 2369 2765 2428 
Q 2706 2488 2706 2566 
Q 2706 2684 2784 2731 
Q 2453 2731 2216 2503 
Q 2331 2388 2401 2220 
Q 2472 2053 2472 1888 
Q 2472 1616 2322 1398 
Q 2172 1181 1926 1061 
Q 1681 941 1422 941 
Q 1072 941 781 1131 
Q 691 1006 691 850 
Q 691 681 802 554 
Q 913 428 1081 428 
L 1606 428 
Q 1988 428 2294 359 
Q 2600 291 2808 84 
Q 3016 -122 3016 -500 
Q 3016 -781 2778 -967 
Q 2541 -1153 2211 -1236 
Q 1881 -1319 1600 -1319 
Q 1316 -1319 984 -1236 
Q 653 -1153 415 -967 
Q 178 -781 178 -500 
z
M 538 -500 
Q 538 -716 713 -861 
Q 888 -1006 1134 -1076 
Q 1381 -1147 1600 -1147 
Q 1816 -1147 2062 -1076 
Q 2309 -1006 2482 -861 
Q 2656 -716 2656 -500 
Q 2656 -166 2350 -67 
Q 2044 31 1606 31 
L 1081 31 
Q 934 31 811 -39 
Q 688 -109 613 -236 
Q 538 -363 538 -500 
z
M 1422 1113 
Q 1966 1113 1966 1888 
Q 1966 2222 1850 2439 
Q 1734 2656 1422 2656 
Q 1109 2656 993 2439 
Q 878 2222 878 1888 
Q 878 1675 922 1503 
Q 966 1331 1084 1222 
Q 1203 1113 1422 1113 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3d" d="M 359 -1472 
Q 359 -1453 366 -1447 
L 2591 4722 
Q 2603 4759 2634 4779 
Q 2666 4800 2706 4800 
Q 2763 4800 2798 4765 
Q 2834 4731 2834 4672 
L 2834 4647 
L 609 -1522 
Q 572 -1600 488 -1600 
Q 434 -1600 396 -1562 
Q 359 -1525 359 -1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-6d" d="M 191 0 
L 191 225 
Q 409 225 550 259 
Q 691 294 691 428 
L 691 2175 
Q 691 2347 639 2423 
Q 588 2500 491 2517 
Q 394 2534 191 2534 
L 191 2759 
L 1119 2828 
L 1119 2203 
Q 1247 2478 1498 2653 
Q 1750 2828 2047 2828 
Q 2784 2828 2913 2228 
Q 3041 2497 3287 2662 
Q 3534 2828 3828 2828 
Q 4119 2828 4317 2734 
Q 4516 2641 4616 2448 
Q 4716 2256 4716 1966 
L 4716 428 
Q 4716 294 4858 259 
Q 5000 225 5216 225 
L 5216 0 
L 3750 0 
L 3750 225 
Q 3969 225 4109 259 
Q 4250 294 4250 428 
L 4250 1947 
Q 4250 2269 4159 2466 
Q 4069 2663 3788 2663 
Q 3419 2663 3178 2366 
Q 2938 2069 2938 1691 
L 2938 428 
Q 2938 294 3078 259 
Q 3219 225 3438 225 
L 3438 0 
L 1972 0 
L 1972 225 
Q 2191 225 2331 259 
Q 2472 294 2472 428 
L 2472 1947 
Q 2472 2259 2381 2461 
Q 2291 2663 2009 2663 
Q 1638 2663 1398 2366 
Q 1159 2069 1159 1691 
L 1159 428 
Q 1159 294 1300 259 
Q 1441 225 1656 225 
L 1656 0 
L 191 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-33" d="M 609 494 
Q 759 275 1012 169 
Q 1266 63 1556 63 
Q 1928 63 2084 380 
Q 2241 697 2241 1100 
Q 2241 1281 2208 1462 
Q 2175 1644 2097 1800 
Q 2019 1956 1883 2050 
Q 1747 2144 1550 2144 
L 1125 2144 
Q 1069 2144 1069 2203 
L 1069 2259 
Q 1069 2309 1125 2309 
L 1478 2338 
Q 1703 2338 1851 2506 
Q 2000 2675 2069 2917 
Q 2138 3159 2138 3378 
Q 2138 3684 1994 3881 
Q 1850 4078 1556 4078 
Q 1313 4078 1091 3986 
Q 869 3894 738 3706 
Q 750 3709 759 3711 
Q 769 3713 781 3713 
Q 925 3713 1022 3613 
Q 1119 3513 1119 3372 
Q 1119 3234 1022 3134 
Q 925 3034 781 3034 
Q 641 3034 541 3134 
Q 441 3234 441 3372 
Q 441 3647 606 3850 
Q 772 4053 1033 4158 
Q 1294 4263 1556 4263 
Q 1750 4263 1965 4205 
Q 2181 4147 2356 4039 
Q 2531 3931 2642 3762 
Q 2753 3594 2753 3378 
Q 2753 3109 2633 2881 
Q 2513 2653 2303 2487 
Q 2094 2322 1844 2241 
Q 2122 2188 2372 2031 
Q 2622 1875 2773 1631 
Q 2925 1388 2925 1106 
Q 2925 753 2731 467 
Q 2538 181 2222 20 
Q 1906 -141 1556 -141 
Q 1256 -141 954 -26 
Q 653 88 461 316 
Q 269 544 269 863 
Q 269 1022 375 1128 
Q 481 1234 641 1234 
Q 744 1234 830 1186 
Q 916 1138 964 1050 
Q 1013 963 1013 863 
Q 1013 706 903 600 
Q 794 494 641 494 
L 609 494 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmr10-31" transform="translate(0 0.223438)"/>
    <use xlink:href="#Cmr10-30" transform="translate(50 0.223438)"/>
    <use xlink:href="#Cmr10-30" transform="translate(100 0.223438)"/>
    <use xlink:href="#Cmr10-30" transform="translate(150 0.223438)"/>
    <use xlink:href="#Cmr10-6b" transform="translate(229.26403 0.223438)"/>
    <use xlink:href="#Cmr10-67" transform="translate(281.949577 0.223438)"/>
    <use xlink:href="#Cmmi10-3d" transform="translate(331.949577 0.223438)"/>
    <use xlink:href="#Cmr10-6d" transform="translate(381.949577 0.223438)"/>
    <use xlink:href="#Cmr10-33" transform="translate(469.817858 39.373438) scale(0.7)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0047", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="29.16" height="14.88" viewBox="0 0 29.16 14.88" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.88 
L 29.16 14.88 
L 29.16 -0 
L 0 -0 
L 0 14.88 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.44) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-4c" d="M 300 0 
Q 238 0 238 84 
Q 241 100 250 139 
Q 259 178 276 201 
Q 294 225 319 225 
Q 709 225 863 269 
Q 947 297 984 441 
L 1863 3956 
Q 1875 4019 1875 4044 
Q 1875 4113 1797 4122 
Q 1678 4147 1338 4147 
Q 1275 4147 1275 4231 
Q 1297 4313 1309 4342 
Q 1322 4372 1381 4372 
L 3272 4372 
Q 3328 4372 3328 4288 
Q 3319 4222 3306 4184 
Q 3294 4147 3244 4147 
Q 2772 4147 2613 4116 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1516 338 1516 275 
Q 1516 225 1734 225 
L 2328 225 
Q 2831 225 3143 425 
Q 3456 625 3606 876 
Q 3756 1128 3857 1398 
Q 3959 1669 4006 1678 
L 4063 1678 
Q 4128 1678 4128 1594 
L 3559 44 
Q 3550 0 3500 0 
L 300 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3d" d="M 359 -1472 
Q 359 -1453 366 -1447 
L 2591 4722 
Q 2603 4759 2634 4779 
Q 2666 4800 2706 4800 
Q 2763 4800 2798 4765 
Q 2834 4731 2834 4672 
L 2834 4647 
L 609 -1522 
Q 572 -1600 488 -1600 
Q 434 -1600 396 -1562 
Q 359 -1525 359 -1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-34" d="M 178 1056 
L 178 1281 
L 2156 4231 
Q 2178 4263 2222 4263 
L 2316 4263 
Q 2388 4263 2388 4191 
L 2388 1281 
L 3016 1281 
L 3016 1056 
L 2388 1056 
L 2388 428 
Q 2388 297 2575 261 
Q 2763 225 3009 225 
L 3009 0 
L 1247 0 
L 1247 225 
Q 1494 225 1681 261 
Q 1869 297 1869 428 
L 1869 1056 
L 178 1056 
z
M 391 1281 
L 1906 1281 
L 1906 3547 
L 391 1281 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-30" d="M 1600 -141 
Q 816 -141 533 504 
Q 250 1150 250 2041 
Q 250 2597 351 3087 
Q 453 3578 754 3920 
Q 1056 4263 1600 4263 
Q 2022 4263 2290 4056 
Q 2559 3850 2700 3523 
Q 2841 3197 2892 2823 
Q 2944 2450 2944 2041 
Q 2944 1491 2842 1011 
Q 2741 531 2444 195 
Q 2147 -141 1600 -141 
z
M 1600 25 
Q 1956 25 2131 390 
Q 2306 756 2347 1200 
Q 2388 1644 2388 2144 
Q 2388 2625 2347 3031 
Q 2306 3438 2132 3767 
Q 1959 4097 1600 4097 
Q 1238 4097 1063 3765 
Q 888 3434 847 3029 
Q 806 2625 806 2144 
Q 806 1788 823 1472 
Q 841 1156 916 820 
Q 991 484 1158 254 
Q 1325 25 1600 25 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-4c"/>
    <use xlink:href="#Cmmi10-3d" transform="translate(68.017578 0)"/>
    <use xlink:href="#Cmr10-34" transform="translate(118.017578 0)"/>
    <use xlink:href="#Cmr10-30" transform="translate(168.017578 0)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0048", R"HS01SVG(<svg viewBox="0 0 730 291" xmlns="http://www.w3.org/2000/svg" xmlns:xlink="http://www.w3.org/1999/xlink"><image width="730" height="291" xlink:href="data:image/png;base64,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"/></svg>)HS01SVG"},
  {"keship://hs01/0049", R"HS01SVG(<svg viewBox="0 0 735 189" xmlns="http://www.w3.org/2000/svg" xmlns:xlink="http://www.w3.org/1999/xlink"><image width="735" height="189" xlink:href="data:image/png;base64,iVBORw0KGgoAAAANSUhEUgAAAt8AAAC9CAIAAADky4brAABg9UlEQVR4nO3dBVTbXBQA4NQLlFKKFXeXwTZsY858zF2Zu7u7/3N3d3d3JowhG+7ubqWe/6SBjjEDBkN2v8PhhDRtk5CmN/fd90LIKUIRAAAAAIB6g1jXKwAAAAAA8A2ITgAAAABQv0B0AgAAAID6BaITAAAAANQvEJ0AAAAAoH6B6AQAAAAA9QtEJwAAAACoXyA6AQAAAED9AtEJAAAAAOoXiE4AAAAAUL9AdAIAAACA+gWiEwAAAAA05OjErc9k+06esYmpsjnnrj9uP3DGiv+O1vianb760L6Tp30nz7SM7Eo+ZcqSbfadPA+euYkgyMEzN+07eU5Zsu2HS2Zm5/Udv+TohTvFJTx8zsOX3vadPLsMm8PjCyYu3HL66kOJRPIn688t4eHrX1jExef4B0XYd/J06j4OQZCNe8/Yd/Lcfvgi8scCw6J7jVm0Yc9pCfr1ho5dR8y17+T55I1PhYUlEkliSvpr74ATl+4t2nCg15hF1+6/RGpafkGRh+eCNTtOxCakIA1KXn5hv/FLj56/k51bUL1X6DR0tn0nz+MX7yF/l+fs9fadPKcv3/HrxS7dfjZ58X+es9eXP1rw/9f05Tsu33lWfuG0zJxpS7d7+4dUfjWycvJXbTu2ef/Z7x/CPw5Hzt9uuIeQX1DEsi2Hu4+c/9436NdLXn/wyr6TZ+8xiyr8g05defCLZ4VExLp4TOgybM4b78/17aR379k7/D/4/VkFgNpA/sPn33j4OievwNRQpzIL7z157ej5O1amBuf3rfrtwmKxGJ+g0ahITTt55X5MfMrdJ29HDeiKz6FL30UgFGVk5cYnp3v7X3z40nv3mpmqbFYlXzM0Kt5z9npdTfWze1bgr/bnKrPH3n0Kik9Ko9OoRALhty949MLd/aeul5/z0T80Jj7l3I3H3y+sqaHy4MyPz3S/dvb648SUjMzsvCmj+vz5ZvL4gmHTVienZZ7etdzMSBepTScu34+OTz5w5mbbFg5ZOXmDJq/42ZJ3Tm7W1dL42aO7j1/ZffxKhZmLpg4f3Mu9plb1xsPXj199XDt/vCpb6ftH8wuKFm861MqpyZDe37xjbn4h/s169e7zgR4d8Jk7jlxKTMlITMlwd2tefuF1O096+XyJik++dnidgrwcgiBNu4z5/gtszbxxPTu54dO3H3vdfPQGQRBjfe3+3dtVe+tq9hCqKWQi8e7TdwiCXLz11LWZTYVHX3sHzFi+s/ycuKQ0+06e5efsOHJpx5FL+PTSGaMG9PhmFz1/58fjC9IycyxN9RvESQ+AOo5Orj94tWbHCdmffcYuRhDEo6Pb4J4douKSsFPDiWv7T91AEKR/93ZzJw6ukTUTl50EaVQKUqNS0rOu3HmOIMiSGaMo5NI9IFf6QRXqaWuc3b188uL/aFQKm8Ws5Gvm5RfOXrmLRCRuWzGtpkKTSnr7KRBBEGcHq8osbG6sp6bCkpejxyelaWqobF021dxYb+eRy9V+d6fu4wRCkezPpTNGdW7rdPH2UzyqcB88q/zC44Z6TPPsV9W3oNOo/y2fOnTa6tmrdl/Yv4rJUEBqR3pWzsXbWPJg1IAuJgY64dEJSH0VE5+ybtcpsVg8aPLy9QsnujS1Lv/ol9DoRRsOpKRnvfsUyFJidG3nMnHhlgopkA17zmzYc6bCy67cdmzltmMIgrRobrt/w9w5EwZ7+4ekZWTvPHp56YxRPL7gtwlFz0HdvD5+9guK2LL/XMvmdpoaKvXhEKqe24+9fpYVfvUhoELYMXpQdzcnO2N9bfzPgqLizOw8Cpmsp10awianZfL4AlW2kpIiA5+jpKjwfUCDq7DV5d9l5tgB9eSkB0D9zZ3IkrR8gRCfEAhLJyopLTNn8caDC6cMszDR/9mVWYtek75/ooYq+9H57QiCdBg0o0IS/uCZm3ieU5pXCJSdRFSUmc8u7UYQZOuB8wKhyKNjy+Z25iU8PolESs/Mjk9OQxCkhCfYfvhiZk4emUSKSUjpMGjmiyt7KrMhB87cTMvMmTKqr74OB0GQ6ct3yHKzrfpO6dbe9f7z998/6/TVh6evPkQQZP6kocP6dqrGHsvKyQsMjZZunVKF0yX2smv3lf/z0fntbVzs27jsfPjSe9GGA4oK8jbmRrJHnZtar18wAZ9+8OL9tkPVbHXavO+crDGr2ipspqGe1oh+nQ+fu33swt3Z4wchtWPH4Ut8vkBfhzOkV8chU1Z26+B67L9FFAoWHG8/fDEgOLKZrfnMcQPxhTXUfvW9O26ox+CeFdMkDAUs/VAjjPS1Dm6aN3/d/uzcglkrd109vF72UEx8yti5G4UikRydtmDKsK7tXKQhPlWOTqv86+OXBEb6WgN6tDt/88ntJ28nDu8VHp2IP3p06yJbS2MEQfqNX5KUmplXUCR7IpFAWD1v3JJNh2ZPGFSZ0OSvHUJ/QTNb82tH1pe/otPmqB79b5FQKFJXVfacvT4gOHJEvy6y1AWebqnGG9WTkx4AdR+d2FuZLpo6HDt9H73M5wvGD+2poszMKyg6eMar/GIkEkl2oeDtFzxx0dbyj/bp0lpFmoKOSUjJyStgs5hpGdnj5m9KSs0cM3fjpQNrdLXUK7/eVGo146p7z969eOenosycPX7Q/lM3rtx9rqWhGhoVjz8qFovxcEGmmFuC57R/IS0j+9r9l0pMxvDKRRg/VL099vytL4qiDAU5Bxsz5M9QKWRZG8FvN7mCW8c3HTx788HzD68++Ht9/IKdDZdPbe1sX2ExMolY7QNjZP+uF249vXjr6Yh+XX7YlvFDu49fuXjr2dA+HX97wX3v2buHL72JROKK2aNPXXkQGhUfEZt09fA6Q11NBEEUGfLYb0UFO+m38m/J0+mVX8nqcWxieWbXsqVbjsweN1BHU00230hfa93C8edvPFkzbxweK2P7Ye2Pr8V/a/ywnhGxiYunjaBRqdsOX8CPDWtzQzx8kYVuu45dGeTRfsGUYQiC6Gqpn9m9vKpv9BcOoeoxNdQ5tXPZbxejULAzkpfPl30nri2eNkI2f9mWw299ApdMH3Fyx9Lvn9XUxvz83pVYlkggnLViV0FRsaaGyrbl0372LtVrc6mNkx4Ata1S3/EUCmnTvrMVUiYcNXaFxcRi8dYD5w+fu/3q6t5fvBqPLzh15UEP95ZTlvyXmZ1HJpPmTRyCnz4u7l+NlhXr7T157Y33Z1U2a9/6OeWfvuPIpQ9+wfi5QGbZzFH21qbrdp0KCI4c6NF+oEf7y3eeX77z3N7adNnMUQHBket2ncKXfPzqI4Ig2bkF7QfOwOfYW5umZeawWczo+GRpVr+roZ4WhUzi8QU8niA5Leu3tQ7PvHxFIrG7W3N5OTo+Z8vSKYVF3E5DZ2N5iDPbFBny00b3C46IrZDM6NutzbghHniONygsphp77M4TrBVcWUnR2szgpfSK5/6LD1v2nyMSCHjZo3NT682LS5NPTCZj+dajd56UxpQRMYn2nTx1tdS//w6oKjaLSadiWWIymazKZrk2s+nYyrGqL/KLzcQTD+1aNL392Ov520+ygonfunDzaQmPf/7Gk99GJx/8sIYPiUQydu5GfE6/bm3w0OTXBk5aHhFTmlT4Rd3Jyyt7WEqKSI3S1dI4/aMvzs5tnDu3ca4wc8SMtYFhWJqtgqcXd8kCqXPXH289eN7MSPfywbX4HGUlxaNbsdLOk5exqgUsXhnqIUvD9OzYcs+JaxKJRCwWW5kZVnjlL6HRI2eWvo7MvpPX950srXxydrA6tHnBXzuEqodAIMg+1/h56cVbvyUzRjazNUcQ5MU7v/2nrjvZW82QNrhk5eRHxyd7ztkwzbNfwOOTd554Ld969IftaKd3LbezNGYoyOH7bfvhiwVFxQiCTB7RB58j23s3jm384XFYVye9CicxBEFmjBkwZnD3P9nJAFQzOlFWYn6fO3Fuan3h5tOM7Ny0jOywqHiOGtvC1ODVe3/8KbaWxpcOrMGnV247FhYVb2ygLcsAX77z/Nr9l0XFJaps1ualk/HPOYIg5T8SBASr8WSzFM2N9cqvDH5mpEov2mQ01VVNDHTwkwibxTQx0MFbT+Xl6CYGOumZubIl27ds9sE/hEah4OeClo62a+aPT0hOi4xNwmtrXn8IuP7glSyxPHv8oN9GJ14+2KVea5ev3/FydJoszGIoyOE/6Zk5FZ7IkJfT0lCt9h6LikuSfd+QSCT8y+/pax91VWUikZiWkW1urOcTECoUidVU/lKZW8vmtnMnDPLwXCiLgWTO711pZWZYvQMD18bF4fZjL6+PgZWPTgb17HDp9rPBvX6/fKfWjveeviWSiCIRVo6tIEefNKI38ld83yQnE/D45A/ndx0xNzX9B33Z3nh/rvBq7q2a//fza3HclCXb3n0KXL+wtF0PN3beJt8vYfj004u7PAd2y80v5JbwyjdMjB7UfXi/ztwSPpFAUJCnz1q1++U7P/yh07uqnD75C4dQNaAoeuPh64u3nm5bMV1HU+1zcFR0fPKT1z74K38MCImMTcovLJ4/eSiCIL07tzLW19q492yL5jZB4THrd5/GT2uGulr4q8UmpuCxbPnqtODw2LPXsbJ0SxP9Hu4tKrlidXvSA6BeRCfLth6RnXRkuRNZiyZeO+Zob7V2/rimXcbgy8jL0fGoIjI2KUyaQnR3a361rPNqCY+PV96tXzhB+ScXlMlpmXg5RYX5ImlfHuq3uZPK69W5Va/OrfaeuHb0wh0FOfqyGZ4TF27B1xCH95eWo9NYSgxbC2NZmdsvJCSnYxl1vdITUAVDp63u27X1rmNXflF3gncAqeoeO3vtUYUX/BIa7RcUMdCj/ZuPWNVLW1eH8OiEk1fuz580tOy8M3DCMI/9p288eP7BUE9r95qZFDL5zHev8yeoP6liJhCJf3hgmBhg/4vyHdp/a9a4gbPKKkV+rZVzE79HJ+4+fbdsy2GscmhM/yqVB/bs5LZ0xqjv5z957YO/4C/YW5sif8tUz74j+2PhRXxS2sBJVQggQiJi8d6wV+6++P7RH149mxhol49R8ExA/+7tZB18FH9SiFN7h1CV4BcYRCLx4q2n4dEJF24+mT95aEtHW5/PoS/f+eEXbD4BYbKa9PSsnLmr9/bs1PLsnhVhkXFTl2wTCIRUCjk9K3fj4knG+toBwZHTlmHVcuOGeMi+/rFnrdkjkUgoZPKa+eOJ0m2sWTV70hvUs4P1t3kyS1ODGl9nACr1Hd+/W1uX77qE+HwOLX+VdueJF36tk19QNG/tXvxyDUXRjXuwqwfHJpYc9dISOTMjXYkEjYpL4qixlZil5esVCIQivGLr+5QmXt6PN3jLTF267bcFYjIhkXEnLt/HenhOG6GpoWKsr83nC/S0NYLCY7JzCzw6uk0b3Tc4PHb5liO9O7dq0dz2t/snOzdf2iT8NZC6//y9rI9uYkp6etbX65hfq9IekxUjy+w5fhUPSvDoxMRQx9RQ5/Lt54N7uuP5bTaLSSGTX7/HavFKePx1u06tmjP2Z5fd1buy11Ble989gh8Jq3ccf+sTSKWQZ40fZFmuOLF6B4aqNAOE7+3aIBKJD5+7Ja0GMBvUs7LpGRyJSPxh5zIymfTb5/6wIuHXrh5aJ5F8HbDkhyYu2hoSEfuLhpVfmztxcHRc8vKt2L/yt/DO7EumjZg5dkC/8Uvx2nZ5Ofr3ZToaasq/rd2pvUOoSvDPF41K6d2l9ZodJ24+fD1lVJ+WjnY7j15Oy8yJiElUZSvhnRbxPlNfQqKj4pI27Dnz+LXP8pme+jqcqZ79UtKzVm8/7jl7/ZBe7icv3xcIRcP7dp7q2Rd/i/yCokmL/kuTZlVbOtmZGur0HrMoLgk79VXoI4l30pZV3dbhSa95E4tqNLoBUCvRiamRDh7ylzesTycracicV1CUkp6lxGRoa6iGRMaRSCQdzdKG3sPnbvsFRWBXoqO/tvqTSaT504aOnbvx+oNXJXz+uvnjSaSKZ3DfL2F4gt3avGJjNp8v+JNuxgVFxQvX7xeLxSrKzE9fwo6cv33pwBq8tWj+un1PXvsUFnNfvPXbevCCWCw+ev5OZaITgvTcLGvKwUdICw4v/WIYNaDrgB7tR/bv8ou6Ew1V5WrsMSN9LXVV5Yyy0OfOEy+fz6HaHLXyvYv7dWu7ad/ZFf8dPfbfIvyy7PTVh/hwTOmZOWkZ2aPnbjD/ZRZXvWzdKo9GpUTEJM5cuTM1PVtXS2PrsikV+k1U78Agfrefa9a5G48TktNpNOqquWO5JTyhUFTjlSI1pTJFi6QfXYWrqyqrSvORfIEQrzn4GStTg/K5DQsT/UOb5q/cfnxU/66y1odbj9/8d/ACgUBo6WhXvUPlLx9CVYL3QKRRqd3au+44cqmwiHvz4ZthfTupKDOzcwu8Pn7R4mDNsgQCwaUpNvZJx9aOZka6K7cdG9Kro74OB88bicXiq/deBIfHHj6HpZytTA3GD/XAzxhYucmRS7Lh5sik2hq5uzZOegDUtiq0jygy5PHhlV5/CIiOT7a3McWbWvGWndbO9njLDkNBDs+ln7v++MBpbBCUru1c7KxMyr+Ug43ZpJF99p+6/uD5h6SUzJVzRpsYfDOeG17GRSAQnB2sKxOdVL5A7INvcGJKBl4jduvRGyqFLCvxM9bXfoL4vH7vjzdj6etwtq2cXpk9o6LMTErNzMrJ19MurZ6zMjVwsDHzl549xw3xwHt8/LrupBp7zNrM0HymHj5eQmJKxpYD5xEEGTO4e/kzcq/OrQ6cvuEfFLHv5PXpY/qHRMQev1Q6jKmJgTZDQT4yNnHG2AHLZ43+frtI0tPl4/O/GX70e19CoiYv2VbMLWnR3HbzksmKDPnLd5498/Lt3Na5b9c21T4wsnLy8L2N1ALfwPB9J69JC56Q4dPXFBQVzxw7YPSgytb63Xj4+sbD13+t7gTvE16N9xrc0x1vgolNTJVdlP9WMbfk4q2nhcXctIzsA6dvuLdqrqbCKi7hnbyMtfV0aetc42UKtXQIVQley0KnU+k0ag/3FhduPr1w68mQPh2dHKwePP/w3jdIWxqdWJroy45JfR0OnglDUTQyNun1h4Ard1+kZ2EffGUlxdz8wpDIuM7D5vRwb+nmZOfYxMLFwfrWozdkMgm/GMNq+1bPFEhzNpGxSXib4I5VM/CzRIVxKev2pAdAPYpOCou4J8q+2HBDp64KiYyr0LKD2338Cj6Yt5G+1vJZPzj5jh/qEZeYev/5+8Cw6MFTVi6cMlw2bGJefuGDFx+wFKKdxffdMou42HU/nU6tXoFYSyc7DVW2gZ6moa6mrpa6rMulrPUU7+piYqAzelC3zfvOThjWy0j/xwUlMga6mkmpmVFxSbIO1R4d3Tq4NcdHaknPymnVd8oPnyirO2nR3NbCRK8aeywxBSt5KeEJZqzYWVjE1VBlyxr1cXJ02rihHtsOXTx28a6mhsrHgFCxWNzM1tw3MJxAIKyeOzYkMs5YX/vRK++7T99N8+xnbqzn9fHL/tM31i+cUJkeK7jyG5iWmTN9+Y5ibolHx5ar5ozBQ6WU9Gxv/xCJBE1Kzaj2gRGTgLWO/2KE1j/pUSwQCPFGQ6zbgjQC/r7mqZb8zbqTHw5i+1tz1+zNzMl7eHbbB7/g+KS0acu2H96ycPmWI1k5efJy9Kk/2bcv3vkFhkXPGDOgnhxCKIp2Gjo7Kyf/8fkdlakTx+uO1aSdePt0aXPh5tOk1MxX7/1bNLOJT0p3crC8dg8rdnFzwvJGMmKxmEQiLdxwAL/EotOofbq0HtSzg4WJ/seA0LtP3776EHD13our9154dHRbMn2ER8eWcnS67B4Csg+drN3WQBc7WX2/enV70gOgHkUnbBYTT4pcvf/yS0gU3gCprsb+YZ8dfW3sA6CpobJr9SxZfzxhuREhCQTCuoUTaFTKjYevxWJJ+ZGb95++gX89VBjmGVdYjBWWV2loqfIU5Oj4MG64nLyC4hIejUK5/dhrv/RqDG+9Pr5tya1Hbx6+9CaTSevKxij7mVZOTbw+fnn9IaB9y2bVW6s/3GMoKikoxK7zFBnyjt2w+/jgZA1JDAW5omJsDINmtuaBYdG9u7T2DQxHEERPW0NPW4PHF+w6eiUlPYtOpW5ZNuXQ2VshEbHLthw+vXNZNRLjh87czC8sdrK3XD13rKzELzkVq3E2MdT+k818/QErl3GTNiLUeI9il6bWdpbGBrqaNuZGhnqaFDK5kmHQub0rf1sC8uu2yGrUnbi7NX9zfX816k4q37JTXlRcEkNBDkXRPWtnj5q1Ljw6odeYRXn5hfgVfPnRVmTW7ToZEZPo2MQSqbpaOoRCo+Izs/OsTA0q2YUNrxXF8xZmRrrOTa31pZ8XY31tj45usYmpeAVP+c56YrF4wKTlbo52Hu4tU9OzA8OiaVRKSnqWbPR67AxWiHWcGTWgq7WZoRydtnb++K3SrGftqY2THgD1KDrJySuoMK7znAmDf9Znp4d7i5fv/ZfOGKXKVjp45iaKomQy6c6Tt9hblnW3IRIIK+eMsbMyCY2Mkw1a+t43CO8UYGak27F1xdqr4hJevjTdqqiAtZVUw8t3fkERsYnJGQnJaQkpGcXcko6tHP2DI/FWA1xKelZKehY+QryT/e9HiO/g1nz74YvP3/rNnzz0+4IANTbr/pn/sH6DP687oVGpLKZC9fYYfrU0bXS/wNAYIpGAl+lVsG35tIcvvbu2c0lMydBQY+PBn8ye41dT0rMU5OUWTBlGIBCWzRw1ZOqq4PDYk1cejB3co0pDaeH3FsEv+IQiMY1KlKBoYGg0vjPtrU3d3ZpXbzO5Jbxnb33JZFKVQsAhvd0v3Hw6tE/H3y750T/Eyd4qPint6r0X8cnpfL5g/cIJ3Tv8pntndm7BxIVburR1HtSzw96T1959Cvxv+TRjfe1dx668fO+3b/1cVbbS+RtPHrz4cHDT/Brs100mk/DmwqrWnXxt2UlI6TNuCT5z/4a5+MQ5ab9WmRJe6XGixGQc2jRfXo4uQfMMdDVz8wvx0ERHU83B+pthAEUiMV4YhPebxSsz6skhhEe35YOJX+CW8PBeLfq6pZmGQ5vml1/gnQ+2PirKzPIdWG4+ehMTn5KQnD6oZ4eZYweMm78Jq9cpG9Ol/Mj9U0b1rfF7dPzNkx4A9Tp3gsuUHuJ4mZffw+P4TBKJtGNV6cg/IRFx5QdsLl94j4/z2KdLa3w6IiZx0YYDKIoSicSlM0bhtWNZOfkMBTkqhVzCF+w5fhU/91Xovlv58vXbT94+f+uLTxMIBG2OmuyWm+6tmmP3CVq9p6i4BO9sSSaTWjk3+e2eUWUrDerZ4fTVh2euPZINkiEbgIFEIuGXX7+tO6nGHpPp3MbZ3a05TyDE+4sOm7Y6PStnxezR+Ehr+Pg0+DieulrqD196y5744p3f+ZtPpJ1C++Nfn+bGegM92l+89fTwudtd27mUX8OfYbOYGxdN2rgIa8nKLyzyD4rAm8DLL6Omwmrr4lC9AwMvWc3LLxzo0aFK46PPGDOgki0Lrz9+rvDdvHTz4aWbv+kM/PKdn+xwGtSzw+JpI7bsPxcVl3T9AW94v85xSWmJKRm3Hr1ZMGWYf1BEYkrGuRuPF0we+uDFh+j45G2HLmxaMhmpCVk5+e6DZ1b76UKRiEggyNpkSSQiXyAkEYlEIiE8Bru1ELksYRYnTR4oMRkHNs7LzM47deXBo1cf8f44eBVFUmpm91HzW7vYuznaujaz0eaofQ6Nwj+haiqspdNHtm3RtJJr9RcOITyz28bVoTLr8/TNJ4lEQiAQ/AMjvh9/TCY7t8ChM1az1adL6wVThh06i/X56t25tTZH7YcD0vza97dDKt9nB++LgFf71fZJD7+r4g9X8od7Y2T/LvjFKgB1EJ0oyNPxmoZHr7DvNiKBuHn/2Qs3sZt1/bqRvqmt2ZuPn6kUsiJDwdnBasqo0t50FfgGhs9dszdfmvacMKxnk7Jit2nLtpfvmo9Xh31/g9BKsjIzyMrJa97EoqmtuZ2lMZOhMG7+JiM97f7d2+KVfZuXTZm3Zi+eXejXrW0lh0wYN9TjmZfvqSsPOrd1NtTVXLThAB4BUMhkefmvA01WUiX3WAUkEklBjqQgzXUTSVhgp8iQ//V46jl5Bcs2H0ZR1M3RbqBHe9n8ScN73X36tqi45OCZm2vmfW0q+t7HexVvkzZ2cA8mQ/7xa5/0zBy+QEhACPLydAsTvUnDe1co66v8ZiYkp5+8dF9DlT15ZG2NkGZupKejqWZiqGtigLUdGOhy1uw4ERn7g0SUzP3n7/HPwtIZo+g0atd2Lt5+wQ9efJg7cXDfbm2CwmNuP/aa5tlv4dThExZsfvjSu2+3tk721WnpqFkv3votWF/aKiRHpykxGdsOXih/k2ptTmlLTcfWjj28Wwzt06mYWzJzxU68OkFJUWHiiN6DPNp/DAjdevB8THzKy3d+L9/5rZk3Tpuj5mBt6tjEkqEgt3re2Erer/HvHEKZ2Xlh0QlqKiyLb0d3/Bm8jNTazFCZVdl+W4fP3c7IyqVSyOOHYQlRXFhU/MSFW8ovJiuA/Wtq6aQHQK2q2phm9569k11NanFUmyOWT15/otMopoa6w/t2/tmzPAd28xzY7bcv7vslHE8Xe3RsWX6YTitTg/LRCZlMWjhlWIW+i3j5+s9euXz5+rghHnhjigw+ULeMm6Pd3VNbn7/1xQv1kcphMhS2r5w+cta6+Wv3nd2zwtLU4OFLbwKBMKS3O94Ptkoqucf+HJvF3L9x3o4jl9YuGC/r5YggCEtJcfzQnqkZ2dPH9K/qaxIIhIEeHSoznGslN5PHF8xds0ckkexYPaP2zps9O7lVKCjeuHgStwQb2uuHVNlKFDK5X7e2JBKppSPWA7Odq8NBNbaDjVleQXGXts4nL99vamNWUITVT3Ru40wkEhhVj1N/SEWZ+duik5/VnZTvpU+nUedMGEwkEGwsvrYSKikqjC4bVw0r4CirPxjap1NkXFLXdi4dWzXHmy9dm9lcPbTOy+fL/WfvC4q4+N4jEok7V8+Ql6OXP5zq/BDC8y7+j77eaP23pnr2VZCna3PUzIx0K9PrB08xZmTlqigzNVS/3uXj+5adX1g205Mr7e3/M+WP/1o96XVu41ylvk6Vr6AHoJIIOUW/L+grKCretPesKltpZP+u/x08T6FQ7CyNf1iy+oeOXbybnpmzaNqI8t/ogWHRfoFY11wikaCkyGhqa/7DKrx6pbiEl5tXqKzEgJtpgXoiKydPIBQxGQoMBbmk1EwalaKspIgPFldYxA0KjyGTSQwFeWN97WoPxPxreHPDVM++44f2rI3XBwD8c9EJAAAAAMBfU1ujEwIAAAAAVA9EJwAAAACoXyA6AQAAAED9AtEJAAAAAOoXiE4AAAAAUL9AdAIAAACA+gWiEwAAAADULxCdAAAAAKB+gegEAAAAAPULAb+hKAAAAABAPUHOy8ur63UAAAAAwL8lODjY1dUV/Qlo2QEAAABA/YLdjJTFYtX1agAAAAAAlILcCQAAAADqF4hOAAAAAFC/QHQCAAAAgPqlAUYnhbcntF3zToj/geY+WjFk/Zu8X3SLFr5d3GrsuYxfdpwWvp7fYsLF7F8uI/JZ1X7E8STJ14nviKOPj/I8GSEue9WXS5zGXP5ya9m0w8ElSBUJns5pt/xF6WYiIr/N7p4X0vhvF7eeeaekOlsqSb42d9KpYBH+R+qJYe2WeAm/34LijNjPXo8vnzz/KvkHG1iF1Q97eP5Dxi9fQpJ0cmTr1R/xNapNaEF0eJLgd0tJEq/NHb/+bcHX3YfmXh7nNve5oOFsKQAANBINKToR+e7u4965Tc8tXml3Z3fu3Kbzkjtxb7f/d+Pj9TWDe/bpNmB7WcjyS+KC3EJJLa1g2O07yeZNDEhlM0gkkkSi7tJa/s3NT4VVHVdGLCgRiP9kMJpvtlSS+uz2C0RZk/SL5aMPD3Ju2rH/wCl7nmfwSopzbk22N7JoYmYl/bG0Mem2O6Qs8PoWWhj2/PLlqxexn+svo3kIwvtwdt+7bDqhCquLFufl/zaE+C1+6pc3PnFF5febJOnu+vHjdvlzpX9x786wMLfDt8jUY3+YbIuIWs5OxGsr93zg/mol68+WgsaJn/bZyzf2myMYgH9RQ4pOyA4DZw7q2KmdtYacdvMOHboNa5a8Zsljk1VPXt06P9+By6Mq/2xrxOlJadJvITTv3eZRnefeTJd+a4sFJVwut5jLLS7mi6V/YdP4T0mJoPR7S1yYGhsdHRMdk5ov4mclxH6dKJ1Z+iZo3ouj99gjh+m9WDttjx8Pm0UiE3IiXnvnmTqSHl3FZ1UOLzshJr1IXJwWm5STl+jn9eb15+QS/HwlyQ7xevPKKzhNVIUtRcSRV6+E2ndwohUVFhQUFhQU8cSIoASfLiwsEWKvTTIedfzVl7szm6i6jJ4zpouZPIJQnJc9Cgv5HBHyOeTcCN2fRjaSzFeH/7v8MTwi/M3Z/459LBLnPL3wKOn16m6OLm7N8Z/Wi+4Xf/9EtCglDU9WCGKuzOw+bJs/v/I76fuNT360ZvC0yzmqHEb5YIGoO3jNVPVbB26lSRBEkp9XpDv6TEjI55Ar44y/2SKSTr85M1yoRfm/CF5rdUvRoqAL8wZ0sLV2aNJu+JIr4cU/WYfsT6cXDOnS1LaJRbMOHgtuJUj/4YKHcyxMLQ1MSn/MJ9wqkL5mgf/5JeMHtGruYGLp6OIxdfPDBDwwEoXu6WL+dXkDE0tj9/8Cfhx91oSS98taNx9xsfR4LFX4dJazy+Q7v0p9/oYk68WOmYM9OthZWpmOuID9h3+In3B/88ROLk3NbFzbDl11JawsAkWLQ6+uGerewtKqabMuE9Y/TCi7wJHk+JyY1b9jE2s7M/t23afseZH67a4RJ5wb7Wxk3nXT52ruMknSg/Wz502bMrr3oEVXY8q9CE1NE3mzdPiss2FVOGEA0Dh7FDcUqJDAMra2Uy75eE9kZGNjztaQo4/q5/dg+ZS7xQmBKQK9dTMVF+0aZSvx3jRozWP84oNsO+NID0QSd+3cmynW1r6bp81+qLPopIcGFscIvdb1nH0fX05UXMB/1Nt9R+lbSQTFko573u50pyJo3p3F/f5LMtRWKEnJyqCuX/iGzP06Ecueev/0GB0igha+3bk7yGXisJD9y54rz+t2eXzXE94JmUUkzSuP+Lbmpk0s1H90eS0uzi0is5Ro3z4miru3dvG5gMKCuMXbxPO7Z996HJ8Vw0VdpauW+ununVS6xdCm1hy0kluKFrw6dSHayNPEe1G3re+FiIRXkFskRPw6PGErUBCE4jD7xr5+HCJCU1CQ5Fbvn0PUaD126Qxj//Vee5CSz8fPixY8CBjA+TZclCRdnjv2aLj0C4Co2mPNZiZa+Obc5djuI/iX50zeld5z51Z7WvXeHkGQYr/dEzfljD23rZdWxTCKqNN/z93uiiwigvAiQ+LVrLC98oMvMrK557r5dbWlaN7zlZN2JQ7c9+Kcjchn36Rp09Zr3tjgxqiwGDdgz6iJDw1nrrq624IlyoyKFjHK3ptkMuHmtSmW0q0nkChU6asWpeUotZ20c6G1IVsQfm3DrLlTSdo35tmSyRZT7gROkJSGvLGHhgy506qrzS9Sa39IznFQL87AK3fjBow1Kn0XNPPxtefkjns6sKqSefoWgcjQdxk0ezjybOnihJ8txPfbNWXeM/vN59900+H6Hp43adJG1dtr2jGRghcbxqyN6LH76nE3dtbrnZPmTtvOubzQno5wX2+YsTuyx677Z9zUS4KOz5k8Yynn8dEBmqW7Whx/af0JoZUpOa3aK07U6bp0R1cEKXm+qN/1kKJ+RkplO4Gk7jbzAHnToKkrVS9u6qJW/X0DQIPWkKKTwsebx67wwq/8YlYFIhT7hTf2jG/RJj3q+vzd1ofnUXcviM6TIAilyYS9R4ZLUKTk9arRPmQ5AkKQK3mxfeyQgkhe+3VnF3fXo0hfg9JmzRO/NdJJ/pPpLW91eLm3N/5dIEk7PapfgOy0QGC6r7i4pUXAqk679Q6dGsPxLT9RuowkNzJJQi08NvVassWqm+2sSAZ7O6kIbo2ex12+e7YdCeVlJ2TmSXSwL8ivxFFHh/Q8prft+d6u33wJkS1GHrmkMa31894XN7tTEcTVXeS3uQv+VmSbkZu2eMjhC1ZuS4XhJ3bfS0dtqWoee970QtDCh/P6L3qRKSGbjzt9drpZ6XeFOO70qCEHgvm8wmJ0nMtdiop7Z93q/JuK/Q6uS3BeMJKWl4tHOgQSnaEkR0YQIqfbkuMtBCgijjk1YzOCrS6NEnt2/phr8Yk6Ew6cGe9Q/a8pcfSp9dfUplytGJpwP+xZcPaLCKHYjfxvSrNir51bXhoOmaJORBCULkdN87pwgmFs2naofeDsruu8SngC55UXO3ivu4rnI0TZ0QUFSZ79D2GrRdTpuXFLf0JtbSma+/zqI1L3IxObqVIRpOXkmV1uzrr0ZrFbV8XyS0nSb+06V9R3/9aRzenY3ywnzXKPEkhUGo32zQ4ganWdtrDsD9fR47ufG+cfmIvaqhGw+KV0UeHnuzejLYfssqh4OhDHHRzY713bpWY+h674Z5INOszdstQpYveSHXe/ZFNNuy/YvbanIf5h+j2yVb++lievXwsZNd9W+j6SxNtXvFV7nmghj1Qfge3Yd4gjIv7sRyb8LDoRhz95mmwz5FB3IwUiouA0YXync7PPP5vTtg/D78mL/BaLZ7TRoiOITrup45wur7v0caZ9a2phakqRQcd+LbXliIic3ZBedjt3RSVJEDw6ESdcWXlKYdp/ba8MPf2j9xP5beoxLnXgfMWne++F5imY9160Za7B2/UrDj8ML2DaDliza0FH6UWD6PPpOTuu+aTZL53+TbIPQQhKLjOXufVesud9qzUtFP5g9wDQcDWk6ITpsfGRXWI2vzQNTGRo6LElIomWDodJo5E4HBoNTReIUIRCZ2tpsRGk+HlQbNOObgzCW7L1wF6Cy+87Xrg8w0Z6Uq9AkpmSLq+mWu5qFkWJxCq1epH0Rh+92eLw6FHU6Sv7a5FIiLFOTsz7PFH6+52zgjMDg2K5an03nV/T/pvvGqKGc/9hJWzL0ljje2hJCY8kyo5Ny0/ME6J60llFKZGREUpsfX0VGlKZLRXHnt1wosjcqmzIPUnm46txzTqavS8x1Xx2NWDCkmb4dpMMRp59P7LwwZxWq0ibHm/polRya/LDuKrsg9I9wWw6cXLRoYF9QrHUgaAgq0B99Nmni+zJCEJmqGkzsCvPe4HkjitNyN4E5U4Dnbxv8lbe3OOh+ietjKKgG1cTnOZ2qZDDQBCahcfkSS39D09+kypCJUXZCj13bB6igy1FMh62fYumT3IJkUwkKHXf86670Gtl2zMEjbYTVtlIDzK04PGamUFdF89xwr6BCVQVbRKSUltbKo4OjRKbdrSQZjwQhGZpYyQ4Ex4n7mpbPtrgf3kfQDax+jDHY+7ruBJFI5fB85ZObaWBf4wliVcnd7jOQ5j6Dh3Hzhzf2aDisS6K9/fP5jhZVQiNuF4X72a6zOit98PMifDjbe8ee674GvNerfGcPnmkY5vJG+8u1c67v3Do+s0PWh/oWdmQkqTvMcjp4O6rn6bbutARRBR+60qwcf/1NhXDG3HYvmGTTsR913JJZPXafmO5S2WjofKwm4l9XUsCAeWFh8SK+9hidxkjfPNAXnh4sri1sZr7KI/Lh6+/GzinpTo36OLtUO2Onlb4XhYnXFx1mj75eA+Nl1d+/oaFL++GbdnxeLVG1q0lg1eMD3DsPH/3g83spLPTR63Y06rVupZ0BCE3Gbn75LCI/UNnXgrvMqf05cvIu/TtTBl39eX8Ft2/OWcA8K9oSNEJIo48PnHiY7aVFg1BC+MCWV2Hca+fjxAjKL+wGBk0kMAtIBCvTWk3XBs7+0sy7l/87Dx8GYvghyAkwwGTPR6vP+/jub4V87uTKZr3ySfGrJ3l150hFovJFErZgqgoNzb4CzM2S8Alhwd9ySo3IUT0yhbK/7hr7nm5EUt0/U7f9ko7sfNSupKRlkhYqOswe+1URk46y6l1xdMMQdF+5FL7H24rWlJSwvVa1nfpklO9w9Yd9c1JzGHZYQ+Iwq9uXPtKv9eG9f1Ky29/s6UEeVXHaVuaJM47Il2aH3DibGHXha4v3ke36Wu/6/C1lANDtcq+LtGsRze8CgpEa+ddMNrTC0FEAXtHuZ+Wvg0vJ1VxaGX+S3STNu3bqnZ4OQpBeGEnp09+0nzntCbljzP+lys3iR4HzUmIN0JguE0aGzj88v24riONqn8wSjIDg9IMWlt/f5lJYhlYs7RzlclvEIRA0VHJPTG29VaiIoOK7RsBt1Bp8InXQ3TKfy3T1Qwt1fC9kRvEICXqmltZloYMCCKutS1FuUVcRF5BvvSgI8oryCPFRdxvKzJQbn4eP+/d3eh1B+/sNhUHn1k8bvo8xZsnxxiQSGZ9NuwZZWWoQs2PeHx486wRKbtvb+io/PVgR3M/bJp9rGTw9slNvvmCR3OeXnws6ri540/aEEiWA6f0s2CSEGabnm7KN+O6zexizCAgjM69XDetCYoV93So7P+NoNp1YJstK669nOvchSnwvXonsemYPobfhUQkU8+D1wZKS6G+fTpBTqk6oQlCMmvXRv3UhUOP2i/urFUScPzowxwJoZiLImT7dq0UFpzZ7+U0uyUr5+2h4158RKsIK/chKtt16aC4fFrLkyICSmA1nbBvqqP04BLHX1p3lDLuXE8OKetX70l1GjGrk74CAVHo1s1xzXvSgMltdegIYtynu+3Wc6Ep4pZafscWnQ3m84tyuMaey02+34dkMxtL0eOAKFH3Su9gABqThnbcE5lGzV2aMwmSVGFUkvHE817zsRPG8SFLiFu20ZcPCJkwSBqaIGjRh0OHsnvsaymH1xcQFFvMW+LgsXj5jUvb+2p/e0KUJN26EmDbeyVbdnZGBXwhlSb9ApPi+l/csuZecUJuKn3v5gBK0deJfMWm+CLiwIPLToakKxQeprfp2Hvg8P1P53DYlIyznn3eqRkWXJyyNH389VbYWb0yBP77B0448Bl1WHRofS8duV4nW39t2aE0m3F8V1nLTmW2lKjhMX2cyGeVdGlR1LlNj83GXdNLfoEg9ObjBp8Ysflh+x3d8JwD99OxE0kaehp2/XQvT9qod3HdvSeltbiIBJWQaCx1EsJ7vrrr6teyLicknUEHTo+VQxCJkFfC5fK+fqmIEm4tmfXQdsuhCU3Kb7Y44dKupxael/SISLL0P2owdKnnvdEzd9lenOOgUM2WHbSooAhRUPzt7qW4Lbu+OH5I4Ig7m9oy8p7N9djG7mZX1c9A7WwpQZ4hj2RyS1BEWoQk4RaXIAqMsmClbCE5eXkSyaTfxP6WTDKCNBkxvuepcU/fZnkaaJCMWvUxwpfSmbgFDWuz8Ma7ZR27l8Zr4ozX6ycsfd9046lFrt/mOiRJd66+YXY/2epnV+hEtkpZuTmVSqMpq5RuI4FKowiElekm93X1mW36daPPuPw4u1OXL5fvF7Zd9n2yCzumFFgqNdqcQXeeu2+9ZNP2wW0XiVlm7Xv3sA94q8wkIATlTsuOZm7ZsLqvYw5B1aZTj64mEXHKSgREHHli0tQr6vPO+AyxZfFiHm6ZPWkM5fzlyZapV1ccJYw/3UuLiPyykpdAY7NL/8VYaxtTiY3HVQQqjYYIBAIEoTuO3en4y7UmMxTpxQVV7usHQCPR0KITAl1FR99AmSBGFSnJCJr7dOXkI5+LM6MSCVMmEJNErmWXg282rPZ2W33JnCSrfiSyOyzY8Gb4tLFrGCdXdOLIAhRJxoMdh9O7bO9R/tKxpJhHk5crm0Fgtl98qrTuZE9Z3UnZROkyJAvPAzdHcQw5CkRBXnohjcPG2ktU3Vobbt886j3VZeNFj7KSut+j6LeavZtxdnawsZ4cgkrEElQkxpLT+MaJRWKRGCESSURClbYUQUtCDy07TR1zugOTIG0wJ+kMmN/vxuS5xwwOj7eSz3+3afmbpmO7hx/IcZyxySlRW00+cvOUAxobDo5AzgyfETH65LrOCEJpv/JF+wrrK45BxNEnx7e+QBLxePZLpcmMFxumn9Ncfmi6o6zaDyOIOL3yMGHU+Q5KhLLVJVDMxm2Y/G7YjEmsgwfHWFcrQCEqq7AI+bl5EkT1N3WdRE5PT9cT2/d469pd3uTttOB2abtWuY3Jy81XVFb66evU0paSjC1NSE9CwoV9nLFMjSA8OIZqOvBr73QczczakBz/tZUCmyCUb5wo3UoKmYhyS0teEVHSg8Vj10e033puviu7wkEojrh2JdCg79Km1S9Hrgq646BeGgOv3g1AfJ6SOu1p/6NWIXHoroFjjpbvxoIjsvruvre6ZbXSJ3ImfVcc7bsCm0Rz70/txHScaoqd+wjMJsPXXRouXUaSfGrETS2nZtpERBgVHEFxmT7EDqsBohp3GdZx70Cv96kTjb688071/dzbbSv2BEERj+/r2frNiP235nyTM6sZ/LzcEpbRTzsiAtDINbRDX5TwaN/W9Ru3bDr1MVuCEJgtpm/bvnuZh7FJr1Xb166a0RnrDlAceGDayqDO6+a7fHsBRlBus3TPYr0X0wdMPR1WevFfEnpy5tqQdsunu5Sv/ZDkZucxVcplxSuxYjmJQe/ObJw9sHOrZp1nno0QYb0VY1/eeJdakEnuuWGFq/9/sy9FVzjjogV+J9ZtvxNb8URMYNu2aaaBf18I323u0qZD26lXUvClBF6rOndwa9110RNulbYUQSRRJ1edkhszpGC1u/vwPZ8zby/o0cbjmOrs0cSTmy8nSQgM446z18yWvhSBYeFsS/lyYP0VufYdDEhko35Tm/uvWHEn9aedbUmm48/4fPK6vWF4ayMa98uhWQdJs/fPbSndh2hxVlqhCEHEqQ9XTjqlNHfdwAoVDhSTYbu3dc/aNXrguleZ1RmMhqDs0Mwg3tc/9+cXmqL4q/PmnIgRExTd5s42vD66z/zg9v+tcFf59p8syXq1cuiwLe9/0pm3FreUoNy+f2fRvV3Hv+SKRdk+R/Y8onYfJE1oSDJeH9t+1Eu6OMmo9+CmqdeP3IoulogLgi8cu5vfpKObCgHhBj2+8zY8NaeQm58ccHXt9vtIy67OWLkpP/razOFrI9y3HJ7ZVEHI5/MFwnKj6PB8rlxNsBvUR/pVXUNQbtz7x69Dfvy/IFn262sZfGrWnneqPfu5/rDgimQ69tDNxw9uV/y5f26O4w9CE4lIIODzhSIUlU6VbZ449uH+zef98Q5tktTAd6GpuUVFWdGvD8zf+sF64kQ36XvzE/x8otLyiwszwh78t3B3QpvZI63JCEKxaGIt/HjlSkiuCJFwE55dfBLHMrNQI8p1WPPyxd0Hd2/cv3vj/smJ9jStAdsunxxfoWSkZvADfQMV7J1Maq8bFQD1WkPLnVDsZp48NkqTKPLf0vUwASHJq2jSWTwFMpXKMXJxMpEuQyaruq84PMqelpeaKGRy5HklsgI7qtHQvWcVN58TKpGlQxocmjbjAnXK0RVt8MteVMjjE2h0ScyXEIl+J1nxIlr4auuEYazCmMxE+tyxz6jlJnLo4/FlCPmfn75L13fz3DC/lb2ufNqL7dP3nnuRqtVtwpqRD/bsO6qv45ViNqRCvCPJ8Llx/qJeswkehhU7jiKS0itfSsvFT7wWf23ZobZa+6isZYdfyS3FEY2Hb5vC0dVVHtl9YuqJEUMjJ9/d4EZBELTH9U6oOhEhaLTqrCFJCsK3OefV5jkX5CaeHyD9flV0m7OwTc/VW5+13dbxmxSBFEl/1KHzqDwZIRn2nDteHH9k+CvnNefalu5AUdz5GZ12Mda+PNiBajlhf/8+WoKMpHyKqgqPxy8rViQouy08f1xl6yeGrH9slZBMeg+3P3vmYnjvaRY/+AYjkkTvTl3st/UkK+bZibMHj7yRb+aqFX5r1VKFCaMHdm/KwQdTIyirsqLelMzfv8ntZw0LtbilBFb71QcyVq6e1XpvLkHVutuiPUvx7sRozqdrp5906e7ppkbEBm/ZcrBg/fqRbZfmIywTt5H7Vo/UJyGoJD/k5tr1GxIyCoU0FeOmnVaemNEL65kkDrtx7FFSrujQWOdD+PuQbebcvDVFOtQLWvji0sMit0UeeHNoDRH5n5y1MHPB01ZWP9yDej0GOe9b+NZ0QT/rn6RByAxVje8+Dz8jeLm09dhr+dIPy4bWNhvIZpNv35lhRZIkv7t4PFZ51GAHBgGRZLzfO+9UQFIhoqTXvNv0s3P6lPZqFiY+3rLqYmg6l8w2cem59vSUbthOQ0iGw3fsyF+7e2rrjbkCooK2bYdl++ZghayIEoejhL8xSmRSCSQFFY6aYi0EEJKMu6eeMPsfaPnTinkAGrvc3Fy0oRAF7+g38VyqKO3KdOdmbn0PBAtRtODevGY2zdut9ir6bnHBxx0927S0sXFwHHo0SFjxUXHS+WHOPeZcjyr5Oo/3alkbEzNrY5t2o0+G8vB5kqxzo1qOPvrho8+nij8fzk5uOfxYovgHq1rke2bHmefRhdhjwoTbi3o3a7fgTvr3S4qKsvNKJBXnSjLvL+7t7jLgSKiodI7Qd1OHUedTeV6LWs24za3alkqf/3Flu3KrKk45PrTt4jeC7xcUJ54a0G7dB17qjekDZt5NLbfG4oSzU/tu9Sn+0ct/u/YFH3aP69i6dTNHV4fmLRwcXRxcuw7Z+iZbtpnilMszuzk3a2rh0H3ho6zvtr6ahDEXRrXuv+lj/g9eUJTh/dgnNfXGuKb2Tn3n734cUyRBhRmfzqwY1cLGcfi5r/ulILegbJejqCTn0tiWc57x69uW1m+i6IMDm067n/tvbG3t4EWcmeDWZ+en33/YAGjAvLy8xGKxSCQSCoUCLAfK5/F4WIcQbIjUYkJubi6LVdbZ9J+CluTkIspsWXVJGbFIRCCTG1qTVxWhIj5fQqaXDXjxw0UkKIHYoIaCQotDr6xYdV9++IrFHkY/GkRDWJAnUGAplN9ocVEhT15RoZH/u/8m3ss1Y160PrK6LYzTUS3CtDcHVu8IaTJ/3QTXP+plD0B99/btW1dX15/FLv9wdAIaJVQsFKIkamMPL0FjJRELRCgZDmCA/OvRSUOrOwHg18qGcAegQSKSqHAAg4ZMJJaQSTVwedhgopNiLi80Ilpa80oRibBRFmACdgIcCfAp+Ec+Bfk3L1H0DeUdnOrJ+sAE7ASk3JHAFxECo3OCYgtC4gsV5Oh3tvf6h6KT8Ki45NR0LY46imA5HyyFDxOwE+BIgE/Bv/Ep4Pt6YxMOjvVkfWACdgKXL45ILvgSlRscWxCXxpVIjw0CATHkoDWSPmkw0YlEItbiqDs62NT1igAAwN/2nqGgoc0xsjGHXQ/qUHGJ0Cck/YNv6vvA1MCoLFlEYmmg4mLLcbXVoohzFeikf6tlBwAAAAB/WTFP6Bua/j4w7X1gSmBUlrhsEGoLA7arjaarraaTDYfFKB1t+lNAIZ5X+3MQnQAAAADgqxK+yDcs431gyvvA1C+RWSJx6cjW5vrKrraaLjaaTtYcNrPiXdBrFkQnAAAAwL+OJxD7haW/D0z9EJTqH54pi0hMdVmutlouthwXa022Uu1GJOVBdAIAAPWd0ZgJ8tradb0WoLHhC8T+ERkfAlPfBab6h2cIRaURibEOC8+RuNhwVFl1cz8FiE4AAACAf4VAKA6IzMRyJIGpvmEZAmHpbWiNtJVcpHUkLjaaasp1f4cniE4AAKC+izl+WKO9u6KZRV2vCGiQhCLJ58jMD0FYXxvf0HSeoDQiMdRi4hGJs42mBvtH9/+oOxCdAAAAAI02IvkQmPqpXESiz2HivX+dbTiaKvX3flgQnQAAAACNgVAk+RKV+SEw7UMQFpGU8EX4fD2OorSIBKsj0VJjIA0BRCcAAABAQyUSS75EZmGtNkGpn0K+RiS6GtKIxFbTteFEJOVBdAIAAAA0JCKxJDBKGpEEpn0KTePySiMSHXUGFo7YarlYc7TVG15EUh5EJwAAUN9ptHdnmlvW9VqAuiQSS4Kis98HYpWt5SMSLTVG1xaaLaSVrToNPCIpD6ITAACo7zTadSArKtX1WoC/TSSWBMeURSQh6cU8YfmIxFXacNOYIpLyIDoBAID67svyxRrt3Y1Gj6/rFQF/LyL5EJTqE/w1ItFUVejiqu8iHY9ER12RQGjk/wuITgAAAIC6JBJLQmJz3n1J8Q5K+xiSVlxSFpGoKHR21ce72+hqNP6IpDyITgAAAIA6y5FUiEg4KvKdnLGIxNX2n4tIyoPoBAAAAPh7vX+9g1M/BKWVryPRVFHo5KzvbMNxtdXU02D+sxFJeRCdAAAAALU7Zqt3EDZCmm9YuqyvDV5H4vxPttpUBkQnAABQ3ykYGtFU1ep6LUDV7rRXGpGUG0VeR720r42zDedfqGytq+gEFRZkxCZlFvCJ8soaBroq8qQ/WhUAAAA/ZLdmI+yZeo4vEAdEZH4Ixu5r4xeewS+LSErHbLXhNLLxSOpndCJI//Lm1oO3vmlENQ1lBkXCK8hJLaCaOrfp2dXZTAmCFAAAqEnvRwyCHsX1EE8g9g/P8JaOIu8fnikQfr3TnrMNp2Hd16YRRCdoxquLx2O0OgycOdpAiVKWmJKUZIX5fnhw6HbJrD5NqDW9mgAAAEA9UMIX+YVleAenfQhM9Y/IEIok+HwDTaaLtMnGxUZTU7X+3vu3EUcnBLVWwxe3IVaYS5RTtXLrYdVCIqn4CAAAANCAFfOEWEQirSMJiMgUiUsjEkMtJRcbjoutprO1JkdFvq5Xs1GpVstOfvCFa7HqRgJvP7T9mP4u7HKFPUQiBCcAAAAaukKuwCck/WMwFpEERWfLIhJjHZazNdb118mao8GGiKQ+tezkBIQKGQV+4t4zur0+45fj7K4CdccAAAAautxCvk9w2ofg1I/BaSExORIUxeeb6rKkXX85ztaaaspydb2a/4TqVcXKqVuaWqiwFWgqCokiFEEgOgEAANAQZeaWeAenfQxO8w5ODY/PxWcSCIilgYqLDcfJmuNkxWEr0et6Nf851WiHIbCbOtub2TvpEFECx95O9e805ZDJFHwiMCwWJmAnwJEAn4J/6lPgeuaS0ejxdb4ajWYiNat4z4UPi/d5tZ9y1dHz/LStz0/fD4lMzGtiqjahj+1yT7uAs8Pv7+zdx02ji6sBW4leH9YZaQgTNHqNNXURcnNzWSwWUu99CghGUdTRwaauVwQAAP62LysWqzg6a3v0hl1fPSiKJKYXegenegeneQelJaYX4vPJJKK9mZoz1mTDaWahoSBXehkM/sI39du3b11dXdGf+IPR2CQFoc8ePfycks8XS5vmiOpuQye3UYeqWAAAqFnFsTEMQyPYq1WCokhMch4ejnwMTkvNLsbn06gkV6yXDTY8mr2ZmhwNxkyvj6r9X0GLfK4d8lPu192DI0+U1p0QqMosCE0AAADUFQmKRiTkeQdhZa3ewWlZeSX4fHk6uZWDtos11tGmiakqlQKjhtZ31Y8ZSwpLDFoNbmUD1csAAADqjEgsCY3LkXb9TfMJTssr4uPzFeWpHRz1nKw5LjYcayMVMgkun/+J6ISgYudAu/0pqZmbDg267AAAAPh7+ALx58jMjyFYgsQvNKOYJ8TnKyvSOrtgN/51tuZYGLBJeGYf/FO5EyLbxEZ8YOms+wwFfDh7kpb7hEVdNCE6BQAAUOMKuQLf0IyPIWk+IWkBEZmyIeQ12PLtHXWdrDjONhwTXRYR7vz7j9edFHy8dZPfasHyJhy50roTEp0BoQkAANQ4u7UbyYpK/+COzcorwQds/RiSFhr7dXg0Qy0mPhKJoxVHV0MRApLGp/q5EyFPqNPc2UpLHhJnAABQq9JfPGOaW9JauDX6/YyiSFJG4UcsIkn9GJwem5Jffng0Z2uOo7WGoyUHBmxt9Kpfd8Ju1lLl6ptg83bWKlQIUAAAoPakP3+KIIhqI41OJCgamZDnE5KGByVp2Vx8PoVMbG6p4WglHYzEUl1RnlrXawoaQHQiSXnz6Om7pEfv7pfNIer0mLuhjw700wIAAPBrIrEkOCbbOwgrIvEJSZd1tFGgU1o5aGNFJNYcO1M1OhW+Uv5R1Y5OiNo95p/uUbMrAwAAoNEq4YsCIjK9g7GIxC8so4QvwuezmfTOLvpO1lgRiZUhG7r+gmreo7gkK5PPUmf94KkoLyOzRFVdGYpjAQAASO/66xuW/ikk3Ts4LTAqSyQu7WijpcbogoUjGk7WHGNtFpS1ghrInQhT3u7en6rZtJmTtbGBJotBkfAKcpJiI/28PwXx7cdPV1euxosCAABo+FAUSUgv+BSa8UnaZBOVlCd7yESHhXW0wfraaGipMep0NUEjjE4ITLs+Sw2TfF57PT7zMCI5t0RMoDBUDcytXFsNX26tRocSWQAAqFFGYybIa2vX250qEktCYnM+haR/Ck33CU3LzC0dP55MIjqYqztaaTS30GhupcFm0ut6TUFjrzshKeq4dB/s0h1BUIlIQiCTICQBAIB/SHGJ0C8841NIuk9oekBEBpdXWkSiKE9t20zH0RJrtYGyVlBtf3xvRgKRDCXVAABQm2KOH9Zo765oZlG3uzktm/spNP1TKNZkU35sNG11RidnjeaWGs2tOGZ6MForqAFw52gAAAC/GolEGpGk+4SkJWUU4fOJBIKFARtrsrHEfjRVFWAPgpoF0QkAAIBvb7AXlYk12YSk+4alFxQL8PlyNLKrraajFcfRUsPBXJ0hT4G9BmoPRCcAAPCvyyng+eIJktD0L5Ff+/2qsuS6tjDAEyTWRiowEglogNGJpDDq7btEnXbtDGGwYQAAqNckKBqTnO8bmuEbhuVIZLezQRDEWIfliI0fr9HMUkOfw4SRSECDiE4kqU8Orr+fUhpXY0hm/eZMNo25cOROpLprf3PovAMAADVMo70709zyD1+kmCf8HJHpG4ZFJP7hmfllg8eTScSmFuqO0prWZhbq0O8XNMjciYQvMB+yYroTniBBC94cPcDP+3DfV7H3jDU2LOi+AwAANU6jXQeyolJVn4WiSGJ6oV84Fo74hmaExX3tZaPKkuvsot/MQqOZpbqNkSoNbmcDGmHLDkGp9ehxkDMBAIBa8mX5Yo327kajx/92Sb5AHBid5SdNkPiGZWTllQ6MRiQQLA3ZzSw0mlqoN7NQ11FXhCYb0Ojus5OblpSMV2ujxbkClFHsffpcgFbXIe2NlOAOOwAAUHMKwkLDtm3K8f1UGB5aHB9vMWcBhcmssEx6DhfPjviFZ5S/l40Sg9aumW4zS/Wm5upNzNQU6NDLBjTa6IRAZXMEr24c85PNIRp2ZjZv2jn7/MWV/vbjJ3a1ZkIaBQAAakCuv9+74QNQETYMqyA/P/7CmewPb1vduIdS6aFxOXhNq194RnLZMCT4vWyaWarjORIjbSUiZEjAPxGdoNxChvO0RUYsApr54uR91ZGjbEpC7925Ru4xcPJM00f3AxO4VjYKEJ4AAMCfC1y1BA9NZIpiYzYPnXeG4lzCL50vTye3sNNqhrXXaNibq7EYNNjzoBGoYksMmh9w94lXVEJMXEJ8el5mSsSz4wdOxqkYyefGxmeTLVycdSi1FJoQiaUVtxlZpXe8hAnYCXAkwKegEX8KEqPiC8JCvz8Z0uOC2Uxa7zbGaye2OLuqw5fzI86v7Tqis3HbZjosBq2erDxM/Js7gUym1FHuhKiqoxJ/4fqzWBaBn5Ydw70akZvNV0BePEmRw+IcokrTHkMc2bWaO0GR0ppzmICdAEcCfAoa2acgI5f7wi85Li3SLzwjIixx7Y/Ogc0tNYZt6qyhqoxVnGTl4iOk1YeVhwnYCShSYwi5ubksFqvSy0uS7u48LTdmcQeljEcHb6iPG2uU4v3k4YMIxU4j+7fRqcVx2D4FBKMo6uhgU3tvAQAAfxlPIA6KzvIPzwiIyPQLz0jNKpY9pKmiMD10LzMnscJTzKbNMps+G/5ToB6q0jf127dvXV1d0Z+oalUsUbP9+OlURQKCKtm2b0cnU5T03fpPaJoUk8WGanAAAPgNFEXiUgvwcMQ/PCM0LkfWxUaORna24TiYqTuYq9ubqWmw5XP9zWRVsTiGoZHxuImwl0GjV+UexSR5RUUEEeQkZzPNzBl4Gw6BKMny/0hSbmOgCAWxAADwrfwi/ufITL/wzICIjIDwzLyyQVoRBDHVZdlj4Yiag5m6qR6rwo1slB2atrp+N+y/TZlvvSgMhmY3D4s5C0hy8rCDQaNXvdHYJJnvrt3SnDqlGRlB+ck+d4/eTrUaMhL66gAAAIIgIrEkLC43ICLDPzzDPyIzJvnrXWzYSvQOjnr2ZmoO5upNTFUV5X/TIM40t3Q6cur9iEGVHI0NgH99rFhUzE3+4vf42edMdafBAxTeZZXeZRsAAP5BqdnFAeGZ/tLsyJeoTJ5AjM+nkIlYLCJNkNibqetqwCCtANR8dILyMmLDUrlZaQWf7m+JNbJq6dLOXpFUmBQUm8YIYCnT1AyttOSheQcA0OgVcgVfIrO+RGV9jsSabNKyubKH9DiKsvYaK0M2lQK3IAOglnMnvKz44JDcgky+SChGCOL8xKggBEFzcwvz44JCMhXNOZYQnQAAGqMSvigkNvtzZNaXyMzPkVmxKV/baxjyFLcmWng1q4OZOluJXqdrCsC/N5I9y6rdMCtJ8t2EQqtW1oWfPiUT7Nu7t5dDMmNaDO/OgdvsAAAaDZFYEh6f+zky80tk1ueozIj4XLGkdEAHCpnYxFTNzlS1iYlaEzM1Y53aHTPe9cyl2ntxABpT3QmBodOke7NmnXKjnl09sybHsOcINoQmAIAGTYKiMcn5eHbkS1RWSGw2v6x8hEggmOqx7EzUmpiq2pmqWegr/832mi8rFqs4Omt79P5r7whAA4tOhPE+DxKVbEzatJJGIxRlky7jZzV5f+30kxDbkfYsKDkBADQcKIokZxZJsyNYY01gdFZxiVD2qD6HiWVHpDkSGyNVeXr1uxH8oeLYGIahUV29OwB/X9U/bHIKpLhnB2+mCih3vk2WRK5Zco/Tbuy8TtC+AwCov7LySmSNNV+isnLyebKHOCryLZtoNTHBwhFbE1W4ox4ADSY6oahbdR9u1W1Ahu/9Gxc+ilsMG9rbhgX16ACAet+5BsuOfI7MLD9aPItBa+2ggzfWNDFVVVeGgc4AqBeqmagk0NSb95lg4xLilykQoggJGnQAAPVGIVcQEpMTFJOF9/gt37lGnk52suY0kcYidiZqMPoIAI0qOkFRhEAg0DWtW2jiM8RpwYH5WjbmynXWLgsA+GflFPCCY7KDorODY7KCorPjUgtkD5XvXGNnqmqswyIR4XIKgPquOsEEWhxweFeg1dghrTTwp6N5X67vOJ7oOM3CTJkMn3sAQG3LyOUGRWcHRWcFSYOSlMwi2UM0KsneTM3GWNXGWMXaSMVCn00hN/gOhXZrN5IVlep6LQCo39EJQcFuYLeILXuvyM8f3IwpTHp7ec+N7GYTJ/QzoUNoAgCocSiKpGQWSQMRLDUSFJOVmVsie1SBTnGy4mCxiLGqjZGKsY5ShXvpNQLpL54xzS1pLdzqekUA+Euq1xBDVLbvNz3r0PaTd2LIoR+KLYcsGNRcnVLjKwcA+DdJUDQhrbA0OyKNSMrf11eJQWvZRMvGSAVPkOhrMmt1JLT6IP35UwRBVCE6Af+M6kUnKD8rKihNTMzNJnYbuba5JtxZBwDwJ8QSbBg0WWokOCa7iPt13BG2Er1NUx0bYxUbIywc0VGHG+kB0MhVNTqRpL84vvVxqkgkEqEEMiXv7fWjb6+XPiYWkpuMmDm6CcQqAIDfEAjFEQl5IbFY1UhQTFZITLbspr4IgmiqKLjaaGItNdKIRIMt39iTIwCAP4pOiBrtxv3XDkueRETmyesZ6DK/voLQ78zmpEIUohMAwLdQFMnM44bF5YTE5oTG5oTF50Qn5YvEEtkCehxFPC+Cl7KqKMnBLgTgX1bdHsVZvmcvRrCZggJ5Q9f2bdpaqVARtJiLcDhMuMIBAAhFkqjEvJC4nLC4nNDY7JC4nPJDspJJRBNdlpUh20KfbWuiamXIVmLQYKcBAGSqPzwJSddt6kR7SXrIszunVj6yGOzZuYnbiHHVfjkAQEOWlVcSigUiOdjvuJyoxLzyqRG2Et2tiZaloYqlAdvSgG2iy2oEvXz/JqMxE+S1tet6LQD4e/5w8DQCXcO6+zhzJ/87e7cdz5oyuoMWjMYGQOMnEkuikvJDY7OxxhppUJKV97WLL4lIMNFlWeizLQ3ZVoZsSwMVVZYcFI4AACqvmsEEkdNq5hByWR9isppD70Xa6VwYKBaARionn4cnRfBmmsiEb1Ijyoq0FnZaeF7E0pBtqsuiUuDuWzUp5vhhjfbuimYWNfqqADS6HsW8Ai5BQZWA4iPaI8LUkFDUrCmMeAJAoyAUSaKT88PicsLjS+tYM3K5skeJBIKRtpIsL2JhwIY+NQCA+hCdSGIfXvriMrlfybUtEa4Le2sLYr1fivUdtChQEgtAgyMSS2JTCiISciMTciMS8iIScuNSC8qnRpQYNBcbTTwvIk2NKNOpkBoBANSiqhamoTl+d/YdOn0jMNX3+un9d8OSfO/sP3Tq8Iv4mFcX9x46fd4nB62dFSWXtSMFhsXCBOwEOBKq/SkQiSUP3wQ/fB+3+5L/iOV3O8+4bjHgVMdp16Zueb7zov/9d7HxaQWmeqw29hrzhzc/tqzjiSUtA84Ov7i+W99WGgPdzWyNVSNjEuAzCJ9B+AzCpyDwu5MMjS5fU1/6hNzcXBaLVfknoCJ+ieDrRVUFRAqdXjsJlE8BwSiKOjrY1MaLA9BYSVA0Mb0wIr40KRKRmBudlC8Qfh33jEwiGmkrmemxzPSU8R89jmLju09NQ/d+xCCN9u5Go8fX9YoAUGPf1G/fvnV1dUV/oqotO2jmh8v7nqd/Pbd9g6jRavjUdupwYgOgTkhQNCWzODw+JyIhLzIxNyIhNyoxr/wYrCQiQV+TaaanbK6nbIrFIixDLSXo3Fv/abR3Z5pb1vVaAPD3VDU6Iai3HL6yhSj04uFA5wl9S27+F+k8v5dOybsTRyQDZrkxCAQihCYA/B0oiqRlF4djeREsKRIpjUi4PNHXjysB0dNgmuljUQiWF9FVNtJWokHJSAOk0a4DWVGprtcCgPpcFUsgEAkkloGJviKJzDB1RJXIRCKVqa6FUohEIlTFAlBLhCJJQlpBdFJ+dHJ+dHJeZEJedHJe+VvlIQiirc5wscFaZ0yl2RFjHSU5GgxB1Bh8Wb4YWnbAP6V6Zy4ClVCYnocSNCjFSWlFNkqKdh5DanzVAPhXoSiSW8DDo5CY5PwYLCLJS0grFEu+KTrXVFFoaq5hpscyx7IjyiY6LAU56NYPAGgMqlx3UuB/6/DLVG5mQgYtI1yRlxyZ9S5QV0V6SiQQGVZd+3c3k4MMCgDVTorg4UheEb/8MjQqyVRP2VhbyUj6Y6zDMtJSYshDLAIAaJyqXHfCsHIfayBIeXbisdrAUXZkUfyTLef5ref0MKchPL/LR6MLu0F0AsCfJUU4KvItjLSkUYiSNCJhaakpEGEoeADAP6PKLTtEGkOZhjC7jdMhMZVoBITVfb46X0mDRScgaOvRi8kUqIoFoPJJETqVZKavbKzNwqIQHWlqREsJGmgAAP+4albMkeSVSsvHCfIaWqWjrxAoFEg0g38TTyBOTC+MTyuITy2ITy2MSy1ITC/4YaWIjbGKkTYLy4tIUyMcVUiKgN9TMDSiqarBngL/DqjnB6BqCooFcakFCVggIg1HpBFJWvbX29Dg5GhkCwN2WRSChSOGWkrydPjEgeqwW7MRdhz4p8C5EoAfQ1EkI5cbn1aQII1CpBFJYXxqQYWmGQRBGPIUayMVA02mHoepr6moz2HqcxQhKQJqEIwVC/41EJ0AgN16JjmzKEHaIiNNhxRKUyMF5UdZxakpyzlaaWBRCEdRX5Opz2HqcRSVFelQsQoAADUIohPwbykoFiRnFJXWiKSVVookZxRVKBAhEQk66op6ZYkQLArRZOppKELTDAAA/AUQnYBGSCxBM3K5KZlFyRlFyZnFyZlF2LT0p8LgqniBiKkuS0+aCCkLRBS11RhwJzwAAKgrEJ2ABownEMvCjuQMLARJwgKR4tSsYpG44p20ySSipqqCjZGqtpqCtrqiPkdRj8M00GSqsuSgXQYAAOoViE5AQxjBrJCXIk2B4FEIngtJyizKyed9vzxDnmKio6SlxtBWZ2ipMnTUGdpqDC01hpqyHAnuBAUAAA0BRCegXkBRpLhEmJHLTc/hpmYVp2RhKZAkaTokObOohP/1vrsy6sryDubq2moMaS4Eiz90pFEIU4FaF1sAQC1yPXMJ9i/4p0B0Av6eYp4wI6ckI4ebnlOcjv3mZuSWpOcUS+dwubwfhCBUCklbTQFLhEhzIdqq0oyImoKmigKVQoJ/HvhHfFmxWMXRWdujd12vCAB/CUQnoCaV8EV4/gMPOMpPpOdwi0sqVqTi5OlkDbaCBltenS2P/VaWwxIh0hYZthId7i8DQHFsDMPQCPYD+HdAdAKqhicQZ0rjD/zn63Q29ruQK/jhs+hUEkdFwdpIRV0Ziz+wHxU8EMF+w21lAAAAlAfRCSglQdHCYkFOAQ/7yedlF/ByC3jZ+dLf2DQ/O78kt4BfzPtx/oNGJWmw5c31lfHgoywLUhqFMOSo0C8GAABAJUF08k8QCMU5BfyyOAOLOWRRSOmEdH6FEckqYDFoGirybCZdTVmuLARRUC+bZirQIP4AAABQIyA6aahQFOEJRIVcQWGxoJArLCwWFHAFBcWCvEJ+bmFZziOfh0//rOADRyYRVZToZvrKbCadzaSrKNGVmXQVJp2tRJfNUWLQYHQyAAAAfwdEJ/UFXyDGQg1phFHIFRYU8wuLhWXBR2nkgU/j8wuKBd8POPY9BTmKihLdVJeFxRlKWMyBRR5lYYd0jpyCHAXSHgDUZ3ZrN5IVlep6LQD4eyA6qQEoijWd8AQinkBcwsd+87DfIh4f/1Mkm8nlYdPS+AOPM/BwBItFhKLfhxo4BTkKU55qpK2kKE9VVKAoylOZCtgP9qc8VYlBZSvJsZk0NhP7Dd1uAWgE0l88Y5pb0lq41fWKAPCXQHRSKr+I7xuWgYcRfDye+Da2kM7EQhD8IXyCXxqOiNBfFWz8ijydrChP1ecwFaXhRVmcQcH/xOYwqEzphHQOhSFPhQFPAfjXpD9/iiCIKkQn4J/RkKKTlLTMTwHBtfTiUclFiw4HVX55CplIoxCpFAJLgUxlUakUIpVMpFLwmdg0NkEmUakEGplEpRCwaQqBRiHK08nyNJI8jSwvR5KnkX4ZaqAIwsd+hEhxPvaTViObCgBoaAqLigXJaTm1dgIEoEakpGVoaqj9W9FJc3trVKqWXp/NpPRvo41HGGWhBoFGIdHKYg7K1+CDRCYhNTVEWO1tEQCg0aA1cybrGcLpAtRzmhpqjg42/1Z0giBITW3zz3RqVasvDwAA1VXLZz8A6htiXa8AAAAAAMA3IDoBAAAAQP0C0QkAoLqEfJ4Y9h4AoOZBdAIAqCQJNycjJTU9JS0rH7vbozjmzs61d5N/Ep+I/E9sORMBwQsAoDogOgEAVA5a/OHU/gPX7p/ae+BalBjlhjx+m57z6cq6jbtWb9y1/nIwt+ITxCI8OEG5oU+f+uf+tHuaOOL63G1e3z0uTri7b/urnz/tK37w+d2H/Yuh/xsAjUZD6rMDAKhjJM22w0foPdnnhfIi7j5IcJm2c4ARTfaoJNPrwj3ffAmCEJhNOtmhhX4fwgeb60RdP3YioensNlXrhI8WBtz8pN5piXIlnkazcre7eeRNYpMuenDBBUCjANEJAKCqJLl+147Hmw+ZwC7OzSvG5pDkmIpyJJZdp25GIrTk8/WzuWgThMz7cue/zYIiFffZU111Kd++Blrw+frZsx/zKExlMxOKBFGv8HCe38cEU3dzKvZ2yXd37k41tSyKCM0oIhl3mdBe8PDqh+hMrnzTfrMH27AICEHNrjn14JuYjsNMSPDvBKARgOgEAFBVBAVdl/Hd2BmPrhzPRFFuWmiy2rDVkzqoUJhq6ky05OM9SZOu6oTHjOaumuGJBkvGu6pWTICgxX43j4UZzlrdxYia53Vo+0vU4tsFhJFhyZp2OmUhjTgjSey5YI4nPeP2ph1b73ZZPGu+jjjs+Jo7z1pZ9dMhIgQlYwPkbXimxIQD2RMAGgH4IAMAqopAVTc2UVFtMXT83HHt9UmKrScMa69SGoCgWZ9eFdu21MLOLfJ2HTpJ3t0M/L4iRBIfFqfq6GRIJyBEZeeWlgoVHkeLcvOJSopU2ZlKzdbBTIGAkFQNdGha1vbaVASh6xpzCrJy8NcmMpUU8nKwViUAQCMA0QkAoNLEcTe2bt3/trRSFeXGXN93I6ftqBF2zLLYpODD9Y/s9o6lyRKihvuQpsnnzz9PFX3/YmRyaSsMgUT8rj2GQqWIhSJZVEMgkUoXIRKJJLL0xEUgEomye0GgQqGYSqXUzA0mAAB1DaITAEClkQz6zF8wq6sRi4qgJXG39l5OdB01zoldFlsIk56dv0Pq0M9GThYlkHU6TO5JvLXz5KP4knIZFKK+pWFWYEi2BEFQXsTn6MIKb0SQ19ZSyEjLrXQuRJSelq+powFnNAAaB/gsAwAqhyDffGAfR0WSfueRfY0FARdPfzIdOrmVOla8Jkm+c9UnX5jim2g0elgT1jcZDKJ6ixHzupJ8PiQLy72WgkOvUdqf92w5vOvgxQ98ZcWKSQ+SoYMlNzQiv5K9hIXxgXHazWzkIXcCQONAyM3NZbFYdb0aAICGhRdy/dAJPwGdTiKRyBQSidNmyBhntjQ4EIde33s6kMvjc/rO82yFz8NaYAhVu7G3JOvhjgv8IVN7SUtYfgkt+nR2S7jTkmHm9OpvEQAA+Zvevn3r6uqK/sT/9op/L9GRny8AAAAASUVORK5CYII="/></svg>)HS01SVG"},
  {"keship://hs01/0050", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="89.16" height="16.68" viewBox="0 0 89.16 16.68" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 16.68 
L 89.16 16.68 
L 89.16 0 
L 0 0 
L 0 16.68 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 11.4) scale(0.12 -0.12)">
    <defs>
     <path id="Cmsy10-72" d="M 2503 -141 
L 300 4300 
Q 300 4306 298 4311 
Q 297 4316 294 4319 
Q 294 4372 347 4372 
L 4978 4372 
Q 5031 4372 5031 4319 
Q 5031 4313 5029 4309 
Q 5028 4306 5025 4300 
L 2822 -141 
Q 2791 -213 2706 -213 
L 2619 -213 
Q 2534 -213 2503 -141 
z
M 2847 416 
L 4569 3891 
L 1125 3891 
L 2847 416 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-66" d="M 206 0 
L 206 225 
Q 422 225 562 259 
Q 703 294 703 428 
L 703 2534 
L 213 2534 
L 213 2759 
L 703 2759 
L 703 3525 
Q 703 3731 789 3911 
Q 875 4091 1020 4225 
Q 1166 4359 1355 4436 
Q 1544 4513 1747 4513 
Q 1963 4513 2136 4384 
Q 2309 4256 2309 4044 
Q 2309 3922 2226 3839 
Q 2144 3756 2022 3756 
Q 1900 3756 1814 3839 
Q 1728 3922 1728 4044 
Q 1728 4244 1900 4313 
Q 1797 4347 1716 4347 
Q 1528 4347 1395 4214 
Q 1263 4081 1197 3890 
Q 1131 3700 1131 3513 
L 1131 2759 
L 1869 2759 
L 1869 2534 
L 1153 2534 
L 1153 428 
Q 1153 297 1340 261 
Q 1528 225 1772 225 
L 1772 0 
L 206 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-75" d="M 691 763 
L 691 2175 
Q 691 2347 639 2423 
Q 588 2500 491 2517 
Q 394 2534 191 2534 
L 191 2759 
L 1159 2828 
L 1159 763 
Q 1159 513 1195 373 
Q 1231 234 1348 165 
Q 1466 97 1722 97 
Q 2066 97 2269 384 
Q 2472 672 2472 1038 
L 2472 2175 
Q 2472 2347 2419 2423 
Q 2366 2500 2270 2517 
Q 2175 2534 1972 2534 
L 1972 2759 
L 2938 2828 
L 2938 581 
Q 2938 413 2989 336 
Q 3041 259 3137 242 
Q 3234 225 3438 225 
L 3438 0 
L 2491 -72 
L 2491 469 
Q 2372 228 2159 78 
Q 1947 -72 1691 -72 
Q 1231 -72 961 123 
Q 691 319 691 763 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-6c" d="M 197 0 
L 197 225 
Q 416 225 556 259 
Q 697 294 697 428 
L 697 3788 
Q 697 3959 645 4036 
Q 594 4113 497 4130 
Q 400 4147 197 4147 
L 197 4372 
L 1147 4441 
L 1147 428 
Q 1147 294 1287 259 
Q 1428 225 1644 225 
L 1644 0 
L 197 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="STIXGeneral-Regular-222c" d="M 2854 -794 
L 4019 3878 
Q 4077 4102 4169 4316 
Q 4262 4531 4409 4761 
Q 4557 4992 4787 5133 
Q 5018 5274 5286 5274 
Q 5638 5274 5638 4986 
Q 5638 4826 5539 4717 
Q 5440 4608 5306 4608 
Q 5107 4608 5107 4762 
Q 5107 4858 5164 4934 
Q 5222 5011 5222 5024 
Q 5222 5075 5152 5075 
Q 4928 5075 4787 4796 
Q 4646 4518 4506 3942 
L 3334 -755 
Q 3258 -1056 3120 -1328 
Q 2982 -1600 2710 -1824 
Q 2438 -2048 2106 -2048 
Q 1754 -2048 1754 -1760 
Q 1754 -1600 1853 -1491 
Q 1952 -1382 2086 -1382 
Q 2163 -1382 2224 -1427 
Q 2285 -1472 2285 -1549 
Q 2285 -1658 2227 -1718 
Q 2170 -1779 2170 -1798 
Q 2170 -1850 2240 -1850 
Q 2451 -1850 2585 -1590 
Q 2720 -1331 2854 -794 
z
M 1306 -794 
L 2470 3878 
Q 2528 4102 2621 4316 
Q 2714 4531 2861 4761 
Q 3008 4992 3238 5133 
Q 3469 5274 3738 5274 
Q 4090 5274 4090 4986 
Q 4090 4826 3990 4717 
Q 3891 4608 3757 4608 
Q 3558 4608 3558 4762 
Q 3558 4858 3616 4934 
Q 3674 5011 3674 5024 
Q 3674 5075 3603 5075 
Q 3379 5075 3238 4796 
Q 3098 4518 2957 3942 
L 1786 -755 
Q 1709 -1056 1571 -1328 
Q 1434 -1600 1162 -1824 
Q 890 -2048 557 -2048 
Q 205 -2048 205 -1760 
Q 205 -1600 304 -1491 
Q 403 -1382 538 -1382 
Q 614 -1382 675 -1427 
Q 736 -1472 736 -1549 
Q 736 -1658 678 -1718 
Q 621 -1779 621 -1798 
Q 621 -1850 691 -1850 
Q 902 -1850 1036 -1590 
Q 1171 -1331 1306 -794 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-32" d="M 319 0 
L 319 172 
Q 319 188 331 206 
L 1325 1306 
Q 1550 1550 1690 1715 
Q 1831 1881 1968 2097 
Q 2106 2313 2186 2536 
Q 2266 2759 2266 3009 
Q 2266 3272 2169 3511 
Q 2072 3750 1880 3894 
Q 1688 4038 1416 4038 
Q 1138 4038 916 3870 
Q 694 3703 603 3438 
Q 628 3444 672 3444 
Q 816 3444 917 3347 
Q 1019 3250 1019 3097 
Q 1019 2950 917 2848 
Q 816 2747 672 2747 
Q 522 2747 420 2851 
Q 319 2956 319 3097 
Q 319 3338 409 3548 
Q 500 3759 670 3923 
Q 841 4088 1055 4175 
Q 1269 4263 1509 4263 
Q 1875 4263 2190 4108 
Q 2506 3953 2690 3670 
Q 2875 3388 2875 3009 
Q 2875 2731 2753 2481 
Q 2631 2231 2440 2026 
Q 2250 1822 1953 1562 
Q 1656 1303 1563 1216 
L 838 519 
L 1453 519 
Q 1906 519 2211 526 
Q 2516 534 2534 550 
Q 2609 631 2688 1141 
L 2875 1141 
L 2694 0 
L 319 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-79" d="M 538 -916 
Q 672 -1147 1006 -1147 
Q 1309 -1147 1531 -934 
Q 1753 -722 1889 -420 
Q 2025 -119 2100 197 
Q 1816 -72 1484 -72 
Q 1231 -72 1053 15 
Q 875 103 776 276 
Q 678 450 678 697 
Q 678 906 734 1126 
Q 791 1347 892 1617 
Q 994 1888 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1488 1969 1388 1706 
Q 1288 1444 1234 1272 
Q 1181 1100 1147 934 
Q 1113 769 1113 603 
Q 1113 391 1203 244 
Q 1294 97 1491 97 
Q 1888 97 2203 581 
L 2688 2553 
Q 2709 2638 2787 2698 
Q 2866 2759 2956 2759 
Q 3034 2759 3092 2709 
Q 3150 2659 3150 2578 
Q 3150 2541 3144 2528 
L 2509 -19 
Q 2425 -347 2200 -647 
Q 1975 -947 1658 -1130 
Q 1341 -1313 997 -1313 
Q 831 -1313 668 -1248 
Q 506 -1184 406 -1056 
Q 306 -928 306 -756 
Q 306 -581 409 -453 
Q 513 -325 684 -325 
Q 788 -325 858 -389 
Q 928 -453 928 -556 
Q 928 -703 818 -812 
Q 709 -922 563 -922 
Q 556 -919 550 -917 
Q 544 -916 538 -916 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-64" d="M 1563 -72 
Q 1184 -72 871 133 
Q 559 338 386 672 
Q 213 1006 213 1381 
Q 213 1769 402 2101 
Q 591 2434 916 2631 
Q 1241 2828 1631 2828 
Q 1866 2828 2075 2729 
Q 2284 2631 2438 2456 
L 2438 3788 
Q 2438 3959 2386 4036 
Q 2334 4113 2239 4130 
Q 2144 4147 1941 4147 
L 1941 4372 
L 2888 4441 
L 2888 581 
Q 2888 413 2939 336 
Q 2991 259 3086 242 
Q 3181 225 3384 225 
L 3384 0 
L 2419 -72 
L 2419 331 
Q 2253 141 2025 34 
Q 1797 -72 1563 -72 
z
M 909 556 
Q 1019 347 1201 222 
Q 1384 97 1600 97 
Q 1866 97 2087 250 
Q 2309 403 2419 647 
L 2419 2181 
Q 2344 2322 2230 2433 
Q 2116 2544 1973 2603 
Q 1831 2663 1672 2663 
Q 1338 2663 1134 2473 
Q 931 2284 850 1990 
Q 769 1697 769 1375 
Q 769 1119 795 928 
Q 822 738 909 556 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-78" d="M 500 184 
Q 613 97 819 97 
Q 1019 97 1172 289 
Q 1325 481 1381 709 
L 1672 1844 
Q 1741 2153 1741 2266 
Q 1741 2425 1652 2544 
Q 1563 2663 1403 2663 
Q 1200 2663 1022 2536 
Q 844 2409 722 2214 
Q 600 2019 550 1819 
Q 538 1778 500 1778 
L 422 1778 
Q 372 1778 372 1838 
L 372 1856 
Q 434 2094 584 2320 
Q 734 2547 951 2687 
Q 1169 2828 1416 2828 
Q 1650 2828 1839 2703 
Q 2028 2578 2106 2363 
Q 2216 2559 2386 2693 
Q 2556 2828 2759 2828 
Q 2897 2828 3040 2779 
Q 3184 2731 3275 2631 
Q 3366 2531 3366 2381 
Q 3366 2219 3261 2101 
Q 3156 1984 2994 1984 
Q 2891 1984 2822 2050 
Q 2753 2116 2753 2216 
Q 2753 2350 2845 2451 
Q 2938 2553 3066 2572 
Q 2950 2663 2747 2663 
Q 2541 2663 2389 2472 
Q 2238 2281 2175 2047 
L 1894 916 
Q 1825 659 1825 494 
Q 1825 331 1917 214 
Q 2009 97 2163 97 
Q 2463 97 2698 361 
Q 2934 625 3009 941 
Q 3022 978 3059 978 
L 3138 978 
Q 3163 978 3178 961 
Q 3194 944 3194 922 
Q 3194 916 3188 903 
Q 3097 522 2806 225 
Q 2516 -72 2150 -72 
Q 1916 -72 1727 54 
Q 1538 181 1459 397 
Q 1359 209 1182 68 
Q 1006 -72 806 -72 
Q 669 -72 523 -23 
Q 378 25 287 125 
Q 197 225 197 378 
Q 197 528 301 651 
Q 406 775 563 775 
Q 669 775 741 711 
Q 813 647 813 544 
Q 813 409 723 309 
Q 634 209 500 184 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-7a" d="M 313 -72 
Q 263 -72 263 -13 
Q 263 19 275 31 
Q 447 328 689 598 
Q 931 869 1239 1145 
Q 1547 1422 1858 1700 
Q 2169 1978 2363 2194 
L 2338 2194 
Q 2197 2194 1925 2284 
Q 1653 2375 1497 2375 
Q 1328 2375 1168 2301 
Q 1009 2228 966 2075 
Q 956 2028 916 2028 
L 838 2028 
Q 788 2028 788 2094 
L 788 2113 
Q 838 2300 952 2462 
Q 1066 2625 1233 2726 
Q 1400 2828 1581 2828 
Q 1709 2828 1793 2770 
Q 1878 2713 1990 2591 
Q 2103 2469 2173 2416 
Q 2244 2363 2350 2363 
Q 2491 2363 2602 2491 
Q 2713 2619 2822 2809 
Q 2841 2828 2869 2828 
L 2944 2828 
Q 2966 2828 2980 2812 
Q 2994 2797 2994 2772 
Q 2994 2750 2981 2731 
Q 2809 2434 2579 2176 
Q 2350 1919 1979 1586 
Q 1609 1253 1354 1023 
Q 1100 794 878 550 
Q 928 563 1013 563 
Q 1169 563 1439 473 
Q 1709 384 1856 384 
Q 2016 384 2178 453 
Q 2341 522 2459 647 
Q 2578 772 2619 934 
Q 2634 978 2669 978 
L 2747 978 
Q 2772 978 2787 958 
Q 2803 938 2803 916 
Q 2803 909 2797 897 
Q 2738 653 2591 433 
Q 2444 213 2230 70 
Q 2016 -72 1772 -72 
Q 1650 -72 1565 -15 
Q 1481 41 1367 164 
Q 1253 288 1181 342 
Q 1109 397 1006 397 
Q 688 397 434 -50 
Q 413 -72 391 -72 
L 313 -72 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmsy10-72" transform="translate(0 0.59375)"/>
    <use xlink:href="#Cmr10-66" transform="translate(87.764922 -16.4125) scale(0.7)"/>
    <use xlink:href="#Cmr10-75" transform="translate(109.127227 -16.4125) scale(0.7)"/>
    <use xlink:href="#Cmr10-6c" transform="translate(147.989531 -16.4125) scale(0.7)"/>
    <use xlink:href="#Cmr10-6c" transform="translate(167.369414 -16.4125) scale(0.7)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(210.685234 0.59375)"/>
    <use xlink:href="#STIXGeneral-Regular-222c" transform="translate(305.929375 0.59375)"/>
    <use xlink:href="#Cmr10-32" transform="translate(376.029366 0.59375)"/>
    <use xlink:href="#Cmmi10-79" transform="translate(426.029366 0.59375)"/>
    <use xlink:href="#Cmr10-64" transform="translate(489.685257 0.59375)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(545.202836 0.59375)"/>
    <use xlink:href="#Cmr10-64" transform="translate(616.915368 0.59375)"/>
    <use xlink:href="#Cmmi10-7a" transform="translate(672.432946 0.59375)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0051", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="129.72" height="14.88" viewBox="0 0 129.72 14.88" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.88 
L 129.72 14.88 
L 129.72 -0 
L 0 -0 
L 0 14.88 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.44) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-57" d="M 1141 -72 
L 844 4006 
Q 822 4100 703 4123 
Q 584 4147 409 4147 
Q 347 4147 347 4231 
Q 369 4313 381 4342 
Q 394 4372 453 4372 
L 1978 4372 
Q 2041 4372 2041 4288 
Q 2016 4147 1959 4147 
Q 1447 4147 1416 3969 
L 1644 738 
L 3244 3525 
L 3213 4006 
Q 3191 4100 3072 4123 
Q 2953 4147 2778 4147 
Q 2713 4147 2713 4231 
Q 2734 4313 2746 4342 
Q 2759 4372 2822 4372 
L 4347 4372 
Q 4409 4372 4409 4288 
Q 4406 4272 4397 4234 
Q 4388 4197 4372 4172 
Q 4356 4147 4325 4147 
Q 3809 4147 3781 3969 
L 3781 3922 
L 4013 738 
L 5753 3775 
Q 5791 3844 5791 3909 
Q 5791 4041 5662 4094 
Q 5534 4147 5375 4147 
Q 5313 4147 5313 4231 
Q 5325 4281 5333 4309 
Q 5341 4338 5361 4355 
Q 5381 4372 5422 4372 
L 6644 4372 
Q 6706 4372 6706 4288 
Q 6703 4272 6693 4233 
Q 6684 4194 6667 4170 
Q 6650 4147 6625 4147 
Q 6169 4147 5931 3731 
Q 5913 3713 5913 3713 
L 3744 -72 
Q 3709 -141 3634 -141 
L 3584 -141 
Q 3506 -141 3506 -72 
L 3263 3225 
L 1381 -72 
Q 1334 -141 1269 -141 
L 1216 -141 
Q 1141 -141 1141 -72 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-a1" d="M 653 1472 
Q 600 1472 565 1512 
Q 531 1553 531 1600 
Q 531 1647 565 1687 
Q 600 1728 653 1728 
L 4325 1728 
Q 4375 1728 4408 1687 
Q 4441 1647 4441 1600 
Q 4441 1553 4408 1512 
Q 4375 1472 4325 1472 
L 653 1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-6a" d="M 763 -1484 
L 763 4684 
Q 763 4734 800 4767 
Q 838 4800 891 4800 
Q 938 4800 978 4767 
Q 1019 4734 1019 4684 
L 1019 -1484 
Q 1019 -1534 978 -1567 
Q 938 -1600 891 -1600 
Q 838 -1600 800 -1567 
Q 763 -1534 763 -1484 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-bb" d="M 1044 -997 
Q 1053 -922 1131 -922 
Q 1138 -922 1252 -984 
Q 1366 -1047 1503 -1097 
Q 1641 -1147 1778 -1147 
Q 1897 -1147 1978 -1045 
Q 2059 -944 2059 -825 
Q 2059 -656 1881 -588 
L 794 -166 
Q 513 -56 330 161 
Q 147 378 147 653 
Q 147 900 278 1167 
Q 409 1434 615 1651 
Q 822 1869 1056 2003 
Q 869 2116 764 2292 
Q 659 2469 659 2681 
Q 659 2906 751 3100 
Q 844 3294 1003 3453 
Q 1163 3613 1359 3723 
Q 1556 3834 1759 3891 
Q 1728 4022 1728 4128 
Q 1728 4475 1863 4475 
Q 1897 4475 1922 4450 
Q 1947 4425 1947 4391 
Q 1947 4359 1930 4253 
Q 1913 4147 1913 4122 
Q 1913 4013 1941 3928 
Q 2106 3963 2259 3963 
Q 2847 3963 2847 3781 
Q 2847 3566 2194 3566 
Q 1994 3566 1869 3700 
Q 1684 3606 1528 3434 
Q 1372 3263 1284 3052 
Q 1197 2841 1197 2625 
Q 1197 2325 1369 2144 
Q 1597 2222 1825 2222 
Q 2413 2222 2413 2041 
Q 2413 1825 1759 1825 
Q 1494 1825 1259 1906 
Q 975 1753 737 1440 
Q 500 1128 500 838 
Q 500 650 636 508 
Q 772 366 972 281 
L 2106 -159 
Q 2253 -216 2345 -339 
Q 2438 -463 2438 -622 
Q 2438 -884 2236 -1098 
Q 2034 -1313 1772 -1313 
Q 1691 -1313 1506 -1269 
Q 1322 -1225 1183 -1153 
Q 1044 -1081 1044 -997 
z
M 1563 2022 
Q 1647 1991 1772 1991 
Q 2081 1991 2216 2028 
Q 2094 2053 1819 2053 
Q 1709 2053 1563 2022 
z
M 2053 3769 
Q 2109 3731 2209 3731 
Q 2516 3731 2650 3769 
L 2053 3769 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-6e" d="M 494 109 
Q 494 147 500 166 
L 978 2075 
Q 1025 2253 1025 2388 
Q 1025 2663 838 2663 
Q 638 2663 541 2423 
Q 444 2184 353 1819 
Q 353 1800 334 1789 
Q 316 1778 300 1778 
L 225 1778 
Q 203 1778 187 1801 
Q 172 1825 172 1844 
Q 241 2122 305 2315 
Q 369 2509 505 2668 
Q 641 2828 844 2828 
Q 1084 2828 1268 2676 
Q 1453 2525 1453 2291 
Q 1644 2541 1900 2684 
Q 2156 2828 2444 2828 
Q 2672 2828 2837 2750 
Q 3003 2672 3095 2514 
Q 3188 2356 3188 2138 
Q 3188 1875 3070 1503 
Q 2953 1131 2778 672 
Q 2688 463 2688 288 
Q 2688 97 2834 97 
Q 3084 97 3251 365 
Q 3419 634 3488 941 
Q 3500 978 3541 978 
L 3616 978 
Q 3641 978 3658 962 
Q 3675 947 3675 922 
Q 3675 916 3669 903 
Q 3581 541 3364 234 
Q 3147 -72 2822 -72 
Q 2597 -72 2437 83 
Q 2278 238 2278 459 
Q 2278 578 2328 709 
Q 2409 919 2514 1209 
Q 2619 1500 2686 1765 
Q 2753 2031 2753 2234 
Q 2753 2413 2679 2538 
Q 2606 2663 2431 2663 
Q 2197 2663 2000 2559 
Q 1803 2456 1656 2286 
Q 1509 2116 1388 1881 
L 953 141 
Q 931 53 854 -9 
Q 778 -72 684 -72 
Q 606 -72 550 -22 
Q 494 28 494 109 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3b" d="M 634 -1153 
Q 634 -1125 659 -1100 
Q 891 -878 1019 -587 
Q 1147 -297 1147 25 
L 1147 103 
Q 1044 0 891 0 
Q 744 0 641 103 
Q 538 206 538 353 
Q 538 503 641 603 
Q 744 703 891 703 
Q 1119 703 1216 492 
Q 1313 281 1313 25 
Q 1313 -331 1170 -651 
Q 1028 -972 769 -1228 
Q 744 -1241 728 -1241 
Q 697 -1241 665 -1212 
Q 634 -1184 634 -1153 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-53" d="M 391 -141 
Q 372 -141 356 -119 
Q 341 -97 341 -78 
L 709 1416 
Q 722 1453 763 1453 
L 838 1453 
Q 863 1453 877 1434 
Q 891 1416 891 1388 
Q 838 1169 838 997 
Q 838 534 1156 309 
Q 1475 84 1959 84 
Q 2169 84 2372 187 
Q 2575 291 2726 456 
Q 2878 622 2968 826 
Q 3059 1031 3059 1241 
Q 3059 1466 2940 1642 
Q 2822 1819 2613 1869 
L 1831 2075 
Q 1516 2159 1328 2414 
Q 1141 2669 1141 2988 
Q 1141 3372 1369 3728 
Q 1597 4084 1964 4298 
Q 2331 4513 2713 4513 
Q 3006 4513 3251 4405 
Q 3497 4297 3628 4063 
L 3994 4494 
Q 4031 4513 4038 4513 
L 4078 4513 
Q 4103 4513 4118 4491 
Q 4134 4469 4134 4447 
L 3763 2963 
Q 3753 2919 3713 2919 
L 3634 2919 
Q 3578 2919 3578 2988 
Q 3609 3191 3609 3341 
Q 3609 3638 3507 3858 
Q 3406 4078 3201 4192 
Q 2997 4306 2694 4306 
Q 2438 4306 2184 4159 
Q 1931 4013 1775 3769 
Q 1619 3525 1619 3263 
Q 1619 3056 1739 2897 
Q 1859 2738 2059 2681 
L 2841 2478 
Q 3053 2422 3211 2280 
Q 3369 2138 3450 1942 
Q 3531 1747 3531 1516 
Q 3531 1213 3403 917 
Q 3275 622 3045 378 
Q 2816 134 2525 -3 
Q 2234 -141 1931 -141 
Q 1169 -141 838 306 
L 481 -122 
Q 444 -141 434 -141 
L 391 -141 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-b3" d="M 1131 -997 
Q 1147 -922 1222 -922 
Q 1234 -922 1332 -986 
Q 1431 -1050 1542 -1098 
Q 1653 -1147 1784 -1147 
Q 1922 -1147 2014 -1019 
Q 2106 -891 2106 -744 
Q 2106 -597 2009 -494 
Q 1913 -391 1766 -341 
L 1113 -122 
Q 713 16 503 317 
Q 294 619 294 1050 
Q 294 1416 426 1831 
Q 559 2247 793 2637 
Q 1028 3028 1334 3339 
Q 1641 3650 1972 3822 
Q 1906 3953 1906 4128 
Q 1906 4475 2041 4475 
Q 2075 4475 2100 4450 
Q 2125 4425 2125 4391 
Q 2125 4344 2109 4245 
Q 2094 4147 2094 4122 
Q 2094 4006 2131 3897 
Q 2297 3963 2438 3963 
Q 3028 3963 3028 3781 
Q 3028 3566 2375 3566 
Q 2181 3566 2069 3681 
Q 1794 3525 1539 3244 
Q 1284 2963 1087 2613 
Q 891 2263 781 1906 
Q 672 1550 672 1228 
Q 672 538 1300 319 
L 1984 91 
Q 2200 25 2336 -139 
Q 2472 -303 2472 -531 
Q 2472 -716 2378 -898 
Q 2284 -1081 2125 -1197 
Q 1966 -1313 1772 -1313 
Q 1619 -1313 1375 -1211 
Q 1131 -1109 1131 -997 
z
M 2247 3763 
Q 2241 3763 2303 3738 
Q 2331 3738 2348 3736 
Q 2366 3734 2388 3731 
Q 2694 3731 2828 3769 
Q 2706 3794 2438 3794 
Q 2350 3794 2247 3763 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-6d" d="M 494 109 
Q 494 147 500 166 
L 978 2075 
Q 1025 2253 1025 2388 
Q 1025 2663 838 2663 
Q 638 2663 541 2423 
Q 444 2184 353 1819 
Q 353 1800 334 1789 
Q 316 1778 300 1778 
L 225 1778 
Q 203 1778 187 1801 
Q 172 1825 172 1844 
Q 241 2122 305 2315 
Q 369 2509 505 2668 
Q 641 2828 844 2828 
Q 1084 2828 1268 2676 
Q 1453 2525 1453 2291 
Q 1644 2541 1900 2684 
Q 2156 2828 2444 2828 
Q 2747 2828 2967 2673 
Q 3188 2519 3188 2234 
Q 3384 2513 3648 2670 
Q 3913 2828 4225 2828 
Q 4556 2828 4757 2648 
Q 4959 2469 4959 2138 
Q 4959 1875 4842 1503 
Q 4725 1131 4550 672 
Q 4459 450 4459 288 
Q 4459 97 4609 97 
Q 4859 97 5025 365 
Q 5191 634 5259 941 
Q 5278 978 5313 978 
L 5388 978 
Q 5413 978 5430 961 
Q 5447 944 5447 922 
Q 5447 916 5441 903 
Q 5353 541 5136 234 
Q 4919 -72 4594 -72 
Q 4369 -72 4209 83 
Q 4050 238 4050 459 
Q 4050 572 4103 709 
Q 4284 1191 4404 1569 
Q 4525 1947 4525 2234 
Q 4525 2413 4453 2538 
Q 4381 2663 4213 2663 
Q 3863 2663 3606 2448 
Q 3350 2234 3163 1881 
Q 3150 1819 3144 1784 
L 2731 141 
Q 2709 53 2632 -9 
Q 2556 -72 2463 -72 
Q 2388 -72 2330 -22 
Q 2272 28 2272 109 
Q 2272 147 2278 166 
L 2688 1797 
Q 2753 2059 2753 2234 
Q 2753 2413 2679 2538 
Q 2606 2663 2431 2663 
Q 2197 2663 2000 2559 
Q 1803 2456 1656 2286 
Q 1509 2116 1388 1881 
L 953 141 
Q 931 53 854 -9 
Q 778 -72 684 -72 
Q 606 -72 550 -22 
Q 494 28 494 109 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-57"/>
    <use xlink:href="#Cmr10-3d" transform="translate(111.943359 0)"/>
    <use xlink:href="#Cmr10-31" transform="translate(207.1875 0)"/>
    <use xlink:href="#Cmsy10-a1" transform="translate(274.746094 0)"/>
    <use xlink:href="#Cmsy10-6a" transform="translate(369.990234 0)"/>
    <use xlink:href="#Cmmi10-bb" transform="translate(397.675781 0)"/>
    <use xlink:href="#Cmsy10-6a" transform="translate(441.376953 0)"/>
    <use xlink:href="#Cmmi10-6e" transform="translate(473.526641 38.264063) scale(0.7)"/>
    <use xlink:href="#Cmmi10-3b" transform="translate(521.91082 0)"/>
    <use xlink:href="#Cmmi10-53" transform="translate(596.418991 0)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(675.256882 0)"/>
    <use xlink:href="#Cmr10-31" transform="translate(770.501022 0)"/>
    <use xlink:href="#Cmsy10-a1" transform="translate(838.059616 0)"/>
    <use xlink:href="#Cmmi10-b3" transform="translate(933.303757 0)"/>
    <use xlink:href="#Cmmi10-6d" transform="translate(988.712429 38.264063) scale(0.7)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0052", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="175.43" height="22.77" viewBox="0 0 175.43 22.77" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 22.77 
L 175.43 22.77 
L 175.43 0 
L 0 0 
L 0 22.77 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 13.34) scale(0.17 -0.17)">
    <defs>
     <path id="Cmsy10-72" d="M 2503 -141 
L 300 4300 
Q 300 4306 298 4311 
Q 297 4316 294 4319 
Q 294 4372 347 4372 
L 4978 4372 
Q 5031 4372 5031 4319 
Q 5031 4313 5029 4309 
Q 5028 4306 5025 4300 
L 2822 -141 
Q 2791 -213 2706 -213 
L 2619 -213 
Q 2534 -213 2503 -141 
z
M 2847 416 
L 4569 3891 
L 1125 3891 
L 2847 416 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-66" d="M 206 0 
L 206 225 
Q 422 225 562 259 
Q 703 294 703 428 
L 703 2534 
L 213 2534 
L 213 2759 
L 703 2759 
L 703 3525 
Q 703 3731 789 3911 
Q 875 4091 1020 4225 
Q 1166 4359 1355 4436 
Q 1544 4513 1747 4513 
Q 1963 4513 2136 4384 
Q 2309 4256 2309 4044 
Q 2309 3922 2226 3839 
Q 2144 3756 2022 3756 
Q 1900 3756 1814 3839 
Q 1728 3922 1728 4044 
Q 1728 4244 1900 4313 
Q 1797 4347 1716 4347 
Q 1528 4347 1395 4214 
Q 1263 4081 1197 3890 
Q 1131 3700 1131 3513 
L 1131 2759 
L 1869 2759 
L 1869 2534 
L 1153 2534 
L 1153 428 
Q 1153 297 1340 261 
Q 1528 225 1772 225 
L 1772 0 
L 206 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-75" d="M 691 763 
L 691 2175 
Q 691 2347 639 2423 
Q 588 2500 491 2517 
Q 394 2534 191 2534 
L 191 2759 
L 1159 2828 
L 1159 763 
Q 1159 513 1195 373 
Q 1231 234 1348 165 
Q 1466 97 1722 97 
Q 2066 97 2269 384 
Q 2472 672 2472 1038 
L 2472 2175 
Q 2472 2347 2419 2423 
Q 2366 2500 2270 2517 
Q 2175 2534 1972 2534 
L 1972 2759 
L 2938 2828 
L 2938 581 
Q 2938 413 2989 336 
Q 3041 259 3137 242 
Q 3234 225 3438 225 
L 3438 0 
L 2491 -72 
L 2491 469 
Q 2372 228 2159 78 
Q 1947 -72 1691 -72 
Q 1231 -72 961 123 
Q 691 319 691 763 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-6c" d="M 197 0 
L 197 225 
Q 416 225 556 259 
Q 697 294 697 428 
L 697 3788 
Q 697 3959 645 4036 
Q 594 4113 497 4130 
Q 400 4147 197 4147 
L 197 4372 
L 1147 4441 
L 1147 428 
Q 1147 294 1287 259 
Q 1428 225 1644 225 
L 1644 0 
L 197 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-6e" d="M 494 109 
Q 494 147 500 166 
L 978 2075 
Q 1025 2253 1025 2388 
Q 1025 2663 838 2663 
Q 638 2663 541 2423 
Q 444 2184 353 1819 
Q 353 1800 334 1789 
Q 316 1778 300 1778 
L 225 1778 
Q 203 1778 187 1801 
Q 172 1825 172 1844 
Q 241 2122 305 2315 
Q 369 2509 505 2668 
Q 641 2828 844 2828 
Q 1084 2828 1268 2676 
Q 1453 2525 1453 2291 
Q 1644 2541 1900 2684 
Q 2156 2828 2444 2828 
Q 2672 2828 2837 2750 
Q 3003 2672 3095 2514 
Q 3188 2356 3188 2138 
Q 3188 1875 3070 1503 
Q 2953 1131 2778 672 
Q 2688 463 2688 288 
Q 2688 97 2834 97 
Q 3084 97 3251 365 
Q 3419 634 3488 941 
Q 3500 978 3541 978 
L 3616 978 
Q 3641 978 3658 962 
Q 3675 947 3675 922 
Q 3675 916 3669 903 
Q 3581 541 3364 234 
Q 3147 -72 2822 -72 
Q 2597 -72 2437 83 
Q 2278 238 2278 459 
Q 2278 578 2328 709 
Q 2409 919 2514 1209 
Q 2619 1500 2686 1765 
Q 2753 2031 2753 2234 
Q 2753 2413 2679 2538 
Q 2606 2663 2431 2663 
Q 2197 2663 2000 2559 
Q 1803 2456 1656 2286 
Q 1509 2116 1388 1881 
L 953 141 
Q 931 53 854 -9 
Q 778 -72 684 -72 
Q 606 -72 550 -22 
Q 494 28 494 109 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-2b" d="M 481 1472 
Q 428 1472 393 1512 
Q 359 1553 359 1600 
Q 359 1647 393 1687 
Q 428 1728 481 1728 
L 2363 1728 
L 2363 3616 
Q 2363 3666 2400 3698 
Q 2438 3731 2491 3731 
Q 2538 3731 2578 3698 
Q 2619 3666 2619 3616 
L 2619 1728 
L 4500 1728 
Q 4547 1728 4581 1687 
Q 4616 1647 4616 1600 
Q 4616 1553 4581 1512 
Q 4547 1472 4500 1472 
L 2619 1472 
L 2619 -416 
Q 2619 -466 2578 -498 
Q 2538 -531 2491 -531 
Q 2438 -531 2400 -498 
Q 2363 -466 2363 -416 
L 2363 1472 
L 481 1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-a2" d="M 538 1600 
Q 538 1691 584 1772 
Q 631 1853 714 1903 
Q 797 1953 891 1953 
Q 981 1953 1064 1903 
Q 1147 1853 1194 1772 
Q 1241 1691 1241 1600 
Q 1241 1456 1139 1351 
Q 1038 1247 891 1247 
Q 747 1247 642 1351 
Q 538 1456 538 1600 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-6d" d="M 494 109 
Q 494 147 500 166 
L 978 2075 
Q 1025 2253 1025 2388 
Q 1025 2663 838 2663 
Q 638 2663 541 2423 
Q 444 2184 353 1819 
Q 353 1800 334 1789 
Q 316 1778 300 1778 
L 225 1778 
Q 203 1778 187 1801 
Q 172 1825 172 1844 
Q 241 2122 305 2315 
Q 369 2509 505 2668 
Q 641 2828 844 2828 
Q 1084 2828 1268 2676 
Q 1453 2525 1453 2291 
Q 1644 2541 1900 2684 
Q 2156 2828 2444 2828 
Q 2747 2828 2967 2673 
Q 3188 2519 3188 2234 
Q 3384 2513 3648 2670 
Q 3913 2828 4225 2828 
Q 4556 2828 4757 2648 
Q 4959 2469 4959 2138 
Q 4959 1875 4842 1503 
Q 4725 1131 4550 672 
Q 4459 450 4459 288 
Q 4459 97 4609 97 
Q 4859 97 5025 365 
Q 5191 634 5259 941 
Q 5278 978 5313 978 
L 5388 978 
Q 5413 978 5430 961 
Q 5447 944 5447 922 
Q 5447 916 5441 903 
Q 5353 541 5136 234 
Q 4919 -72 4594 -72 
Q 4369 -72 4209 83 
Q 4050 238 4050 459 
Q 4050 572 4103 709 
Q 4284 1191 4404 1569 
Q 4525 1947 4525 2234 
Q 4525 2413 4453 2538 
Q 4381 2663 4213 2663 
Q 3863 2663 3606 2448 
Q 3350 2234 3163 1881 
Q 3150 1819 3144 1784 
L 2731 141 
Q 2709 53 2632 -9 
Q 2556 -72 2463 -72 
Q 2388 -72 2330 -22 
Q 2272 28 2272 109 
Q 2272 147 2278 166 
L 2688 1797 
Q 2753 2059 2753 2234 
Q 2753 2413 2679 2538 
Q 2606 2663 2431 2663 
Q 2197 2663 2000 2559 
Q 1803 2456 1656 2286 
Q 1509 2116 1388 1881 
L 953 141 
Q 931 53 854 -9 
Q 778 -72 684 -72 
Q 606 -72 550 -22 
Q 494 28 494 109 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-4c" d="M 300 0 
Q 238 0 238 84 
Q 241 100 250 139 
Q 259 178 276 201 
Q 294 225 319 225 
Q 709 225 863 269 
Q 947 297 984 441 
L 1863 3956 
Q 1875 4019 1875 4044 
Q 1875 4113 1797 4122 
Q 1678 4147 1338 4147 
Q 1275 4147 1275 4231 
Q 1297 4313 1309 4342 
Q 1322 4372 1381 4372 
L 3272 4372 
Q 3328 4372 3328 4288 
Q 3319 4222 3306 4184 
Q 3294 4147 3244 4147 
Q 2772 4147 2613 4116 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1516 338 1516 275 
Q 1516 225 1734 225 
L 2328 225 
Q 2831 225 3143 425 
Q 3456 625 3606 876 
Q 3756 1128 3857 1398 
Q 3959 1669 4006 1678 
L 4063 1678 
Q 4128 1678 4128 1594 
L 3559 44 
Q 3550 0 3500 0 
L 300 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-42" d="M 319 0 
Q 256 0 256 84 
Q 259 100 268 137 
Q 278 175 293 200 
Q 309 225 341 225 
Q 522 225 656 234 
Q 791 244 884 269 
Q 959 297 1006 441 
L 1881 3956 
Q 1894 4019 1894 4044 
Q 1894 4113 1819 4122 
Q 1697 4147 1356 4147 
Q 1294 4147 1294 4231 
Q 1297 4247 1306 4286 
Q 1316 4325 1333 4348 
Q 1350 4372 1375 4372 
L 3669 4372 
Q 3878 4372 4083 4320 
Q 4288 4269 4461 4156 
Q 4634 4044 4736 3876 
Q 4838 3709 4838 3488 
Q 4838 3247 4714 3040 
Q 4591 2834 4395 2681 
Q 4200 2528 3973 2429 
Q 3747 2331 3500 2284 
Q 3675 2284 3854 2215 
Q 4034 2147 4175 2028 
Q 4316 1909 4402 1743 
Q 4488 1578 4488 1388 
Q 4488 1003 4219 684 
Q 3950 366 3542 183 
Q 3134 0 2753 0 
L 319 0 
z
M 1497 275 
Q 1497 225 1716 225 
L 2631 225 
Q 2944 225 3231 398 
Q 3519 572 3692 859 
Q 3866 1147 3866 1459 
Q 3866 1650 3786 1820 
Q 3706 1991 3556 2089 
Q 3406 2188 3213 2188 
L 1966 2188 
L 1522 416 
Q 1497 328 1497 275 
z
M 2009 2356 
L 2981 2356 
Q 3288 2356 3577 2512 
Q 3866 2669 4048 2937 
Q 4231 3206 4231 3506 
Q 4231 3784 4057 3965 
Q 3884 4147 3609 4147 
L 2731 4147 
Q 2559 4147 2500 4115 
Q 2441 4084 2400 3928 
L 2009 2356 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-44" d="M 313 0 
Q 250 0 250 84 
Q 253 100 262 139 
Q 272 178 289 201 
Q 306 225 331 225 
Q 722 225 878 269 
Q 959 297 997 441 
L 1875 3956 
Q 1888 4019 1888 4044 
Q 1888 4113 1813 4122 
Q 1691 4147 1350 4147 
Q 1288 4147 1288 4231 
Q 1291 4247 1300 4286 
Q 1309 4325 1326 4348 
Q 1344 4372 1369 4372 
L 3669 4372 
Q 4116 4372 4450 4155 
Q 4784 3938 4962 3570 
Q 5141 3203 5141 2759 
Q 5141 2269 4937 1778 
Q 4734 1288 4368 881 
Q 4003 475 3534 237 
Q 3066 0 2572 0 
L 313 0 
z
M 1509 275 
Q 1509 225 1728 225 
L 2472 225 
Q 2828 225 3159 372 
Q 3491 519 3750 775 
Q 3991 1016 4175 1406 
Q 4359 1797 4461 2222 
Q 4563 2647 4563 3003 
Q 4563 3263 4486 3472 
Q 4409 3681 4270 3831 
Q 4131 3981 3922 4064 
Q 3713 4147 3450 4147 
L 2747 4147 
Q 2572 4147 2515 4117 
Q 2459 4088 2413 3928 
L 1538 416 
Q 1509 338 1509 275 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmsy10-72" transform="translate(0 0.78125)"/>
    <use xlink:href="#Cmr10-66" transform="translate(87.764922 -16.225) scale(0.7)"/>
    <use xlink:href="#Cmr10-75" transform="translate(109.127227 -16.225) scale(0.7)"/>
    <use xlink:href="#Cmr10-6c" transform="translate(147.989531 -16.225) scale(0.7)"/>
    <use xlink:href="#Cmr10-6c" transform="translate(167.369414 -16.225) scale(0.7)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(210.685234 0.78125)"/>
    <use xlink:href="#Cmmi10-6e" transform="translate(362.929375 39.06875) scale(0.7)"/>
    <use xlink:href="#Cmmi10-6e" transform="translate(305.929375 -39.595313) scale(0.7)"/>
    <use xlink:href="#Cmr10-2b" transform="translate(360.227227 -39.595313) scale(0.7)"/>
    <use xlink:href="#Cmr10-31" transform="translate(426.898125 -39.595313) scale(0.7)"/>
    <use xlink:href="#Cmsy10-a2" transform="translate(491.956719 0.78125)"/>
    <use xlink:href="#Cmmi10-6d" transform="translate(594.200859 39.06875) scale(0.7)"/>
    <use xlink:href="#Cmmi10-6d" transform="translate(537.200859 -39.595313) scale(0.7)"/>
    <use xlink:href="#Cmr10-2b" transform="translate(610.946953 -39.595313) scale(0.7)"/>
    <use xlink:href="#Cmr10-31" transform="translate(677.617852 -39.595313) scale(0.7)"/>
    <use xlink:href="#Cmsy10-a2" transform="translate(742.676445 0.78125)"/>
    <use xlink:href="#Cmmi10-4c" transform="translate(787.920586 0.78125)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(855.938164 0.78125)"/>
    <use xlink:href="#Cmmi10-44" transform="translate(931.719414 0.78125)"/>
    <path d="M 305.929375 13.28125 
L 305.929375 19.53125 
L 461.898125 19.53125 
L 461.898125 13.28125 
L 305.929375 13.28125 
z
"/>
    <path d="M 537.200859 13.28125 
L 537.200859 19.53125 
L 712.617852 19.53125 
L 712.617852 13.28125 
L 537.200859 13.28125 
z
"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0053", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="64.32" height="18.24" viewBox="0 0 64.32 18.24" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 18.24 
L 64.32 18.24 
L 64.32 0 
L 0 0 
L 0 18.24 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 11.76) scale(0.12 -0.12)">
    <defs>
     <path id="Cmsy10-72" d="M 2503 -141 
L 300 4300 
Q 300 4306 298 4311 
Q 297 4316 294 4319 
Q 294 4372 347 4372 
L 4978 4372 
Q 5031 4372 5031 4319 
Q 5031 4313 5029 4309 
Q 5028 4306 5025 4300 
L 2822 -141 
Q 2791 -213 2706 -213 
L 2619 -213 
Q 2534 -213 2503 -141 
z
M 2847 416 
L 4569 3891 
L 1125 3891 
L 2847 416 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-66" d="M 206 0 
L 206 225 
Q 422 225 562 259 
Q 703 294 703 428 
L 703 2534 
L 213 2534 
L 213 2759 
L 703 2759 
L 703 3525 
Q 703 3731 789 3911 
Q 875 4091 1020 4225 
Q 1166 4359 1355 4436 
Q 1544 4513 1747 4513 
Q 1963 4513 2136 4384 
Q 2309 4256 2309 4044 
Q 2309 3922 2226 3839 
Q 2144 3756 2022 3756 
Q 1900 3756 1814 3839 
Q 1728 3922 1728 4044 
Q 1728 4244 1900 4313 
Q 1797 4347 1716 4347 
Q 1528 4347 1395 4214 
Q 1263 4081 1197 3890 
Q 1131 3700 1131 3513 
L 1131 2759 
L 1869 2759 
L 1869 2534 
L 1153 2534 
L 1153 428 
Q 1153 297 1340 261 
Q 1528 225 1772 225 
L 1772 0 
L 206 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-75" d="M 691 763 
L 691 2175 
Q 691 2347 639 2423 
Q 588 2500 491 2517 
Q 394 2534 191 2534 
L 191 2759 
L 1159 2828 
L 1159 763 
Q 1159 513 1195 373 
Q 1231 234 1348 165 
Q 1466 97 1722 97 
Q 2066 97 2269 384 
Q 2472 672 2472 1038 
L 2472 2175 
Q 2472 2347 2419 2423 
Q 2366 2500 2270 2517 
Q 2175 2534 1972 2534 
L 1972 2759 
L 2938 2828 
L 2938 581 
Q 2938 413 2989 336 
Q 3041 259 3137 242 
Q 3234 225 3438 225 
L 3438 0 
L 2491 -72 
L 2491 469 
Q 2372 228 2159 78 
Q 1947 -72 1691 -72 
Q 1231 -72 961 123 
Q 691 319 691 763 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-6c" d="M 197 0 
L 197 225 
Q 416 225 556 259 
Q 697 294 697 428 
L 697 3788 
Q 697 3959 645 4036 
Q 594 4113 497 4130 
Q 400 4147 197 4147 
L 197 4372 
L 1147 4441 
L 1147 428 
Q 1147 294 1287 259 
Q 1428 225 1644 225 
L 1644 0 
L 197 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-34" d="M 178 1056 
L 178 1281 
L 2156 4231 
Q 2178 4263 2222 4263 
L 2316 4263 
Q 2388 4263 2388 4191 
L 2388 1281 
L 3016 1281 
L 3016 1056 
L 2388 1056 
L 2388 428 
Q 2388 297 2575 261 
Q 2763 225 3009 225 
L 3009 0 
L 1247 0 
L 1247 225 
Q 1494 225 1681 261 
Q 1869 297 1869 428 
L 1869 1056 
L 178 1056 
z
M 391 1281 
L 1906 1281 
L 1906 3547 
L 391 1281 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-4c" d="M 300 0 
Q 238 0 238 84 
Q 241 100 250 139 
Q 259 178 276 201 
Q 294 225 319 225 
Q 709 225 863 269 
Q 947 297 984 441 
L 1863 3956 
Q 1875 4019 1875 4044 
Q 1875 4113 1797 4122 
Q 1678 4147 1338 4147 
Q 1275 4147 1275 4231 
Q 1297 4313 1309 4342 
Q 1322 4372 1381 4372 
L 3272 4372 
Q 3328 4372 3328 4288 
Q 3319 4222 3306 4184 
Q 3294 4147 3244 4147 
Q 2772 4147 2613 4116 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1516 338 1516 275 
Q 1516 225 1734 225 
L 2328 225 
Q 2831 225 3143 425 
Q 3456 625 3606 876 
Q 3756 1128 3857 1398 
Q 3959 1669 4006 1678 
L 4063 1678 
Q 4128 1678 4128 1594 
L 3559 44 
Q 3550 0 3500 0 
L 300 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-42" d="M 319 0 
Q 256 0 256 84 
Q 259 100 268 137 
Q 278 175 293 200 
Q 309 225 341 225 
Q 522 225 656 234 
Q 791 244 884 269 
Q 959 297 1006 441 
L 1881 3956 
Q 1894 4019 1894 4044 
Q 1894 4113 1819 4122 
Q 1697 4147 1356 4147 
Q 1294 4147 1294 4231 
Q 1297 4247 1306 4286 
Q 1316 4325 1333 4348 
Q 1350 4372 1375 4372 
L 3669 4372 
Q 3878 4372 4083 4320 
Q 4288 4269 4461 4156 
Q 4634 4044 4736 3876 
Q 4838 3709 4838 3488 
Q 4838 3247 4714 3040 
Q 4591 2834 4395 2681 
Q 4200 2528 3973 2429 
Q 3747 2331 3500 2284 
Q 3675 2284 3854 2215 
Q 4034 2147 4175 2028 
Q 4316 1909 4402 1743 
Q 4488 1578 4488 1388 
Q 4488 1003 4219 684 
Q 3950 366 3542 183 
Q 3134 0 2753 0 
L 319 0 
z
M 1497 275 
Q 1497 225 1716 225 
L 2631 225 
Q 2944 225 3231 398 
Q 3519 572 3692 859 
Q 3866 1147 3866 1459 
Q 3866 1650 3786 1820 
Q 3706 1991 3556 2089 
Q 3406 2188 3213 2188 
L 1966 2188 
L 1522 416 
Q 1497 328 1497 275 
z
M 2009 2356 
L 2981 2356 
Q 3288 2356 3577 2512 
Q 3866 2669 4048 2937 
Q 4231 3206 4231 3506 
Q 4231 3784 4057 3965 
Q 3884 4147 3609 4147 
L 2731 4147 
Q 2559 4147 2500 4115 
Q 2441 4084 2400 3928 
L 2009 2356 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-44" d="M 313 0 
Q 250 0 250 84 
Q 253 100 262 139 
Q 272 178 289 201 
Q 306 225 331 225 
Q 722 225 878 269 
Q 959 297 997 441 
L 1875 3956 
Q 1888 4019 1888 4044 
Q 1888 4113 1813 4122 
Q 1691 4147 1350 4147 
Q 1288 4147 1288 4231 
Q 1291 4247 1300 4286 
Q 1309 4325 1326 4348 
Q 1344 4372 1369 4372 
L 3669 4372 
Q 4116 4372 4450 4155 
Q 4784 3938 4962 3570 
Q 5141 3203 5141 2759 
Q 5141 2269 4937 1778 
Q 4734 1288 4368 881 
Q 4003 475 3534 237 
Q 3066 0 2572 0 
L 313 0 
z
M 1509 275 
Q 1509 225 1728 225 
L 2472 225 
Q 2828 225 3159 372 
Q 3491 519 3750 775 
Q 3991 1016 4175 1406 
Q 4359 1797 4461 2222 
Q 4563 2647 4563 3003 
Q 4563 3263 4486 3472 
Q 4409 3681 4270 3831 
Q 4131 3981 3922 4064 
Q 3713 4147 3450 4147 
L 2747 4147 
Q 2572 4147 2515 4117 
Q 2459 4088 2413 3928 
L 1538 416 
Q 1509 338 1509 275 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-39" d="M 722 269 
Q 897 63 1331 63 
Q 1575 63 1786 228 
Q 1997 394 2113 634 
Q 2247 906 2284 1214 
Q 2322 1522 2322 1978 
Q 2213 1719 2008 1553 
Q 1803 1388 1538 1388 
Q 1166 1388 873 1589 
Q 581 1791 425 2120 
Q 269 2450 269 2822 
Q 269 3206 444 3539 
Q 619 3872 928 4067 
Q 1238 4263 1631 4263 
Q 2019 4263 2280 4052 
Q 2541 3841 2678 3508 
Q 2816 3175 2870 2803 
Q 2925 2431 2925 2069 
Q 2925 1575 2744 1061 
Q 2563 547 2202 203 
Q 1841 -141 1331 -141 
Q 953 -141 690 37 
Q 428 216 428 575 
Q 428 706 517 795 
Q 606 884 738 884 
Q 866 884 955 795 
Q 1044 706 1044 575 
Q 1044 450 953 359 
Q 863 269 738 269 
L 722 269 
z
M 1563 1556 
Q 1825 1556 1992 1732 
Q 2159 1909 2234 2171 
Q 2309 2434 2309 2694 
L 2309 2816 
L 2309 2841 
Q 2309 3322 2168 3700 
Q 2028 4078 1631 4078 
Q 1378 4078 1220 3967 
Q 1063 3856 988 3672 
Q 913 3488 892 3278 
Q 872 3069 872 2822 
Q 872 2459 906 2203 
Q 941 1947 1094 1751 
Q 1247 1556 1563 1556 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmsy10-72" transform="translate(0 0.68125)"/>
    <use xlink:href="#Cmr10-66" transform="translate(87.764922 -16.325) scale(0.7)"/>
    <use xlink:href="#Cmr10-75" transform="translate(109.127227 -16.325) scale(0.7)"/>
    <use xlink:href="#Cmr10-6c" transform="translate(147.989531 -16.325) scale(0.7)"/>
    <use xlink:href="#Cmr10-6c" transform="translate(167.369414 -16.325) scale(0.7)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(210.685234 0.68125)"/>
    <use xlink:href="#Cmr10-34" transform="translate(305.929375 38.18125) scale(0.7)"/>
    <use xlink:href="#Cmmi10-4c" transform="translate(340.929375 38.18125) scale(0.7)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(388.54168 38.18125) scale(0.7)"/>
    <use xlink:href="#Cmmi10-44" transform="translate(441.588555 38.18125) scale(0.7)"/>
    <use xlink:href="#Cmr10-39" transform="translate(384.929375 -39.695312) scale(0.7)"/>
    <path d="M 305.929375 13.18125 
L 305.929375 19.43125 
L 499.488945 19.43125 
L 499.488945 13.18125 
L 305.929375 13.18125 
z
"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0054", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="49.32" height="14.49375" viewBox="0 0 49.32 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 49.32 14.49375 
L 49.32 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmr10-34" d="M 178 1056 
L 178 1281 
L 2156 4231 
Q 2178 4263 2222 4263 
L 2316 4263 
Q 2388 4263 2388 4191 
L 2388 1281 
L 3016 1281 
L 3016 1056 
L 2388 1056 
L 2388 428 
Q 2388 297 2575 261 
Q 2763 225 3009 225 
L 3009 0 
L 1247 0 
L 1247 225 
Q 1494 225 1681 261 
Q 1869 297 1869 428 
L 1869 1056 
L 178 1056 
z
M 391 1281 
L 1906 1281 
L 1906 3547 
L 391 1281 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3a" d="M 538 353 
Q 538 497 644 600 
Q 750 703 891 703 
Q 978 703 1062 656 
Q 1147 609 1194 525 
Q 1241 441 1241 353 
Q 1241 213 1137 106 
Q 1034 0 891 0 
Q 750 0 644 106 
Q 538 213 538 353 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-30" d="M 1600 -141 
Q 816 -141 533 504 
Q 250 1150 250 2041 
Q 250 2597 351 3087 
Q 453 3578 754 3920 
Q 1056 4263 1600 4263 
Q 2022 4263 2290 4056 
Q 2559 3850 2700 3523 
Q 2841 3197 2892 2823 
Q 2944 2450 2944 2041 
Q 2944 1491 2842 1011 
Q 2741 531 2444 195 
Q 2147 -141 1600 -141 
z
M 1600 25 
Q 1956 25 2131 390 
Q 2306 756 2347 1200 
Q 2388 1644 2388 2144 
Q 2388 2625 2347 3031 
Q 2306 3438 2132 3767 
Q 1959 4097 1600 4097 
Q 1238 4097 1063 3765 
Q 888 3434 847 3029 
Q 806 2625 806 2144 
Q 806 1788 823 1472 
Q 841 1156 916 820 
Q 991 484 1158 254 
Q 1325 25 1600 25 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-6d" d="M 191 0 
L 191 225 
Q 409 225 550 259 
Q 691 294 691 428 
L 691 2175 
Q 691 2347 639 2423 
Q 588 2500 491 2517 
Q 394 2534 191 2534 
L 191 2759 
L 1119 2828 
L 1119 2203 
Q 1247 2478 1498 2653 
Q 1750 2828 2047 2828 
Q 2784 2828 2913 2228 
Q 3041 2497 3287 2662 
Q 3534 2828 3828 2828 
Q 4119 2828 4317 2734 
Q 4516 2641 4616 2448 
Q 4716 2256 4716 1966 
L 4716 428 
Q 4716 294 4858 259 
Q 5000 225 5216 225 
L 5216 0 
L 3750 0 
L 3750 225 
Q 3969 225 4109 259 
Q 4250 294 4250 428 
L 4250 1947 
Q 4250 2269 4159 2466 
Q 4069 2663 3788 2663 
Q 3419 2663 3178 2366 
Q 2938 2069 2938 1691 
L 2938 428 
Q 2938 294 3078 259 
Q 3219 225 3438 225 
L 3438 0 
L 1972 0 
L 1972 225 
Q 2191 225 2331 259 
Q 2472 294 2472 428 
L 2472 1947 
Q 2472 2259 2381 2461 
Q 2291 2663 2009 2663 
Q 1638 2663 1398 2366 
Q 1159 2069 1159 1691 
L 1159 428 
Q 1159 294 1300 259 
Q 1441 225 1656 225 
L 1656 0 
L 191 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-33" d="M 609 494 
Q 759 275 1012 169 
Q 1266 63 1556 63 
Q 1928 63 2084 380 
Q 2241 697 2241 1100 
Q 2241 1281 2208 1462 
Q 2175 1644 2097 1800 
Q 2019 1956 1883 2050 
Q 1747 2144 1550 2144 
L 1125 2144 
Q 1069 2144 1069 2203 
L 1069 2259 
Q 1069 2309 1125 2309 
L 1478 2338 
Q 1703 2338 1851 2506 
Q 2000 2675 2069 2917 
Q 2138 3159 2138 3378 
Q 2138 3684 1994 3881 
Q 1850 4078 1556 4078 
Q 1313 4078 1091 3986 
Q 869 3894 738 3706 
Q 750 3709 759 3711 
Q 769 3713 781 3713 
Q 925 3713 1022 3613 
Q 1119 3513 1119 3372 
Q 1119 3234 1022 3134 
Q 925 3034 781 3034 
Q 641 3034 541 3134 
Q 441 3234 441 3372 
Q 441 3647 606 3850 
Q 772 4053 1033 4158 
Q 1294 4263 1556 4263 
Q 1750 4263 1965 4205 
Q 2181 4147 2356 4039 
Q 2531 3931 2642 3762 
Q 2753 3594 2753 3378 
Q 2753 3109 2633 2881 
Q 2513 2653 2303 2487 
Q 2094 2322 1844 2241 
Q 2122 2188 2372 2031 
Q 2622 1875 2773 1631 
Q 2925 1388 2925 1106 
Q 2925 753 2731 467 
Q 2538 181 2222 20 
Q 1906 -141 1556 -141 
Q 1256 -141 954 -26 
Q 653 88 461 316 
Q 269 544 269 863 
Q 269 1022 375 1128 
Q 481 1234 641 1234 
Q 744 1234 830 1186 
Q 916 1138 964 1050 
Q 1013 963 1013 863 
Q 1013 706 903 600 
Q 794 494 641 494 
L 609 494 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmr10-34" transform="translate(0 0.223438)"/>
    <use xlink:href="#Cmmi10-3a" transform="translate(50 0.223438)"/>
    <use xlink:href="#Cmr10-30" transform="translate(77.685547 0.223438)"/>
    <use xlink:href="#Cmr10-30" transform="translate(127.685547 0.223438)"/>
    <use xlink:href="#Cmr10-30" transform="translate(177.685547 0.223438)"/>
    <use xlink:href="#Cmr10-6d" transform="translate(256.949577 0.223438)"/>
    <use xlink:href="#Cmr10-33" transform="translate(344.817858 39.373438) scale(0.7)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0055", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="89.04" height="14.88" viewBox="0 0 89.04 14.88" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.88 
L 89.04 14.88 
L 89.04 -0 
L 0 -0 
L 0 14.88 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.44) scale(0.12 -0.12)">
    <defs>
     <path id="Cmr10-32" d="M 319 0 
L 319 172 
Q 319 188 331 206 
L 1325 1306 
Q 1550 1550 1690 1715 
Q 1831 1881 1968 2097 
Q 2106 2313 2186 2536 
Q 2266 2759 2266 3009 
Q 2266 3272 2169 3511 
Q 2072 3750 1880 3894 
Q 1688 4038 1416 4038 
Q 1138 4038 916 3870 
Q 694 3703 603 3438 
Q 628 3444 672 3444 
Q 816 3444 917 3347 
Q 1019 3250 1019 3097 
Q 1019 2950 917 2848 
Q 816 2747 672 2747 
Q 522 2747 420 2851 
Q 319 2956 319 3097 
Q 319 3338 409 3548 
Q 500 3759 670 3923 
Q 841 4088 1055 4175 
Q 1269 4263 1509 4263 
Q 1875 4263 2190 4108 
Q 2506 3953 2690 3670 
Q 2875 3388 2875 3009 
Q 2875 2731 2753 2481 
Q 2631 2231 2440 2026 
Q 2250 1822 1953 1562 
Q 1656 1303 1563 1216 
L 838 519 
L 1453 519 
Q 1906 519 2211 526 
Q 2516 534 2534 550 
Q 2609 631 2688 1141 
L 2875 1141 
L 2694 0 
L 319 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-4c" d="M 300 0 
Q 238 0 238 84 
Q 241 100 250 139 
Q 259 178 276 201 
Q 294 225 319 225 
Q 709 225 863 269 
Q 947 297 984 441 
L 1863 3956 
Q 1875 4019 1875 4044 
Q 1875 4113 1797 4122 
Q 1678 4147 1338 4147 
Q 1275 4147 1275 4231 
Q 1297 4313 1309 4342 
Q 1322 4372 1381 4372 
L 3272 4372 
Q 3328 4372 3328 4288 
Q 3319 4222 3306 4184 
Q 3294 4147 3244 4147 
Q 2772 4147 2613 4116 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1516 338 1516 275 
Q 1516 225 1734 225 
L 2328 225 
Q 2831 225 3143 425 
Q 3456 625 3606 876 
Q 3756 1128 3857 1398 
Q 3959 1669 4006 1678 
L 4063 1678 
Q 4128 1678 4128 1594 
L 3559 44 
Q 3550 0 3500 0 
L 300 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-42" d="M 319 0 
Q 256 0 256 84 
Q 259 100 268 137 
Q 278 175 293 200 
Q 309 225 341 225 
Q 522 225 656 234 
Q 791 244 884 269 
Q 959 297 1006 441 
L 1881 3956 
Q 1894 4019 1894 4044 
Q 1894 4113 1819 4122 
Q 1697 4147 1356 4147 
Q 1294 4147 1294 4231 
Q 1297 4247 1306 4286 
Q 1316 4325 1333 4348 
Q 1350 4372 1375 4372 
L 3669 4372 
Q 3878 4372 4083 4320 
Q 4288 4269 4461 4156 
Q 4634 4044 4736 3876 
Q 4838 3709 4838 3488 
Q 4838 3247 4714 3040 
Q 4591 2834 4395 2681 
Q 4200 2528 3973 2429 
Q 3747 2331 3500 2284 
Q 3675 2284 3854 2215 
Q 4034 2147 4175 2028 
Q 4316 1909 4402 1743 
Q 4488 1578 4488 1388 
Q 4488 1003 4219 684 
Q 3950 366 3542 183 
Q 3134 0 2753 0 
L 319 0 
z
M 1497 275 
Q 1497 225 1716 225 
L 2631 225 
Q 2944 225 3231 398 
Q 3519 572 3692 859 
Q 3866 1147 3866 1459 
Q 3866 1650 3786 1820 
Q 3706 1991 3556 2089 
Q 3406 2188 3213 2188 
L 1966 2188 
L 1522 416 
Q 1497 328 1497 275 
z
M 2009 2356 
L 2981 2356 
Q 3288 2356 3577 2512 
Q 3866 2669 4048 2937 
Q 4231 3206 4231 3506 
Q 4231 3784 4057 3965 
Q 3884 4147 3609 4147 
L 2731 4147 
Q 2559 4147 2500 4115 
Q 2441 4084 2400 3928 
L 2009 2356 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-44" d="M 313 0 
Q 250 0 250 84 
Q 253 100 262 139 
Q 272 178 289 201 
Q 306 225 331 225 
Q 722 225 878 269 
Q 959 297 997 441 
L 1875 3956 
Q 1888 4019 1888 4044 
Q 1888 4113 1813 4122 
Q 1691 4147 1350 4147 
Q 1288 4147 1288 4231 
Q 1291 4247 1300 4286 
Q 1309 4325 1326 4348 
Q 1344 4372 1369 4372 
L 3669 4372 
Q 4116 4372 4450 4155 
Q 4784 3938 4962 3570 
Q 5141 3203 5141 2759 
Q 5141 2269 4937 1778 
Q 4734 1288 4368 881 
Q 4003 475 3534 237 
Q 3066 0 2572 0 
L 313 0 
z
M 1509 275 
Q 1509 225 1728 225 
L 2472 225 
Q 2828 225 3159 372 
Q 3491 519 3750 775 
Q 3991 1016 4175 1406 
Q 4359 1797 4461 2222 
Q 4563 2647 4563 3003 
Q 4563 3263 4486 3472 
Q 4409 3681 4270 3831 
Q 4131 3981 3922 4064 
Q 3713 4147 3450 4147 
L 2747 4147 
Q 2572 4147 2515 4117 
Q 2459 4088 2413 3928 
L 1538 416 
Q 1509 338 1509 275 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3d" d="M 359 -1472 
Q 359 -1453 366 -1447 
L 2591 4722 
Q 2603 4759 2634 4779 
Q 2666 4800 2706 4800 
Q 2763 4800 2798 4765 
Q 2834 4731 2834 4672 
L 2834 4647 
L 609 -1522 
Q 572 -1600 488 -1600 
Q 434 -1600 396 -1562 
Q 359 -1525 359 -1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-33" d="M 609 494 
Q 759 275 1012 169 
Q 1266 63 1556 63 
Q 1928 63 2084 380 
Q 2241 697 2241 1100 
Q 2241 1281 2208 1462 
Q 2175 1644 2097 1800 
Q 2019 1956 1883 2050 
Q 1747 2144 1550 2144 
L 1125 2144 
Q 1069 2144 1069 2203 
L 1069 2259 
Q 1069 2309 1125 2309 
L 1478 2338 
Q 1703 2338 1851 2506 
Q 2000 2675 2069 2917 
Q 2138 3159 2138 3378 
Q 2138 3684 1994 3881 
Q 1850 4078 1556 4078 
Q 1313 4078 1091 3986 
Q 869 3894 738 3706 
Q 750 3709 759 3711 
Q 769 3713 781 3713 
Q 925 3713 1022 3613 
Q 1119 3513 1119 3372 
Q 1119 3234 1022 3134 
Q 925 3034 781 3034 
Q 641 3034 541 3134 
Q 441 3234 441 3372 
Q 441 3647 606 3850 
Q 772 4053 1033 4158 
Q 1294 4263 1556 4263 
Q 1750 4263 1965 4205 
Q 2181 4147 2356 4039 
Q 2531 3931 2642 3762 
Q 2753 3594 2753 3378 
Q 2753 3109 2633 2881 
Q 2513 2653 2303 2487 
Q 2094 2322 1844 2241 
Q 2122 2188 2372 2031 
Q 2622 1875 2773 1631 
Q 2925 1388 2925 1106 
Q 2925 753 2731 467 
Q 2538 181 2222 20 
Q 1906 -141 1556 -141 
Q 1256 -141 954 -26 
Q 653 88 461 316 
Q 269 544 269 863 
Q 269 1022 375 1128 
Q 481 1234 641 1234 
Q 744 1234 830 1186 
Q 916 1138 964 1050 
Q 1013 963 1013 863 
Q 1013 706 903 600 
Q 794 494 641 494 
L 609 494 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3a" d="M 538 353 
Q 538 497 644 600 
Q 750 703 891 703 
Q 978 703 1062 656 
Q 1147 609 1194 525 
Q 1241 441 1241 353 
Q 1241 213 1137 106 
Q 1034 0 891 0 
Q 750 0 644 106 
Q 538 213 538 353 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-30" d="M 1600 -141 
Q 816 -141 533 504 
Q 250 1150 250 2041 
Q 250 2597 351 3087 
Q 453 3578 754 3920 
Q 1056 4263 1600 4263 
Q 2022 4263 2290 4056 
Q 2559 3850 2700 3523 
Q 2841 3197 2892 2823 
Q 2944 2450 2944 2041 
Q 2944 1491 2842 1011 
Q 2741 531 2444 195 
Q 2147 -141 1600 -141 
z
M 1600 25 
Q 1956 25 2131 390 
Q 2306 756 2347 1200 
Q 2388 1644 2388 2144 
Q 2388 2625 2347 3031 
Q 2306 3438 2132 3767 
Q 1959 4097 1600 4097 
Q 1238 4097 1063 3765 
Q 888 3434 847 3029 
Q 806 2625 806 2144 
Q 806 1788 823 1472 
Q 841 1156 916 820 
Q 991 484 1158 254 
Q 1325 25 1600 25 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmr10-32"/>
    <use xlink:href="#Cmmi10-4c" transform="translate(50 0)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(118.017578 0)"/>
    <use xlink:href="#Cmmi10-44" transform="translate(193.798828 0)"/>
    <use xlink:href="#Cmmi10-3d" transform="translate(276.513672 0)"/>
    <use xlink:href="#Cmr10-33" transform="translate(326.513672 0)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(394.072266 0)"/>
    <use xlink:href="#Cmr10-33" transform="translate(489.316406 0)"/>
    <use xlink:href="#Cmmi10-3a" transform="translate(539.316406 0)"/>
    <use xlink:href="#Cmr10-30" transform="translate(567.001953 0)"/>
    <use xlink:href="#Cmr10-30" transform="translate(617.001953 0)"/>
    <use xlink:href="#Cmr10-30" transform="translate(667.001953 0)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0056", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="18.24" height="14.49375" viewBox="0 0 18.24 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 18.24 14.49375 
L 18.24 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmr10-34" d="M 178 1056 
L 178 1281 
L 2156 4231 
Q 2178 4263 2222 4263 
L 2316 4263 
Q 2388 4263 2388 4191 
L 2388 1281 
L 3016 1281 
L 3016 1056 
L 2388 1056 
L 2388 428 
Q 2388 297 2575 261 
Q 2763 225 3009 225 
L 3009 0 
L 1247 0 
L 1247 225 
Q 1494 225 1681 261 
Q 1869 297 1869 428 
L 1869 1056 
L 178 1056 
z
M 391 1281 
L 1906 1281 
L 1906 3547 
L 391 1281 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3a" d="M 538 353 
Q 538 497 644 600 
Q 750 703 891 703 
Q 978 703 1062 656 
Q 1147 609 1194 525 
Q 1241 441 1241 353 
Q 1241 213 1137 106 
Q 1034 0 891 0 
Q 750 0 644 106 
Q 538 213 538 353 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-35" d="M 556 728 
Q 622 541 758 387 
Q 894 234 1080 148 
Q 1266 63 1466 63 
Q 1928 63 2103 422 
Q 2278 781 2278 1294 
Q 2278 1516 2270 1667 
Q 2263 1819 2228 1959 
Q 2169 2184 2020 2353 
Q 1872 2522 1656 2522 
Q 1441 2522 1286 2456 
Q 1131 2391 1034 2303 
Q 938 2216 863 2119 
Q 788 2022 769 2016 
L 697 2016 
Q 681 2016 657 2036 
Q 634 2056 634 2075 
L 634 4213 
Q 634 4228 654 4245 
Q 675 4263 697 4263 
L 716 4263 
Q 1147 4056 1631 4056 
Q 2106 4056 2547 4263 
L 2566 4263 
Q 2588 4263 2606 4247 
Q 2625 4231 2625 4213 
L 2625 4153 
Q 2625 4122 2613 4122 
Q 2394 3831 2064 3668 
Q 1734 3506 1381 3506 
Q 1125 3506 856 3578 
L 856 2369 
Q 1069 2541 1236 2614 
Q 1403 2688 1663 2688 
Q 2016 2688 2295 2484 
Q 2575 2281 2725 1954 
Q 2875 1628 2875 1288 
Q 2875 903 2686 575 
Q 2497 247 2172 53 
Q 1847 -141 1466 -141 
Q 1150 -141 886 21 
Q 622 184 470 459 
Q 319 734 319 1044 
Q 319 1188 412 1278 
Q 506 1369 647 1369 
Q 788 1369 883 1276 
Q 978 1184 978 1044 
Q 978 906 883 811 
Q 788 716 647 716 
Q 625 716 597 720 
Q 569 725 556 728 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmr10-34" transform="translate(0 0.390625)"/>
    <use xlink:href="#Cmmi10-3a" transform="translate(50 0.390625)"/>
    <use xlink:href="#Cmr10-35" transform="translate(77.685547 0.390625)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0057", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="295.62" height="23.96" viewBox="0 0 295.62 23.96" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 23.96 
L 295.62 23.96 
L 295.62 0 
L 0 0 
L 0 23.96 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 15.72) scale(0.17 -0.17)">
    <defs>
     <path id="Cmmi10-bd" d="M 178 -1203 
Q 178 -1166 184 -1153 
L 819 1403 
Q 909 1747 1129 2076 
Q 1350 2406 1662 2617 
Q 1975 2828 2322 2828 
Q 2600 2828 2808 2683 
Q 3016 2538 3120 2302 
Q 3225 2066 3225 1784 
Q 3225 1475 3098 1144 
Q 2972 813 2748 538 
Q 2525 263 2234 95 
Q 1944 -72 1625 -72 
Q 1438 -72 1272 39 
Q 1106 150 1013 331 
L 634 -1178 
Q 616 -1269 541 -1325 
Q 466 -1381 372 -1381 
Q 294 -1381 236 -1332 
Q 178 -1284 178 -1203 
z
M 1638 97 
Q 1978 97 2229 445 
Q 2481 794 2614 1264 
Q 2747 1734 2747 2059 
Q 2747 2303 2640 2483 
Q 2534 2663 2309 2663 
Q 2031 2663 1818 2452 
Q 1606 2241 1478 1956 
Q 1350 1672 1269 1363 
L 1094 647 
Q 1134 416 1276 256 
Q 1419 97 1638 97 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-77" d="M 691 744 
Q 691 878 727 1053 
Q 763 1228 806 1364 
Q 850 1500 954 1781 
Q 1059 2063 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1441 1853 1339 1581 
Q 1238 1309 1181 1087 
Q 1125 866 1125 659 
Q 1125 409 1256 253 
Q 1388 97 1638 97 
Q 1978 97 2203 616 
Q 2194 653 2194 722 
Q 2194 894 2247 1113 
L 2606 2553 
Q 2628 2638 2706 2698 
Q 2784 2759 2875 2759 
Q 2950 2759 3008 2709 
Q 3066 2659 3066 2578 
Q 3066 2541 3059 2528 
L 2700 1100 
Q 2638 844 2638 641 
Q 2638 400 2748 248 
Q 2859 97 3097 97 
Q 3509 97 3775 641 
Q 3875 834 3998 1212 
Q 4122 1591 4122 1791 
Q 4122 1975 4062 2083 
Q 4003 2191 3898 2316 
Q 3794 2441 3794 2503 
Q 3794 2625 3898 2729 
Q 4003 2834 4128 2834 
Q 4281 2834 4348 2693 
Q 4416 2553 4416 2375 
Q 4416 2159 4344 1826 
Q 4272 1494 4162 1158 
Q 4053 822 3956 622 
Q 3606 -72 3084 -72 
Q 2816 -72 2594 31 
Q 2372 134 2266 359 
Q 2163 175 1995 51 
Q 1828 -72 1625 -72 
Q 1203 -72 947 129 
Q 691 331 691 744 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-67" d="M 91 -916 
Q 91 -759 198 -642 
Q 306 -525 459 -525 
Q 563 -525 633 -589 
Q 703 -653 703 -756 
Q 703 -872 637 -964 
Q 572 -1056 469 -1094 
Q 641 -1147 1006 -1147 
Q 1300 -1147 1544 -920 
Q 1788 -694 1863 -397 
L 2047 353 
Q 1700 0 1325 0 
Q 1050 0 854 140 
Q 659 281 556 515 
Q 453 750 453 1013 
Q 453 1306 573 1628 
Q 694 1950 911 2225 
Q 1128 2500 1409 2664 
Q 1691 2828 2003 2828 
Q 2191 2828 2341 2725 
Q 2491 2622 2578 2450 
Q 2641 2700 2853 2700 
Q 2934 2700 2990 2651 
Q 3047 2603 3047 2522 
Q 3047 2503 3045 2493 
Q 3044 2484 3041 2472 
L 2309 -434 
Q 2259 -634 2125 -800 
Q 1991 -966 1809 -1077 
Q 1628 -1188 1412 -1250 
Q 1197 -1313 997 -1313 
Q 631 -1313 361 -1242 
Q 91 -1172 91 -916 
z
M 1338 166 
Q 1747 166 2144 728 
L 2497 2125 
Q 2453 2347 2322 2505 
Q 2191 2663 1991 2663 
Q 1778 2663 1589 2489 
Q 1400 2316 1275 2075 
Q 1156 1844 1045 1411 
Q 934 978 934 728 
Q 934 509 1034 337 
Q 1134 166 1338 166 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-72" d="M 2503 -141 
L 300 4300 
Q 300 4306 298 4311 
Q 297 4316 294 4319 
Q 294 4372 347 4372 
L 4978 4372 
Q 5031 4372 5031 4319 
Q 5031 4313 5029 4309 
Q 5028 4306 5025 4300 
L 2822 -141 
Q 2791 -213 2706 -213 
L 2619 -213 
Q 2534 -213 2503 -141 
z
M 2847 416 
L 4569 3891 
L 1125 3891 
L 2847 416 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-28" d="M 1984 -1588 
Q 1628 -1306 1370 -942 
Q 1113 -578 948 -165 
Q 784 247 703 697 
Q 622 1147 622 1600 
Q 622 2059 703 2509 
Q 784 2959 951 3375 
Q 1119 3791 1378 4153 
Q 1638 4516 1984 4788 
Q 1984 4800 2016 4800 
L 2075 4800 
Q 2094 4800 2109 4783 
Q 2125 4766 2125 4744 
Q 2125 4716 2113 4703 
Q 1800 4397 1592 4047 
Q 1384 3697 1257 3301 
Q 1131 2906 1075 2482 
Q 1019 2059 1019 1600 
Q 1019 -434 2106 -1491 
Q 2125 -1509 2125 -1544 
Q 2125 -1559 2108 -1579 
Q 2091 -1600 2075 -1600 
L 2016 -1600 
Q 1984 -1600 1984 -1588 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-64" d="M 1113 -72 
Q 709 -72 476 233 
Q 244 538 244 953 
Q 244 1363 456 1803 
Q 669 2244 1030 2536 
Q 1391 2828 1806 2828 
Q 1994 2828 2145 2723 
Q 2297 2619 2381 2444 
L 2741 3872 
Q 2766 3981 2772 4044 
Q 2772 4147 2356 4147 
Q 2291 4147 2291 4231 
Q 2294 4247 2305 4287 
Q 2316 4328 2333 4350 
Q 2350 4372 2381 4372 
L 3244 4441 
Q 3322 4441 3322 4359 
L 2400 678 
Q 2356 572 2356 372 
Q 2356 97 2541 97 
Q 2741 97 2845 351 
Q 2950 606 3022 941 
Q 3034 978 3072 978 
L 3150 978 
Q 3175 978 3190 956 
Q 3206 934 3206 916 
Q 3094 469 2961 198 
Q 2828 -72 2528 -72 
Q 2313 -72 2147 54 
Q 1981 181 1941 391 
Q 1528 -72 1113 -72 
z
M 1119 97 
Q 1350 97 1567 270 
Q 1784 444 1941 678 
Q 1947 684 1947 703 
L 2297 2113 
Q 2259 2338 2131 2500 
Q 2003 2663 1791 2663 
Q 1575 2663 1389 2486 
Q 1203 2309 1075 2069 
Q 950 1813 836 1366 
Q 722 919 722 672 
Q 722 450 817 273 
Q 913 97 1119 97 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-29" d="M 416 -1600 
Q 359 -1600 359 -1544 
Q 359 -1516 372 -1503 
Q 1466 -434 1466 1600 
Q 1466 3634 384 4691 
Q 359 4706 359 4744 
Q 359 4766 376 4783 
Q 394 4800 416 4800 
L 475 4800 
Q 494 4800 506 4788 
Q 966 4425 1272 3906 
Q 1578 3388 1720 2800 
Q 1863 2213 1863 1600 
Q 1863 1147 1786 708 
Q 1709 269 1542 -157 
Q 1375 -584 1119 -945 
Q 863 -1306 506 -1588 
Q 494 -1600 475 -1600 
L 416 -1600 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-66" d="M 206 0 
L 206 225 
Q 422 225 562 259 
Q 703 294 703 428 
L 703 2534 
L 213 2534 
L 213 2759 
L 703 2759 
L 703 3525 
Q 703 3731 789 3911 
Q 875 4091 1020 4225 
Q 1166 4359 1355 4436 
Q 1544 4513 1747 4513 
Q 1963 4513 2136 4384 
Q 2309 4256 2309 4044 
Q 2309 3922 2226 3839 
Q 2144 3756 2022 3756 
Q 1900 3756 1814 3839 
Q 1728 3922 1728 4044 
Q 1728 4244 1900 4313 
Q 1797 4347 1716 4347 
Q 1528 4347 1395 4214 
Q 1263 4081 1197 3890 
Q 1131 3700 1131 3513 
L 1131 2759 
L 1869 2759 
L 1869 2534 
L 1153 2534 
L 1153 428 
Q 1153 297 1340 261 
Q 1528 225 1772 225 
L 1772 0 
L 206 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-75" d="M 691 763 
L 691 2175 
Q 691 2347 639 2423 
Q 588 2500 491 2517 
Q 394 2534 191 2534 
L 191 2759 
L 1159 2828 
L 1159 763 
Q 1159 513 1195 373 
Q 1231 234 1348 165 
Q 1466 97 1722 97 
Q 2066 97 2269 384 
Q 2472 672 2472 1038 
L 2472 2175 
Q 2472 2347 2419 2423 
Q 2366 2500 2270 2517 
Q 2175 2534 1972 2534 
L 1972 2759 
L 2938 2828 
L 2938 581 
Q 2938 413 2989 336 
Q 3041 259 3137 242 
Q 3234 225 3438 225 
L 3438 0 
L 2491 -72 
L 2491 469 
Q 2372 228 2159 78 
Q 1947 -72 1691 -72 
Q 1231 -72 961 123 
Q 691 319 691 763 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-6c" d="M 197 0 
L 197 225 
Q 416 225 556 259 
Q 697 294 697 428 
L 697 3788 
Q 697 3959 645 4036 
Q 594 4113 497 4130 
Q 400 4147 197 4147 
L 197 4372 
L 1147 4441 
L 1147 428 
Q 1147 294 1287 259 
Q 1428 225 1644 225 
L 1644 0 
L 197 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-29" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4634 1106 
Q 5009 1416 5453 1600 
Q 5009 1784 4634 2094 
L 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4353 2350 
Q 4194 2516 3950 2850 
Q 3706 3184 3706 3291 
Q 3706 3319 3723 3339 
Q 3741 3359 3769 3359 
L 3897 3359 
Q 3938 3359 3950 3322 
Q 4109 3009 4314 2750 
Q 4519 2491 4787 2272 
Q 5056 2053 5353 1906 
Q 5650 1759 5991 1672 
Q 6034 1644 6034 1600 
Q 6034 1550 5991 1538 
Q 5325 1369 4792 934 
Q 4259 500 3950 -122 
Q 3938 -159 3897 -159 
L 3769 -159 
Q 3706 -159 3706 -91 
Q 3706 -16 3832 179 
Q 3959 375 4111 567 
Q 4263 759 4353 850 
L 481 850 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-bd" transform="translate(0 0.464063)"/>
    <use xlink:href="#Cmmi10-77" transform="translate(51.708984 -16.542187) scale(0.7)"/>
    <use xlink:href="#Cmmi10-67" transform="translate(108.125391 0.464063)"/>
    <use xlink:href="#Cmsy10-72" transform="translate(170.462923 0.464063)"/>
    <use xlink:href="#Cmr10-28" transform="translate(253.763704 0.464063)"/>
    <use xlink:href="#Cmmi10-64" transform="translate(292.582063 0.464063)"/>
    <use xlink:href="#Cmr10-29" transform="translate(344.584017 0.464063)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(400.96097 0.464063)"/>
    <use xlink:href="#Cmmi10-bd" transform="translate(496.20511 0.464063)"/>
    <use xlink:href="#Cmmi10-67" transform="translate(547.914095 0.464063)"/>
    <use xlink:href="#Cmsy10-72" transform="translate(610.251627 0.464063)"/>
    <use xlink:href="#Cmr10-66" transform="translate(698.016549 -16.542187) scale(0.7)"/>
    <use xlink:href="#Cmr10-75" transform="translate(719.378854 -16.542187) scale(0.7)"/>
    <use xlink:href="#Cmr10-6c" transform="translate(758.241158 -16.542187) scale(0.7)"/>
    <use xlink:href="#Cmr10-6c" transform="translate(777.621041 -16.542187) scale(0.7)"/>
    <use xlink:href="#Cmsy10-29" transform="translate(908.72983 0.464063)"/>
    <use xlink:href="#Cmsy10-72" transform="translate(1114.081393 0.464063)"/>
    <use xlink:href="#Cmr10-28" transform="translate(1197.382174 0.464063)"/>
    <use xlink:href="#Cmmi10-64" transform="translate(1236.200533 0.464063)"/>
    <use xlink:href="#Cmr10-29" transform="translate(1288.202486 0.464063)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(1344.579439 0.464063)"/>
    <use xlink:href="#Cmmi10-bd" transform="translate(1459.82358 53.06875) scale(0.7)"/>
    <use xlink:href="#Cmmi10-bd" transform="translate(1439.82358 -24.217187) scale(0.7)"/>
    <use xlink:href="#Cmmi10-77" transform="translate(1476.019869 -36.121562) scale(0.49)"/>
    <use xlink:href="#Cmsy10-72" transform="translate(1528.011354 0.464063)"/>
    <use xlink:href="#Cmr10-66" transform="translate(1615.776275 -16.542187) scale(0.7)"/>
    <use xlink:href="#Cmr10-75" transform="translate(1637.13858 -16.542187) scale(0.7)"/>
    <use xlink:href="#Cmr10-6c" transform="translate(1676.000885 -16.542187) scale(0.7)"/>
    <use xlink:href="#Cmr10-6c" transform="translate(1695.380768 -16.542187) scale(0.7)"/>
    <path d="M 1439.82358 12.964063 
L 1439.82358 19.214063 
L 1515.511354 19.214063 
L 1515.511354 12.964063 
L 1439.82358 12.964063 
z
"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0058", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="100.08" height="14.49375" viewBox="0 0 100.08 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 100.08 14.49375 
L 100.08 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.41375) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-bd" d="M 178 -1203 
Q 178 -1166 184 -1153 
L 819 1403 
Q 909 1747 1129 2076 
Q 1350 2406 1662 2617 
Q 1975 2828 2322 2828 
Q 2600 2828 2808 2683 
Q 3016 2538 3120 2302 
Q 3225 2066 3225 1784 
Q 3225 1475 3098 1144 
Q 2972 813 2748 538 
Q 2525 263 2234 95 
Q 1944 -72 1625 -72 
Q 1438 -72 1272 39 
Q 1106 150 1013 331 
L 634 -1178 
Q 616 -1269 541 -1325 
Q 466 -1381 372 -1381 
Q 294 -1381 236 -1332 
Q 178 -1284 178 -1203 
z
M 1638 97 
Q 1978 97 2229 445 
Q 2481 794 2614 1264 
Q 2747 1734 2747 2059 
Q 2747 2303 2640 2483 
Q 2534 2663 2309 2663 
Q 2031 2663 1818 2452 
Q 1606 2241 1478 1956 
Q 1350 1672 1269 1363 
L 1094 647 
Q 1134 416 1276 256 
Q 1419 97 1638 97 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-35" d="M 556 728 
Q 622 541 758 387 
Q 894 234 1080 148 
Q 1266 63 1466 63 
Q 1928 63 2103 422 
Q 2278 781 2278 1294 
Q 2278 1516 2270 1667 
Q 2263 1819 2228 1959 
Q 2169 2184 2020 2353 
Q 1872 2522 1656 2522 
Q 1441 2522 1286 2456 
Q 1131 2391 1034 2303 
Q 938 2216 863 2119 
Q 788 2022 769 2016 
L 697 2016 
Q 681 2016 657 2036 
Q 634 2056 634 2075 
L 634 4213 
Q 634 4228 654 4245 
Q 675 4263 697 4263 
L 716 4263 
Q 1147 4056 1631 4056 
Q 2106 4056 2547 4263 
L 2566 4263 
Q 2588 4263 2606 4247 
Q 2625 4231 2625 4213 
L 2625 4153 
Q 2625 4122 2613 4122 
Q 2394 3831 2064 3668 
Q 1734 3506 1381 3506 
Q 1125 3506 856 3578 
L 856 2369 
Q 1069 2541 1236 2614 
Q 1403 2688 1663 2688 
Q 2016 2688 2295 2484 
Q 2575 2281 2725 1954 
Q 2875 1628 2875 1288 
Q 2875 903 2686 575 
Q 2497 247 2172 53 
Q 1847 -141 1466 -141 
Q 1150 -141 886 21 
Q 622 184 470 459 
Q 319 734 319 1044 
Q 319 1188 412 1278 
Q 506 1369 647 1369 
Q 788 1369 883 1276 
Q 978 1184 978 1044 
Q 978 906 883 811 
Q 788 716 647 716 
Q 625 716 597 720 
Q 569 725 556 728 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-30" d="M 1600 -141 
Q 816 -141 533 504 
Q 250 1150 250 2041 
Q 250 2597 351 3087 
Q 453 3578 754 3920 
Q 1056 4263 1600 4263 
Q 2022 4263 2290 4056 
Q 2559 3850 2700 3523 
Q 2841 3197 2892 2823 
Q 2944 2450 2944 2041 
Q 2944 1491 2842 1011 
Q 2741 531 2444 195 
Q 2147 -141 1600 -141 
z
M 1600 25 
Q 1956 25 2131 390 
Q 2306 756 2347 1200 
Q 2388 1644 2388 2144 
Q 2388 2625 2347 3031 
Q 2306 3438 2132 3767 
Q 1959 4097 1600 4097 
Q 1238 4097 1063 3765 
Q 888 3434 847 3029 
Q 806 2625 806 2144 
Q 806 1788 823 1472 
Q 841 1156 916 820 
Q 991 484 1158 254 
Q 1325 25 1600 25 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3b" d="M 634 -1153 
Q 634 -1125 659 -1100 
Q 891 -878 1019 -587 
Q 1147 -297 1147 25 
L 1147 103 
Q 1044 0 891 0 
Q 744 0 641 103 
Q 538 206 538 353 
Q 538 503 641 603 
Q 744 703 891 703 
Q 1119 703 1216 492 
Q 1313 281 1313 25 
Q 1313 -331 1170 -651 
Q 1028 -972 769 -1228 
Q 744 -1241 728 -1241 
Q 697 -1241 665 -1212 
Q 634 -1184 634 -1153 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-77" d="M 691 744 
Q 691 878 727 1053 
Q 763 1228 806 1364 
Q 850 1500 954 1781 
Q 1059 2063 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1441 1853 1339 1581 
Q 1238 1309 1181 1087 
Q 1125 866 1125 659 
Q 1125 409 1256 253 
Q 1388 97 1638 97 
Q 1978 97 2203 616 
Q 2194 653 2194 722 
Q 2194 894 2247 1113 
L 2606 2553 
Q 2628 2638 2706 2698 
Q 2784 2759 2875 2759 
Q 2950 2759 3008 2709 
Q 3066 2659 3066 2578 
Q 3066 2541 3059 2528 
L 2700 1100 
Q 2638 844 2638 641 
Q 2638 400 2748 248 
Q 2859 97 3097 97 
Q 3509 97 3775 641 
Q 3875 834 3998 1212 
Q 4122 1591 4122 1791 
Q 4122 1975 4062 2083 
Q 4003 2191 3898 2316 
Q 3794 2441 3794 2503 
Q 3794 2625 3898 2729 
Q 4003 2834 4128 2834 
Q 4281 2834 4348 2693 
Q 4416 2553 4416 2375 
Q 4416 2159 4344 1826 
Q 4272 1494 4162 1158 
Q 4053 822 3956 622 
Q 3606 -72 3084 -72 
Q 2816 -72 2594 31 
Q 2372 134 2266 359 
Q 2163 175 1995 51 
Q 1828 -72 1625 -72 
Q 1203 -72 947 129 
Q 691 331 691 744 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-bd" transform="translate(0 0.390625)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(69.267578 0.390625)"/>
    <use xlink:href="#Cmr10-35" transform="translate(164.511719 0.390625)"/>
    <use xlink:href="#Cmr10-30" transform="translate(214.511719 0.390625)"/>
    <use xlink:href="#Cmr10-30" transform="translate(264.511719 0.390625)"/>
    <use xlink:href="#Cmmi10-3b" transform="translate(314.511719 0.390625)"/>
    <use xlink:href="#Cmmi10-bd" transform="translate(389.01989 0.390625)"/>
    <use xlink:href="#Cmmi10-77" transform="translate(440.728874 -16.615625) scale(0.7)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(514.703874 0.390625)"/>
    <use xlink:href="#Cmr10-31" transform="translate(609.948015 0.390625)"/>
    <use xlink:href="#Cmr10-30" transform="translate(659.948015 0.390625)"/>
    <use xlink:href="#Cmr10-30" transform="translate(709.948015 0.390625)"/>
    <use xlink:href="#Cmr10-30" transform="translate(759.948015 0.390625)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0059", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="70.92" height="18" viewBox="0 0 70.92 18" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 18 
L 70.92 18 
L 70.92 0 
L 0 0 
L 0 18 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 11.64) scale(0.12 -0.12)">
    <defs>
     <path id="Cmsy10-72" d="M 2503 -141 
L 300 4300 
Q 300 4306 298 4311 
Q 297 4316 294 4319 
Q 294 4372 347 4372 
L 4978 4372 
Q 5031 4372 5031 4319 
Q 5031 4313 5029 4309 
Q 5028 4306 5025 4300 
L 2822 -141 
Q 2791 -213 2706 -213 
L 2619 -213 
Q 2534 -213 2503 -141 
z
M 2847 416 
L 4569 3891 
L 1125 3891 
L 2847 416 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-28" d="M 1984 -1588 
Q 1628 -1306 1370 -942 
Q 1113 -578 948 -165 
Q 784 247 703 697 
Q 622 1147 622 1600 
Q 622 2059 703 2509 
Q 784 2959 951 3375 
Q 1119 3791 1378 4153 
Q 1638 4516 1984 4788 
Q 1984 4800 2016 4800 
L 2075 4800 
Q 2094 4800 2109 4783 
Q 2125 4766 2125 4744 
Q 2125 4716 2113 4703 
Q 1800 4397 1592 4047 
Q 1384 3697 1257 3301 
Q 1131 2906 1075 2482 
Q 1019 2059 1019 1600 
Q 1019 -434 2106 -1491 
Q 2125 -1509 2125 -1544 
Q 2125 -1559 2108 -1579 
Q 2091 -1600 2075 -1600 
L 2016 -1600 
Q 1984 -1600 1984 -1588 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-64" d="M 1113 -72 
Q 709 -72 476 233 
Q 244 538 244 953 
Q 244 1363 456 1803 
Q 669 2244 1030 2536 
Q 1391 2828 1806 2828 
Q 1994 2828 2145 2723 
Q 2297 2619 2381 2444 
L 2741 3872 
Q 2766 3981 2772 4044 
Q 2772 4147 2356 4147 
Q 2291 4147 2291 4231 
Q 2294 4247 2305 4287 
Q 2316 4328 2333 4350 
Q 2350 4372 2381 4372 
L 3244 4441 
Q 3322 4441 3322 4359 
L 2400 678 
Q 2356 572 2356 372 
Q 2356 97 2541 97 
Q 2741 97 2845 351 
Q 2950 606 3022 941 
Q 3034 978 3072 978 
L 3150 978 
Q 3175 978 3190 956 
Q 3206 934 3206 916 
Q 3094 469 2961 198 
Q 2828 -72 2528 -72 
Q 2313 -72 2147 54 
Q 1981 181 1941 391 
Q 1528 -72 1113 -72 
z
M 1119 97 
Q 1350 97 1567 270 
Q 1784 444 1941 678 
Q 1947 684 1947 703 
L 2297 2113 
Q 2259 2338 2131 2500 
Q 2003 2663 1791 2663 
Q 1575 2663 1389 2486 
Q 1203 2309 1075 2069 
Q 950 1813 836 1366 
Q 722 919 722 672 
Q 722 450 817 273 
Q 913 97 1119 97 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-29" d="M 416 -1600 
Q 359 -1600 359 -1544 
Q 359 -1516 372 -1503 
Q 1466 -434 1466 1600 
Q 1466 3634 384 4691 
Q 359 4706 359 4744 
Q 359 4766 376 4783 
Q 394 4800 416 4800 
L 475 4800 
Q 494 4800 506 4788 
Q 966 4425 1272 3906 
Q 1578 3388 1720 2800 
Q 1863 2213 1863 1600 
Q 1863 1147 1786 708 
Q 1709 269 1542 -157 
Q 1375 -584 1119 -945 
Q 863 -1306 506 -1588 
Q 494 -1600 475 -1600 
L 416 -1600 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-32" d="M 319 0 
L 319 172 
Q 319 188 331 206 
L 1325 1306 
Q 1550 1550 1690 1715 
Q 1831 1881 1968 2097 
Q 2106 2313 2186 2536 
Q 2266 2759 2266 3009 
Q 2266 3272 2169 3511 
Q 2072 3750 1880 3894 
Q 1688 4038 1416 4038 
Q 1138 4038 916 3870 
Q 694 3703 603 3438 
Q 628 3444 672 3444 
Q 816 3444 917 3347 
Q 1019 3250 1019 3097 
Q 1019 2950 917 2848 
Q 816 2747 672 2747 
Q 522 2747 420 2851 
Q 319 2956 319 3097 
Q 319 3338 409 3548 
Q 500 3759 670 3923 
Q 841 4088 1055 4175 
Q 1269 4263 1509 4263 
Q 1875 4263 2190 4108 
Q 2506 3953 2690 3670 
Q 2875 3388 2875 3009 
Q 2875 2731 2753 2481 
Q 2631 2231 2440 2026 
Q 2250 1822 1953 1562 
Q 1656 1303 1563 1216 
L 838 519 
L 1453 519 
Q 1906 519 2211 526 
Q 2516 534 2534 550 
Q 2609 631 2688 1141 
L 2875 1141 
L 2694 0 
L 319 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-66" d="M 206 0 
L 206 225 
Q 422 225 562 259 
Q 703 294 703 428 
L 703 2534 
L 213 2534 
L 213 2759 
L 703 2759 
L 703 3525 
Q 703 3731 789 3911 
Q 875 4091 1020 4225 
Q 1166 4359 1355 4436 
Q 1544 4513 1747 4513 
Q 1963 4513 2136 4384 
Q 2309 4256 2309 4044 
Q 2309 3922 2226 3839 
Q 2144 3756 2022 3756 
Q 1900 3756 1814 3839 
Q 1728 3922 1728 4044 
Q 1728 4244 1900 4313 
Q 1797 4347 1716 4347 
Q 1528 4347 1395 4214 
Q 1263 4081 1197 3890 
Q 1131 3700 1131 3513 
L 1131 2759 
L 1869 2759 
L 1869 2534 
L 1153 2534 
L 1153 428 
Q 1153 297 1340 261 
Q 1528 225 1772 225 
L 1772 0 
L 206 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-75" d="M 691 763 
L 691 2175 
Q 691 2347 639 2423 
Q 588 2500 491 2517 
Q 394 2534 191 2534 
L 191 2759 
L 1159 2828 
L 1159 763 
Q 1159 513 1195 373 
Q 1231 234 1348 165 
Q 1466 97 1722 97 
Q 2066 97 2269 384 
Q 2472 672 2472 1038 
L 2472 2175 
Q 2472 2347 2419 2423 
Q 2366 2500 2270 2517 
Q 2175 2534 1972 2534 
L 1972 2759 
L 2938 2828 
L 2938 581 
Q 2938 413 2989 336 
Q 3041 259 3137 242 
Q 3234 225 3438 225 
L 3438 0 
L 2491 -72 
L 2491 469 
Q 2372 228 2159 78 
Q 1947 -72 1691 -72 
Q 1231 -72 961 123 
Q 691 319 691 763 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-6c" d="M 197 0 
L 197 225 
Q 416 225 556 259 
Q 697 294 697 428 
L 697 3788 
Q 697 3959 645 4036 
Q 594 4113 497 4130 
Q 400 4147 197 4147 
L 197 4372 
L 1147 4441 
L 1147 428 
Q 1147 294 1287 259 
Q 1428 225 1644 225 
L 1644 0 
L 197 0 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmsy10-72" transform="translate(0 0.873437)"/>
    <use xlink:href="#Cmr10-28" transform="translate(83.300781 0.873437)"/>
    <use xlink:href="#Cmmi10-64" transform="translate(122.119141 0.873437)"/>
    <use xlink:href="#Cmr10-29" transform="translate(174.121094 0.873437)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(230.498047 0.873437)"/>
    <use xlink:href="#Cmr10-31" transform="translate(325.742188 38.373438) scale(0.7)"/>
    <use xlink:href="#Cmr10-32" transform="translate(325.742188 -39.503125) scale(0.7)"/>
    <use xlink:href="#Cmsy10-72" transform="translate(373.242188 0.873437)"/>
    <use xlink:href="#Cmr10-66" transform="translate(461.007109 -16.132812) scale(0.7)"/>
    <use xlink:href="#Cmr10-75" transform="translate(482.369414 -16.132812) scale(0.7)"/>
    <use xlink:href="#Cmr10-6c" transform="translate(521.231719 -16.132812) scale(0.7)"/>
    <use xlink:href="#Cmr10-6c" transform="translate(540.611602 -16.132812) scale(0.7)"/>
    <path d="M 325.742188 13.373437 
L 325.742188 19.623437 
L 360.742188 19.623437 
L 360.742188 13.373437 
L 325.742188 13.373437 
z
"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0060", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="28.44" height="14.88" viewBox="0 0 28.44 14.88" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.88 
L 28.44 14.88 
L 28.44 -0 
L 0 -0 
L 0 14.88 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.44) scale(0.12 -0.12)">
    <defs>
     <path id="Cmsy10-72" d="M 2503 -141 
L 300 4300 
Q 300 4306 298 4311 
Q 297 4316 294 4319 
Q 294 4372 347 4372 
L 4978 4372 
Q 5031 4372 5031 4319 
Q 5031 4313 5029 4309 
Q 5028 4306 5025 4300 
L 2822 -141 
Q 2791 -213 2706 -213 
L 2619 -213 
Q 2534 -213 2503 -141 
z
M 2847 416 
L 4569 3891 
L 1125 3891 
L 2847 416 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-28" d="M 1984 -1588 
Q 1628 -1306 1370 -942 
Q 1113 -578 948 -165 
Q 784 247 703 697 
Q 622 1147 622 1600 
Q 622 2059 703 2509 
Q 784 2959 951 3375 
Q 1119 3791 1378 4153 
Q 1638 4516 1984 4788 
Q 1984 4800 2016 4800 
L 2075 4800 
Q 2094 4800 2109 4783 
Q 2125 4766 2125 4744 
Q 2125 4716 2113 4703 
Q 1800 4397 1592 4047 
Q 1384 3697 1257 3301 
Q 1131 2906 1075 2482 
Q 1019 2059 1019 1600 
Q 1019 -434 2106 -1491 
Q 2125 -1509 2125 -1544 
Q 2125 -1559 2108 -1579 
Q 2091 -1600 2075 -1600 
L 2016 -1600 
Q 1984 -1600 1984 -1588 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-64" d="M 1113 -72 
Q 709 -72 476 233 
Q 244 538 244 953 
Q 244 1363 456 1803 
Q 669 2244 1030 2536 
Q 1391 2828 1806 2828 
Q 1994 2828 2145 2723 
Q 2297 2619 2381 2444 
L 2741 3872 
Q 2766 3981 2772 4044 
Q 2772 4147 2356 4147 
Q 2291 4147 2291 4231 
Q 2294 4247 2305 4287 
Q 2316 4328 2333 4350 
Q 2350 4372 2381 4372 
L 3244 4441 
Q 3322 4441 3322 4359 
L 2400 678 
Q 2356 572 2356 372 
Q 2356 97 2541 97 
Q 2741 97 2845 351 
Q 2950 606 3022 941 
Q 3034 978 3072 978 
L 3150 978 
Q 3175 978 3190 956 
Q 3206 934 3206 916 
Q 3094 469 2961 198 
Q 2828 -72 2528 -72 
Q 2313 -72 2147 54 
Q 1981 181 1941 391 
Q 1528 -72 1113 -72 
z
M 1119 97 
Q 1350 97 1567 270 
Q 1784 444 1941 678 
Q 1947 684 1947 703 
L 2297 2113 
Q 2259 2338 2131 2500 
Q 2003 2663 1791 2663 
Q 1575 2663 1389 2486 
Q 1203 2309 1075 2069 
Q 950 1813 836 1366 
Q 722 919 722 672 
Q 722 450 817 273 
Q 913 97 1119 97 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-29" d="M 416 -1600 
Q 359 -1600 359 -1544 
Q 359 -1516 372 -1503 
Q 1466 -434 1466 1600 
Q 1466 3634 384 4691 
Q 359 4706 359 4744 
Q 359 4766 376 4783 
Q 394 4800 416 4800 
L 475 4800 
Q 494 4800 506 4788 
Q 966 4425 1272 3906 
Q 1578 3388 1720 2800 
Q 1863 2213 1863 1600 
Q 1863 1147 1786 708 
Q 1709 269 1542 -157 
Q 1375 -584 1119 -945 
Q 863 -1306 506 -1588 
Q 494 -1600 475 -1600 
L 416 -1600 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmsy10-72"/>
    <use xlink:href="#Cmr10-28" transform="translate(83.300781 0)"/>
    <use xlink:href="#Cmmi10-64" transform="translate(122.119141 0)"/>
    <use xlink:href="#Cmr10-29" transform="translate(174.121094 0)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0061", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="9.24" height="14.49375" viewBox="0 0 9.24 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 9.24 14.49375 
L 9.24 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-64" d="M 1113 -72 
Q 709 -72 476 233 
Q 244 538 244 953 
Q 244 1363 456 1803 
Q 669 2244 1030 2536 
Q 1391 2828 1806 2828 
Q 1994 2828 2145 2723 
Q 2297 2619 2381 2444 
L 2741 3872 
Q 2766 3981 2772 4044 
Q 2772 4147 2356 4147 
Q 2291 4147 2291 4231 
Q 2294 4247 2305 4287 
Q 2316 4328 2333 4350 
Q 2350 4372 2381 4372 
L 3244 4441 
Q 3322 4441 3322 4359 
L 2400 678 
Q 2356 572 2356 372 
Q 2356 97 2541 97 
Q 2741 97 2845 351 
Q 2950 606 3022 941 
Q 3034 978 3072 978 
L 3150 978 
Q 3175 978 3190 956 
Q 3206 934 3206 916 
Q 3094 469 2961 198 
Q 2828 -72 2528 -72 
Q 2313 -72 2147 54 
Q 1981 181 1941 391 
Q 1528 -72 1113 -72 
z
M 1119 97 
Q 1350 97 1567 270 
Q 1784 444 1941 678 
Q 1947 684 1947 703 
L 2297 2113 
Q 2259 2338 2131 2500 
Q 2003 2663 1791 2663 
Q 1575 2663 1389 2486 
Q 1203 2309 1075 2069 
Q 950 1813 836 1366 
Q 722 919 722 672 
Q 722 450 817 273 
Q 913 97 1119 97 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-64" transform="translate(0 0.609375)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0062", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="63.96" height="14.88" viewBox="0 0 63.96 14.88" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.88 
L 63.96 14.88 
L 63.96 -0 
L 0 -0 
L 0 14.88 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.44) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-76" d="M 684 722 
Q 684 866 718 1037 
Q 753 1209 787 1320 
Q 822 1431 944 1753 
Q 1066 2075 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1391 1722 1319 1526 
Q 1247 1331 1186 1089 
Q 1125 847 1125 641 
Q 1125 400 1236 248 
Q 1347 97 1581 97 
Q 2025 97 2381 781 
Q 2494 1003 2594 1303 
Q 2694 1603 2694 1791 
Q 2694 1984 2631 2092 
Q 2569 2200 2469 2317 
Q 2369 2434 2369 2503 
Q 2369 2628 2472 2731 
Q 2575 2834 2700 2834 
Q 2853 2834 2920 2693 
Q 2988 2553 2988 2375 
Q 2988 2163 2927 1869 
Q 2866 1575 2758 1259 
Q 2650 944 2559 763 
Q 2138 -72 1575 -72 
Q 1172 -72 928 129 
Q 684 331 684 722 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-a1" d="M 653 1472 
Q 600 1472 565 1512 
Q 531 1553 531 1600 
Q 531 1647 565 1687 
Q 600 1728 653 1728 
L 4325 1728 
Q 4375 1728 4408 1687 
Q 4441 1647 4441 1600 
Q 4441 1553 4408 1512 
Q 4375 1472 4325 1472 
L 653 1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-64" d="M 1113 -72 
Q 709 -72 476 233 
Q 244 538 244 953 
Q 244 1363 456 1803 
Q 669 2244 1030 2536 
Q 1391 2828 1806 2828 
Q 1994 2828 2145 2723 
Q 2297 2619 2381 2444 
L 2741 3872 
Q 2766 3981 2772 4044 
Q 2772 4147 2356 4147 
Q 2291 4147 2291 4231 
Q 2294 4247 2305 4287 
Q 2316 4328 2333 4350 
Q 2350 4372 2381 4372 
L 3244 4441 
Q 3322 4441 3322 4359 
L 2400 678 
Q 2356 572 2356 372 
Q 2356 97 2541 97 
Q 2741 97 2845 351 
Q 2950 606 3022 941 
Q 3034 978 3072 978 
L 3150 978 
Q 3175 978 3190 956 
Q 3206 934 3206 916 
Q 3094 469 2961 198 
Q 2828 -72 2528 -72 
Q 2313 -72 2147 54 
Q 1981 181 1941 391 
Q 1528 -72 1113 -72 
z
M 1119 97 
Q 1350 97 1567 270 
Q 1784 444 1941 678 
Q 1947 684 1947 703 
L 2297 2113 
Q 2259 2338 2131 2500 
Q 2003 2663 1791 2663 
Q 1575 2663 1389 2486 
Q 1203 2309 1075 2069 
Q 950 1813 836 1366 
Q 722 919 722 672 
Q 722 450 817 273 
Q 913 97 1119 97 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3d" d="M 359 -1472 
Q 359 -1453 366 -1447 
L 2591 4722 
Q 2603 4759 2634 4779 
Q 2666 4800 2706 4800 
Q 2763 4800 2798 4765 
Q 2834 4731 2834 4672 
L 2834 4647 
L 609 -1522 
Q 572 -1600 488 -1600 
Q 434 -1600 396 -1562 
Q 359 -1525 359 -1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-44" d="M 313 0 
Q 250 0 250 84 
Q 253 100 262 139 
Q 272 178 289 201 
Q 306 225 331 225 
Q 722 225 878 269 
Q 959 297 997 441 
L 1875 3956 
Q 1888 4019 1888 4044 
Q 1888 4113 1813 4122 
Q 1691 4147 1350 4147 
Q 1288 4147 1288 4231 
Q 1291 4247 1300 4286 
Q 1309 4325 1326 4348 
Q 1344 4372 1369 4372 
L 3669 4372 
Q 4116 4372 4450 4155 
Q 4784 3938 4962 3570 
Q 5141 3203 5141 2759 
Q 5141 2269 4937 1778 
Q 4734 1288 4368 881 
Q 4003 475 3534 237 
Q 3066 0 2572 0 
L 313 0 
z
M 1509 275 
Q 1509 225 1728 225 
L 2472 225 
Q 2828 225 3159 372 
Q 3491 519 3750 775 
Q 3991 1016 4175 1406 
Q 4359 1797 4461 2222 
Q 4563 2647 4563 3003 
Q 4563 3263 4486 3472 
Q 4409 3681 4270 3831 
Q 4131 3981 3922 4064 
Q 3713 4147 3450 4147 
L 2747 4147 
Q 2572 4147 2515 4117 
Q 2459 4088 2413 3928 
L 1538 416 
Q 1509 338 1509 275 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-76"/>
    <use xlink:href="#Cmr10-3d" transform="translate(65.947266 0)"/>
    <use xlink:href="#Cmr10-31" transform="translate(161.191406 0)"/>
    <use xlink:href="#Cmsy10-a1" transform="translate(228.75 0)"/>
    <use xlink:href="#Cmmi10-64" transform="translate(323.994141 0)"/>
    <use xlink:href="#Cmmi10-3d" transform="translate(375.996094 0)"/>
    <use xlink:href="#Cmmi10-44" transform="translate(425.996094 0)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0063", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="171.01" height="26.68" viewBox="0 0 171.01 26.68" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 26.68 
L 171.01 26.68 
L 171.01 0 
L 0 0 
L 0 26.68 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 18.1) scale(0.17 -0.17)">
    <defs>
     <path id="Cmsy10-72" d="M 2503 -141 
L 300 4300 
Q 300 4306 298 4311 
Q 297 4316 294 4319 
Q 294 4372 347 4372 
L 4978 4372 
Q 5031 4372 5031 4319 
Q 5031 4313 5029 4309 
Q 5028 4306 5025 4300 
L 2822 -141 
Q 2791 -213 2706 -213 
L 2619 -213 
Q 2534 -213 2503 -141 
z
M 2847 416 
L 4569 3891 
L 1125 3891 
L 2847 416 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-28" d="M 1984 -1588 
Q 1628 -1306 1370 -942 
Q 1113 -578 948 -165 
Q 784 247 703 697 
Q 622 1147 622 1600 
Q 622 2059 703 2509 
Q 784 2959 951 3375 
Q 1119 3791 1378 4153 
Q 1638 4516 1984 4788 
Q 1984 4800 2016 4800 
L 2075 4800 
Q 2094 4800 2109 4783 
Q 2125 4766 2125 4744 
Q 2125 4716 2113 4703 
Q 1800 4397 1592 4047 
Q 1384 3697 1257 3301 
Q 1131 2906 1075 2482 
Q 1019 2059 1019 1600 
Q 1019 -434 2106 -1491 
Q 2125 -1509 2125 -1544 
Q 2125 -1559 2108 -1579 
Q 2091 -1600 2075 -1600 
L 2016 -1600 
Q 1984 -1600 1984 -1588 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-64" d="M 1113 -72 
Q 709 -72 476 233 
Q 244 538 244 953 
Q 244 1363 456 1803 
Q 669 2244 1030 2536 
Q 1391 2828 1806 2828 
Q 1994 2828 2145 2723 
Q 2297 2619 2381 2444 
L 2741 3872 
Q 2766 3981 2772 4044 
Q 2772 4147 2356 4147 
Q 2291 4147 2291 4231 
Q 2294 4247 2305 4287 
Q 2316 4328 2333 4350 
Q 2350 4372 2381 4372 
L 3244 4441 
Q 3322 4441 3322 4359 
L 2400 678 
Q 2356 572 2356 372 
Q 2356 97 2541 97 
Q 2741 97 2845 351 
Q 2950 606 3022 941 
Q 3034 978 3072 978 
L 3150 978 
Q 3175 978 3190 956 
Q 3206 934 3206 916 
Q 3094 469 2961 198 
Q 2828 -72 2528 -72 
Q 2313 -72 2147 54 
Q 1981 181 1941 391 
Q 1528 -72 1113 -72 
z
M 1119 97 
Q 1350 97 1567 270 
Q 1784 444 1941 678 
Q 1947 684 1947 703 
L 2297 2113 
Q 2259 2338 2131 2500 
Q 2003 2663 1791 2663 
Q 1575 2663 1389 2486 
Q 1203 2309 1075 2069 
Q 950 1813 836 1366 
Q 722 919 722 672 
Q 722 450 817 273 
Q 913 97 1119 97 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-29" d="M 416 -1600 
Q 359 -1600 359 -1544 
Q 359 -1516 372 -1503 
Q 1466 -434 1466 1600 
Q 1466 3634 384 4691 
Q 359 4706 359 4744 
Q 359 4766 376 4783 
Q 394 4800 416 4800 
L 475 4800 
Q 494 4800 506 4788 
Q 966 4425 1272 3906 
Q 1578 3388 1720 2800 
Q 1863 2213 1863 1600 
Q 1863 1147 1786 708 
Q 1709 269 1542 -157 
Q 1375 -584 1119 -945 
Q 863 -1306 506 -1588 
Q 494 -1600 475 -1600 
L 416 -1600 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-32" d="M 319 0 
L 319 172 
Q 319 188 331 206 
L 1325 1306 
Q 1550 1550 1690 1715 
Q 1831 1881 1968 2097 
Q 2106 2313 2186 2536 
Q 2266 2759 2266 3009 
Q 2266 3272 2169 3511 
Q 2072 3750 1880 3894 
Q 1688 4038 1416 4038 
Q 1138 4038 916 3870 
Q 694 3703 603 3438 
Q 628 3444 672 3444 
Q 816 3444 917 3347 
Q 1019 3250 1019 3097 
Q 1019 2950 917 2848 
Q 816 2747 672 2747 
Q 522 2747 420 2851 
Q 319 2956 319 3097 
Q 319 3338 409 3548 
Q 500 3759 670 3923 
Q 841 4088 1055 4175 
Q 1269 4263 1509 4263 
Q 1875 4263 2190 4108 
Q 2506 3953 2690 3670 
Q 2875 3388 2875 3009 
Q 2875 2731 2753 2481 
Q 2631 2231 2440 2026 
Q 2250 1822 1953 1562 
Q 1656 1303 1563 1216 
L 838 519 
L 1453 519 
Q 1906 519 2211 526 
Q 2516 534 2534 550 
Q 2609 631 2688 1141 
L 2875 1141 
L 2694 0 
L 319 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-4c" d="M 300 0 
Q 238 0 238 84 
Q 241 100 250 139 
Q 259 178 276 201 
Q 294 225 319 225 
Q 709 225 863 269 
Q 947 297 984 441 
L 1863 3956 
Q 1875 4019 1875 4044 
Q 1875 4113 1797 4122 
Q 1678 4147 1338 4147 
Q 1275 4147 1275 4231 
Q 1297 4313 1309 4342 
Q 1322 4372 1381 4372 
L 3272 4372 
Q 3328 4372 3328 4288 
Q 3319 4222 3306 4184 
Q 3294 4147 3244 4147 
Q 2772 4147 2613 4116 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1516 338 1516 275 
Q 1516 225 1734 225 
L 2328 225 
Q 2831 225 3143 425 
Q 3456 625 3606 876 
Q 3756 1128 3857 1398 
Q 3959 1669 4006 1678 
L 4063 1678 
Q 4128 1678 4128 1594 
L 3559 44 
Q 3550 0 3500 0 
L 300 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-42" d="M 319 0 
Q 256 0 256 84 
Q 259 100 268 137 
Q 278 175 293 200 
Q 309 225 341 225 
Q 522 225 656 234 
Q 791 244 884 269 
Q 959 297 1006 441 
L 1881 3956 
Q 1894 4019 1894 4044 
Q 1894 4113 1819 4122 
Q 1697 4147 1356 4147 
Q 1294 4147 1294 4231 
Q 1297 4247 1306 4286 
Q 1316 4325 1333 4348 
Q 1350 4372 1375 4372 
L 3669 4372 
Q 3878 4372 4083 4320 
Q 4288 4269 4461 4156 
Q 4634 4044 4736 3876 
Q 4838 3709 4838 3488 
Q 4838 3247 4714 3040 
Q 4591 2834 4395 2681 
Q 4200 2528 3973 2429 
Q 3747 2331 3500 2284 
Q 3675 2284 3854 2215 
Q 4034 2147 4175 2028 
Q 4316 1909 4402 1743 
Q 4488 1578 4488 1388 
Q 4488 1003 4219 684 
Q 3950 366 3542 183 
Q 3134 0 2753 0 
L 319 0 
z
M 1497 275 
Q 1497 225 1716 225 
L 2631 225 
Q 2944 225 3231 398 
Q 3519 572 3692 859 
Q 3866 1147 3866 1459 
Q 3866 1650 3786 1820 
Q 3706 1991 3556 2089 
Q 3406 2188 3213 2188 
L 1966 2188 
L 1522 416 
Q 1497 328 1497 275 
z
M 2009 2356 
L 2981 2356 
Q 3288 2356 3577 2512 
Q 3866 2669 4048 2937 
Q 4231 3206 4231 3506 
Q 4231 3784 4057 3965 
Q 3884 4147 3609 4147 
L 2731 4147 
Q 2559 4147 2500 4115 
Q 2441 4084 2400 3928 
L 2009 2356 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-44" d="M 313 0 
Q 250 0 250 84 
Q 253 100 262 139 
Q 272 178 289 201 
Q 306 225 331 225 
Q 722 225 878 269 
Q 959 297 997 441 
L 1875 3956 
Q 1888 4019 1888 4044 
Q 1888 4113 1813 4122 
Q 1691 4147 1350 4147 
Q 1288 4147 1288 4231 
Q 1291 4247 1300 4286 
Q 1309 4325 1326 4348 
Q 1344 4372 1369 4372 
L 3669 4372 
Q 4116 4372 4450 4155 
Q 4784 3938 4962 3570 
Q 5141 3203 5141 2759 
Q 5141 2269 4937 1778 
Q 4734 1288 4368 881 
Q 4003 475 3534 237 
Q 3066 0 2572 0 
L 313 0 
z
M 1509 275 
Q 1509 225 1728 225 
L 2472 225 
Q 2828 225 3159 372 
Q 3491 519 3750 775 
Q 3991 1016 4175 1406 
Q 4359 1797 4461 2222 
Q 4563 2647 4563 3003 
Q 4563 3263 4486 3472 
Q 4409 3681 4270 3831 
Q 4131 3981 3922 4064 
Q 3713 4147 3450 4147 
L 2747 4147 
Q 2572 4147 2515 4117 
Q 2459 4088 2413 3928 
L 1538 416 
Q 1509 338 1509 275 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-33" d="M 609 494 
Q 759 275 1012 169 
Q 1266 63 1556 63 
Q 1928 63 2084 380 
Q 2241 697 2241 1100 
Q 2241 1281 2208 1462 
Q 2175 1644 2097 1800 
Q 2019 1956 1883 2050 
Q 1747 2144 1550 2144 
L 1125 2144 
Q 1069 2144 1069 2203 
L 1069 2259 
Q 1069 2309 1125 2309 
L 1478 2338 
Q 1703 2338 1851 2506 
Q 2000 2675 2069 2917 
Q 2138 3159 2138 3378 
Q 2138 3684 1994 3881 
Q 1850 4078 1556 4078 
Q 1313 4078 1091 3986 
Q 869 3894 738 3706 
Q 750 3709 759 3711 
Q 769 3713 781 3713 
Q 925 3713 1022 3613 
Q 1119 3513 1119 3372 
Q 1119 3234 1022 3134 
Q 925 3034 781 3034 
Q 641 3034 541 3134 
Q 441 3234 441 3372 
Q 441 3647 606 3850 
Q 772 4053 1033 4158 
Q 1294 4263 1556 4263 
Q 1750 4263 1965 4205 
Q 2181 4147 2356 4039 
Q 2531 3931 2642 3762 
Q 2753 3594 2753 3378 
Q 2753 3109 2633 2881 
Q 2513 2653 2303 2487 
Q 2094 2322 1844 2241 
Q 2122 2188 2372 2031 
Q 2622 1875 2773 1631 
Q 2925 1388 2925 1106 
Q 2925 753 2731 467 
Q 2538 181 2222 20 
Q 1906 -141 1556 -141 
Q 1256 -141 954 -26 
Q 653 88 461 316 
Q 269 544 269 863 
Q 269 1022 375 1128 
Q 481 1234 641 1234 
Q 744 1234 830 1186 
Q 916 1138 964 1050 
Q 1013 963 1013 863 
Q 1013 706 903 600 
Q 794 494 641 494 
L 609 494 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-5b" d="M 756 -1600 
L 756 4800 
L 1631 4800 
L 1631 4544 
L 1013 4544 
L 1013 -1344 
L 1631 -1344 
L 1631 -1600 
L 756 -1600 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-a1" d="M 653 1472 
Q 600 1472 565 1512 
Q 531 1553 531 1600 
Q 531 1647 565 1687 
Q 600 1728 653 1728 
L 4325 1728 
Q 4375 1728 4408 1687 
Q 4441 1647 4441 1600 
Q 4441 1553 4408 1512 
Q 4375 1472 4325 1472 
L 653 1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-76" d="M 684 722 
Q 684 866 718 1037 
Q 753 1209 787 1320 
Q 822 1431 944 1753 
Q 1066 2075 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1391 1722 1319 1526 
Q 1247 1331 1186 1089 
Q 1125 847 1125 641 
Q 1125 400 1236 248 
Q 1347 97 1581 97 
Q 2025 97 2381 781 
Q 2494 1003 2594 1303 
Q 2694 1603 2694 1791 
Q 2694 1984 2631 2092 
Q 2569 2200 2469 2317 
Q 2369 2434 2369 2503 
Q 2369 2628 2472 2731 
Q 2575 2834 2700 2834 
Q 2853 2834 2920 2693 
Q 2988 2553 2988 2375 
Q 2988 2163 2927 1869 
Q 2866 1575 2758 1259 
Q 2650 944 2559 763 
Q 2138 -72 1575 -72 
Q 1172 -72 928 129 
Q 684 331 684 722 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-2b" d="M 481 1472 
Q 428 1472 393 1512 
Q 359 1553 359 1600 
Q 359 1647 393 1687 
Q 428 1728 481 1728 
L 2363 1728 
L 2363 3616 
Q 2363 3666 2400 3698 
Q 2438 3731 2491 3731 
Q 2538 3731 2578 3698 
Q 2619 3666 2619 3616 
L 2619 1728 
L 4500 1728 
Q 4547 1728 4581 1687 
Q 4616 1647 4616 1600 
Q 4616 1553 4581 1512 
Q 4547 1472 4500 1472 
L 2619 1472 
L 2619 -416 
Q 2619 -466 2578 -498 
Q 2538 -531 2491 -531 
Q 2438 -531 2400 -498 
Q 2363 -466 2363 -416 
L 2363 1472 
L 481 1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-5d" d="M 141 -1600 
L 141 -1344 
L 763 -1344 
L 763 4544 
L 141 4544 
L 141 4800 
L 1019 4800 
L 1019 -1600 
L 141 -1600 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmsy10-72" transform="translate(0 0.289062)"/>
    <use xlink:href="#Cmr10-28" transform="translate(83.300781 0.289062)"/>
    <use xlink:href="#Cmmi10-64" transform="translate(122.119141 0.289062)"/>
    <use xlink:href="#Cmr10-29" transform="translate(174.121094 0.289062)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(230.498047 0.289062)"/>
    <use xlink:href="#Cmr10-32" transform="translate(325.742188 37.789062) scale(0.7)"/>
    <use xlink:href="#Cmmi10-4c" transform="translate(360.742188 37.789062) scale(0.7)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(408.354492 37.789062) scale(0.7)"/>
    <use xlink:href="#Cmmi10-44" transform="translate(461.401367 37.789062) scale(0.7)"/>
    <use xlink:href="#Cmr10-33" transform="translate(404.742188 -40.0875) scale(0.7)"/>
    <use xlink:href="#Cmr10-5b" transform="translate(531.801758 0.289062)"/>
    <use xlink:href="#Cmr10-32" transform="translate(559.487305 37.789063) scale(0.7)"/>
    <use xlink:href="#Cmr10-33" transform="translate(559.487305 -40.0875) scale(0.7)"/>
    <use xlink:href="#Cmsy10-a1" transform="translate(624.545898 0.289062)"/>
    <use xlink:href="#Cmmi10-76" transform="translate(719.790039 0.289062)"/>
    <use xlink:href="#Cmr10-2b" transform="translate(785.737305 0.289062)"/>
    <use xlink:href="#Cmmi10-76" transform="translate(880.981445 38.576563) scale(0.7)"/>
    <use xlink:href="#Cmr10-33" transform="translate(919.279594 65.361406) scale(0.49)"/>
    <use xlink:href="#Cmr10-33" transform="translate(896.981445 -40.0875) scale(0.7)"/>
    <use xlink:href="#Cmr10-5d" transform="translate(960.743734 0.289062)"/>
    <path d="M 325.742188 12.789062 
L 325.742188 19.039062 
L 519.301758 19.039062 
L 519.301758 12.789062 
L 325.742188 12.789062 
z
"/>
    <path d="M 559.487305 12.789062 
L 559.487305 19.039062 
L 594.487305 19.039062 
L 594.487305 12.789062 
L 559.487305 12.789062 
z
"/>
    <path d="M 880.981445 12.789062 
L 880.981445 19.039062 
L 948.243734 19.039062 
L 948.243734 12.789062 
L 880.981445 12.789062 
z
"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0064", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="79.2" height="18.24" viewBox="0 0 79.2 18.24" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 18.24 
L 79.2 18.24 
L 79.2 0 
L 0 0 
L 0 18.24 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 11.76) scale(0.12 -0.12)">
    <defs>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-32" d="M 319 0 
L 319 172 
Q 319 188 331 206 
L 1325 1306 
Q 1550 1550 1690 1715 
Q 1831 1881 1968 2097 
Q 2106 2313 2186 2536 
Q 2266 2759 2266 3009 
Q 2266 3272 2169 3511 
Q 2072 3750 1880 3894 
Q 1688 4038 1416 4038 
Q 1138 4038 916 3870 
Q 694 3703 603 3438 
Q 628 3444 672 3444 
Q 816 3444 917 3347 
Q 1019 3250 1019 3097 
Q 1019 2950 917 2848 
Q 816 2747 672 2747 
Q 522 2747 420 2851 
Q 319 2956 319 3097 
Q 319 3338 409 3548 
Q 500 3759 670 3923 
Q 841 4088 1055 4175 
Q 1269 4263 1509 4263 
Q 1875 4263 2190 4108 
Q 2506 3953 2690 3670 
Q 2875 3388 2875 3009 
Q 2875 2731 2753 2481 
Q 2631 2231 2440 2026 
Q 2250 1822 1953 1562 
Q 1656 1303 1563 1216 
L 838 519 
L 1453 519 
Q 1906 519 2211 526 
Q 2516 534 2534 550 
Q 2609 631 2688 1141 
L 2875 1141 
L 2694 0 
L 319 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-a2" d="M 538 1600 
Q 538 1691 584 1772 
Q 631 1853 714 1903 
Q 797 1953 891 1953 
Q 981 1953 1064 1903 
Q 1147 1853 1194 1772 
Q 1241 1691 1241 1600 
Q 1241 1456 1139 1351 
Q 1038 1247 891 1247 
Q 747 1247 642 1351 
Q 538 1456 538 1600 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-34" d="M 178 1056 
L 178 1281 
L 2156 4231 
Q 2178 4263 2222 4263 
L 2316 4263 
Q 2388 4263 2388 4191 
L 2388 1281 
L 3016 1281 
L 3016 1056 
L 2388 1056 
L 2388 428 
Q 2388 297 2575 261 
Q 2763 225 3009 225 
L 3009 0 
L 1247 0 
L 1247 225 
Q 1494 225 1681 261 
Q 1869 297 1869 428 
L 1869 1056 
L 178 1056 
z
M 391 1281 
L 1906 1281 
L 1906 3547 
L 391 1281 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-4c" d="M 300 0 
Q 238 0 238 84 
Q 241 100 250 139 
Q 259 178 276 201 
Q 294 225 319 225 
Q 709 225 863 269 
Q 947 297 984 441 
L 1863 3956 
Q 1875 4019 1875 4044 
Q 1875 4113 1797 4122 
Q 1678 4147 1338 4147 
Q 1275 4147 1275 4231 
Q 1297 4313 1309 4342 
Q 1322 4372 1381 4372 
L 3272 4372 
Q 3328 4372 3328 4288 
Q 3319 4222 3306 4184 
Q 3294 4147 3244 4147 
Q 2772 4147 2613 4116 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1516 338 1516 275 
Q 1516 225 1734 225 
L 2328 225 
Q 2831 225 3143 425 
Q 3456 625 3606 876 
Q 3756 1128 3857 1398 
Q 3959 1669 4006 1678 
L 4063 1678 
Q 4128 1678 4128 1594 
L 3559 44 
Q 3550 0 3500 0 
L 300 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-42" d="M 319 0 
Q 256 0 256 84 
Q 259 100 268 137 
Q 278 175 293 200 
Q 309 225 341 225 
Q 522 225 656 234 
Q 791 244 884 269 
Q 959 297 1006 441 
L 1881 3956 
Q 1894 4019 1894 4044 
Q 1894 4113 1819 4122 
Q 1697 4147 1356 4147 
Q 1294 4147 1294 4231 
Q 1297 4247 1306 4286 
Q 1316 4325 1333 4348 
Q 1350 4372 1375 4372 
L 3669 4372 
Q 3878 4372 4083 4320 
Q 4288 4269 4461 4156 
Q 4634 4044 4736 3876 
Q 4838 3709 4838 3488 
Q 4838 3247 4714 3040 
Q 4591 2834 4395 2681 
Q 4200 2528 3973 2429 
Q 3747 2331 3500 2284 
Q 3675 2284 3854 2215 
Q 4034 2147 4175 2028 
Q 4316 1909 4402 1743 
Q 4488 1578 4488 1388 
Q 4488 1003 4219 684 
Q 3950 366 3542 183 
Q 3134 0 2753 0 
L 319 0 
z
M 1497 275 
Q 1497 225 1716 225 
L 2631 225 
Q 2944 225 3231 398 
Q 3519 572 3692 859 
Q 3866 1147 3866 1459 
Q 3866 1650 3786 1820 
Q 3706 1991 3556 2089 
Q 3406 2188 3213 2188 
L 1966 2188 
L 1522 416 
Q 1497 328 1497 275 
z
M 2009 2356 
L 2981 2356 
Q 3288 2356 3577 2512 
Q 3866 2669 4048 2937 
Q 4231 3206 4231 3506 
Q 4231 3784 4057 3965 
Q 3884 4147 3609 4147 
L 2731 4147 
Q 2559 4147 2500 4115 
Q 2441 4084 2400 3928 
L 2009 2356 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-44" d="M 313 0 
Q 250 0 250 84 
Q 253 100 262 139 
Q 272 178 289 201 
Q 306 225 331 225 
Q 722 225 878 269 
Q 959 297 997 441 
L 1875 3956 
Q 1888 4019 1888 4044 
Q 1888 4113 1813 4122 
Q 1691 4147 1350 4147 
Q 1288 4147 1288 4231 
Q 1291 4247 1300 4286 
Q 1309 4325 1326 4348 
Q 1344 4372 1369 4372 
L 3669 4372 
Q 4116 4372 4450 4155 
Q 4784 3938 4962 3570 
Q 5141 3203 5141 2759 
Q 5141 2269 4937 1778 
Q 4734 1288 4368 881 
Q 4003 475 3534 237 
Q 3066 0 2572 0 
L 313 0 
z
M 1509 275 
Q 1509 225 1728 225 
L 2472 225 
Q 2828 225 3159 372 
Q 3491 519 3750 775 
Q 3991 1016 4175 1406 
Q 4359 1797 4461 2222 
Q 4563 2647 4563 3003 
Q 4563 3263 4486 3472 
Q 4409 3681 4270 3831 
Q 4131 3981 3922 4064 
Q 3713 4147 3450 4147 
L 2747 4147 
Q 2572 4147 2515 4117 
Q 2459 4088 2413 3928 
L 1538 416 
Q 1509 338 1509 275 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-39" d="M 722 269 
Q 897 63 1331 63 
Q 1575 63 1786 228 
Q 1997 394 2113 634 
Q 2247 906 2284 1214 
Q 2322 1522 2322 1978 
Q 2213 1719 2008 1553 
Q 1803 1388 1538 1388 
Q 1166 1388 873 1589 
Q 581 1791 425 2120 
Q 269 2450 269 2822 
Q 269 3206 444 3539 
Q 619 3872 928 4067 
Q 1238 4263 1631 4263 
Q 2019 4263 2280 4052 
Q 2541 3841 2678 3508 
Q 2816 3175 2870 2803 
Q 2925 2431 2925 2069 
Q 2925 1575 2744 1061 
Q 2563 547 2202 203 
Q 1841 -141 1331 -141 
Q 953 -141 690 37 
Q 428 216 428 575 
Q 428 706 517 795 
Q 606 884 738 884 
Q 866 884 955 795 
Q 1044 706 1044 575 
Q 1044 450 953 359 
Q 863 269 738 269 
L 722 269 
z
M 1563 1556 
Q 1825 1556 1992 1732 
Q 2159 1909 2234 2171 
Q 2309 2434 2309 2694 
L 2309 2816 
L 2309 2841 
Q 2309 3322 2168 3700 
Q 2028 4078 1631 4078 
Q 1378 4078 1220 3967 
Q 1063 3856 988 3672 
Q 913 3488 892 3278 
Q 872 3069 872 2822 
Q 872 2459 906 2203 
Q 941 1947 1094 1751 
Q 1247 1556 1563 1556 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmr10-31" transform="translate(0 38.18125) scale(0.7)"/>
    <use xlink:href="#Cmr10-32" transform="translate(0 -39.695312) scale(0.7)"/>
    <use xlink:href="#Cmsy10-a2" transform="translate(65.058594 0.68125)"/>
    <use xlink:href="#Cmr10-34" transform="translate(110.302734 38.18125) scale(0.7)"/>
    <use xlink:href="#Cmmi10-4c" transform="translate(145.302734 38.18125) scale(0.7)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(192.915039 38.18125) scale(0.7)"/>
    <use xlink:href="#Cmmi10-44" transform="translate(245.961914 38.18125) scale(0.7)"/>
    <use xlink:href="#Cmr10-39" transform="translate(189.302734 -39.695312) scale(0.7)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(333.920898 0.68125)"/>
    <use xlink:href="#Cmr10-32" transform="translate(429.165039 38.18125) scale(0.7)"/>
    <use xlink:href="#Cmmi10-4c" transform="translate(464.165039 38.18125) scale(0.7)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(511.777344 38.18125) scale(0.7)"/>
    <use xlink:href="#Cmmi10-44" transform="translate(564.824219 38.18125) scale(0.7)"/>
    <use xlink:href="#Cmr10-39" transform="translate(508.165039 -39.695312) scale(0.7)"/>
    <path d="M 0 13.18125 
L 0 19.43125 
L 35 19.43125 
L 35 13.18125 
L 0 13.18125 
z
"/>
    <path d="M 110.302734 13.18125 
L 110.302734 19.43125 
L 303.862305 19.43125 
L 303.862305 13.18125 
L 110.302734 13.18125 
z
"/>
    <path d="M 429.165039 13.18125 
L 429.165039 19.43125 
L 622.724609 19.43125 
L 622.724609 13.18125 
L 429.165039 13.18125 
z
"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0065", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="110.49" height="19.332812" viewBox="0 0 110.49 19.332812" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 19.332812 
L 110.49 19.332812 
L 110.49 0 
L 0 0 
L 0 19.332812 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 14.357344) scale(0.17 -0.17)">
    <defs>
     <path id="Cmmi10-76" d="M 684 722 
Q 684 866 718 1037 
Q 753 1209 787 1320 
Q 822 1431 944 1753 
Q 1066 2075 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1391 1722 1319 1526 
Q 1247 1331 1186 1089 
Q 1125 847 1125 641 
Q 1125 400 1236 248 
Q 1347 97 1581 97 
Q 2025 97 2381 781 
Q 2494 1003 2594 1303 
Q 2694 1603 2694 1791 
Q 2694 1984 2631 2092 
Q 2569 2200 2469 2317 
Q 2369 2434 2369 2503 
Q 2369 2628 2472 2731 
Q 2575 2834 2700 2834 
Q 2853 2834 2920 2693 
Q 2988 2553 2988 2375 
Q 2988 2163 2927 1869 
Q 2866 1575 2758 1259 
Q 2650 944 2559 763 
Q 2138 -72 1575 -72 
Q 1172 -72 928 129 
Q 684 331 684 722 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-33" d="M 609 494 
Q 759 275 1012 169 
Q 1266 63 1556 63 
Q 1928 63 2084 380 
Q 2241 697 2241 1100 
Q 2241 1281 2208 1462 
Q 2175 1644 2097 1800 
Q 2019 1956 1883 2050 
Q 1747 2144 1550 2144 
L 1125 2144 
Q 1069 2144 1069 2203 
L 1069 2259 
Q 1069 2309 1125 2309 
L 1478 2338 
Q 1703 2338 1851 2506 
Q 2000 2675 2069 2917 
Q 2138 3159 2138 3378 
Q 2138 3684 1994 3881 
Q 1850 4078 1556 4078 
Q 1313 4078 1091 3986 
Q 869 3894 738 3706 
Q 750 3709 759 3711 
Q 769 3713 781 3713 
Q 925 3713 1022 3613 
Q 1119 3513 1119 3372 
Q 1119 3234 1022 3134 
Q 925 3034 781 3034 
Q 641 3034 541 3134 
Q 441 3234 441 3372 
Q 441 3647 606 3850 
Q 772 4053 1033 4158 
Q 1294 4263 1556 4263 
Q 1750 4263 1965 4205 
Q 2181 4147 2356 4039 
Q 2531 3931 2642 3762 
Q 2753 3594 2753 3378 
Q 2753 3109 2633 2881 
Q 2513 2653 2303 2487 
Q 2094 2322 1844 2241 
Q 2122 2188 2372 2031 
Q 2622 1875 2773 1631 
Q 2925 1388 2925 1106 
Q 2925 753 2731 467 
Q 2538 181 2222 20 
Q 1906 -141 1556 -141 
Q 1256 -141 954 -26 
Q 653 88 461 316 
Q 269 544 269 863 
Q 269 1022 375 1128 
Q 481 1234 641 1234 
Q 744 1234 830 1186 
Q 916 1138 964 1050 
Q 1013 963 1013 863 
Q 1013 706 903 600 
Q 794 494 641 494 
L 609 494 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-a1" d="M 653 1472 
Q 600 1472 565 1512 
Q 531 1553 531 1600 
Q 531 1647 565 1687 
Q 600 1728 653 1728 
L 4325 1728 
Q 4375 1728 4408 1687 
Q 4441 1647 4441 1600 
Q 4441 1553 4408 1512 
Q 4375 1472 4325 1472 
L 653 1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-2b" d="M 481 1472 
Q 428 1472 393 1512 
Q 359 1553 359 1600 
Q 359 1647 393 1687 
Q 428 1728 481 1728 
L 2363 1728 
L 2363 3616 
Q 2363 3666 2400 3698 
Q 2438 3731 2491 3731 
Q 2538 3731 2578 3698 
Q 2619 3666 2619 3616 
L 2619 1728 
L 4500 1728 
Q 4547 1728 4581 1687 
Q 4616 1647 4616 1600 
Q 4616 1553 4581 1512 
Q 4547 1472 4500 1472 
L 2619 1472 
L 2619 -416 
Q 2619 -466 2578 -498 
Q 2538 -531 2491 -531 
Q 2438 -531 2400 -498 
Q 2363 -466 2363 -416 
L 2363 1472 
L 481 1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-30" d="M 1600 -141 
Q 816 -141 533 504 
Q 250 1150 250 2041 
Q 250 2597 351 3087 
Q 453 3578 754 3920 
Q 1056 4263 1600 4263 
Q 2022 4263 2290 4056 
Q 2559 3850 2700 3523 
Q 2841 3197 2892 2823 
Q 2944 2450 2944 2041 
Q 2944 1491 2842 1011 
Q 2741 531 2444 195 
Q 2147 -141 1600 -141 
z
M 1600 25 
Q 1956 25 2131 390 
Q 2306 756 2347 1200 
Q 2388 1644 2388 2144 
Q 2388 2625 2347 3031 
Q 2306 3438 2132 3767 
Q 1959 4097 1600 4097 
Q 1238 4097 1063 3765 
Q 888 3434 847 3029 
Q 806 2625 806 2144 
Q 806 1788 823 1472 
Q 841 1156 916 820 
Q 991 484 1158 254 
Q 1325 25 1600 25 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-76" transform="translate(0 0.109375)"/>
    <use xlink:href="#Cmr10-33" transform="translate(54.711641 38.373438) scale(0.7)"/>
    <use xlink:href="#Cmsy10-a1" transform="translate(113.647578 0.109375)"/>
    <use xlink:href="#Cmr10-33" transform="translate(208.891719 0.109375)"/>
    <use xlink:href="#Cmmi10-76" transform="translate(258.891719 0.109375)"/>
    <use xlink:href="#Cmr10-2b" transform="translate(324.838984 0.109375)"/>
    <use xlink:href="#Cmr10-31" transform="translate(420.083125 0.109375)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(487.641719 0.109375)"/>
    <use xlink:href="#Cmr10-30" transform="translate(582.885859 0.109375)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0066", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="47.76" height="14.49375" viewBox="0 0 47.76 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 47.76 14.49375 
L 47.76 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmr10-30" d="M 1600 -141 
Q 816 -141 533 504 
Q 250 1150 250 2041 
Q 250 2597 351 3087 
Q 453 3578 754 3920 
Q 1056 4263 1600 4263 
Q 2022 4263 2290 4056 
Q 2559 3850 2700 3523 
Q 2841 3197 2892 2823 
Q 2944 2450 2944 2041 
Q 2944 1491 2842 1011 
Q 2741 531 2444 195 
Q 2147 -141 1600 -141 
z
M 1600 25 
Q 1956 25 2131 390 
Q 2306 756 2347 1200 
Q 2388 1644 2388 2144 
Q 2388 2625 2347 3031 
Q 2306 3438 2132 3767 
Q 1959 4097 1600 4097 
Q 1238 4097 1063 3765 
Q 888 3434 847 3029 
Q 806 2625 806 2144 
Q 806 1788 823 1472 
Q 841 1156 916 820 
Q 991 484 1158 254 
Q 1325 25 1600 25 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3c" d="M 594 1491 
Q 531 1519 531 1600 
Q 531 1681 616 1722 
L 4269 3444 
Q 4294 3456 4313 3456 
Q 4369 3456 4405 3417 
Q 4441 3378 4441 3328 
Q 4441 3250 4366 3206 
L 959 1600 
L 4384 -19 
Q 4441 -38 4441 -128 
Q 4441 -178 4405 -217 
Q 4369 -256 4313 -256 
Q 4294 -256 4269 -244 
L 594 1491 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-76" d="M 684 722 
Q 684 866 718 1037 
Q 753 1209 787 1320 
Q 822 1431 944 1753 
Q 1066 2075 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1391 1722 1319 1526 
Q 1247 1331 1186 1089 
Q 1125 847 1125 641 
Q 1125 400 1236 248 
Q 1347 97 1581 97 
Q 2025 97 2381 781 
Q 2494 1003 2594 1303 
Q 2694 1603 2694 1791 
Q 2694 1984 2631 2092 
Q 2569 2200 2469 2317 
Q 2369 2434 2369 2503 
Q 2369 2628 2472 2731 
Q 2575 2834 2700 2834 
Q 2853 2834 2920 2693 
Q 2988 2553 2988 2375 
Q 2988 2163 2927 1869 
Q 2866 1575 2758 1259 
Q 2650 944 2559 763 
Q 2138 -72 1575 -72 
Q 1172 -72 928 129 
Q 684 331 684 722 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmr10-30" transform="translate(0 0.390625)"/>
    <use xlink:href="#Cmmi10-3c" transform="translate(67.558594 0.390625)"/>
    <use xlink:href="#Cmmi10-76" transform="translate(162.802734 0.390625)"/>
    <use xlink:href="#Cmmi10-3c" transform="translate(228.75 0.390625)"/>
    <use xlink:href="#Cmr10-31" transform="translate(323.994141 0.390625)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0067", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="67.56" height="14.49375" viewBox="0 0 67.56 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 67.56 14.49375 
L 67.56 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-76" d="M 684 722 
Q 684 866 718 1037 
Q 753 1209 787 1320 
Q 822 1431 944 1753 
Q 1066 2075 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1391 1722 1319 1526 
Q 1247 1331 1186 1089 
Q 1125 847 1125 641 
Q 1125 400 1236 248 
Q 1347 97 1581 97 
Q 2025 97 2381 781 
Q 2494 1003 2594 1303 
Q 2694 1603 2694 1791 
Q 2694 1984 2631 2092 
Q 2569 2200 2469 2317 
Q 2369 2434 2369 2503 
Q 2369 2628 2472 2731 
Q 2575 2834 2700 2834 
Q 2853 2834 2920 2693 
Q 2988 2553 2988 2375 
Q 2988 2163 2927 1869 
Q 2866 1575 2758 1259 
Q 2650 944 2559 763 
Q 2138 -72 1575 -72 
Q 1172 -72 928 129 
Q 684 331 684 722 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-30" d="M 1600 -141 
Q 816 -141 533 504 
Q 250 1150 250 2041 
Q 250 2597 351 3087 
Q 453 3578 754 3920 
Q 1056 4263 1600 4263 
Q 2022 4263 2290 4056 
Q 2559 3850 2700 3523 
Q 2841 3197 2892 2823 
Q 2944 2450 2944 2041 
Q 2944 1491 2842 1011 
Q 2741 531 2444 195 
Q 2147 -141 1600 -141 
z
M 1600 25 
Q 1956 25 2131 390 
Q 2306 756 2347 1200 
Q 2388 1644 2388 2144 
Q 2388 2625 2347 3031 
Q 2306 3438 2132 3767 
Q 1959 4097 1600 4097 
Q 1238 4097 1063 3765 
Q 888 3434 847 3029 
Q 806 2625 806 2144 
Q 806 1788 823 1472 
Q 841 1156 916 820 
Q 991 484 1158 254 
Q 1325 25 1600 25 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3a" d="M 538 353 
Q 538 497 644 600 
Q 750 703 891 703 
Q 978 703 1062 656 
Q 1147 609 1194 525 
Q 1241 441 1241 353 
Q 1241 213 1137 106 
Q 1034 0 891 0 
Q 750 0 644 106 
Q 538 213 538 353 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-33" d="M 609 494 
Q 759 275 1012 169 
Q 1266 63 1556 63 
Q 1928 63 2084 380 
Q 2241 697 2241 1100 
Q 2241 1281 2208 1462 
Q 2175 1644 2097 1800 
Q 2019 1956 1883 2050 
Q 1747 2144 1550 2144 
L 1125 2144 
Q 1069 2144 1069 2203 
L 1069 2259 
Q 1069 2309 1125 2309 
L 1478 2338 
Q 1703 2338 1851 2506 
Q 2000 2675 2069 2917 
Q 2138 3159 2138 3378 
Q 2138 3684 1994 3881 
Q 1850 4078 1556 4078 
Q 1313 4078 1091 3986 
Q 869 3894 738 3706 
Q 750 3709 759 3711 
Q 769 3713 781 3713 
Q 925 3713 1022 3613 
Q 1119 3513 1119 3372 
Q 1119 3234 1022 3134 
Q 925 3034 781 3034 
Q 641 3034 541 3134 
Q 441 3234 441 3372 
Q 441 3647 606 3850 
Q 772 4053 1033 4158 
Q 1294 4263 1556 4263 
Q 1750 4263 1965 4205 
Q 2181 4147 2356 4039 
Q 2531 3931 2642 3762 
Q 2753 3594 2753 3378 
Q 2753 3109 2633 2881 
Q 2513 2653 2303 2487 
Q 2094 2322 1844 2241 
Q 2122 2188 2372 2031 
Q 2622 1875 2773 1631 
Q 2925 1388 2925 1106 
Q 2925 753 2731 467 
Q 2538 181 2222 20 
Q 1906 -141 1556 -141 
Q 1256 -141 954 -26 
Q 653 88 461 316 
Q 269 544 269 863 
Q 269 1022 375 1128 
Q 481 1234 641 1234 
Q 744 1234 830 1186 
Q 916 1138 964 1050 
Q 1013 963 1013 863 
Q 1013 706 903 600 
Q 794 494 641 494 
L 609 494 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-34" d="M 178 1056 
L 178 1281 
L 2156 4231 
Q 2178 4263 2222 4263 
L 2316 4263 
Q 2388 4263 2388 4191 
L 2388 1281 
L 3016 1281 
L 3016 1056 
L 2388 1056 
L 2388 428 
Q 2388 297 2575 261 
Q 2763 225 3009 225 
L 3009 0 
L 1247 0 
L 1247 225 
Q 1494 225 1681 261 
Q 1869 297 1869 428 
L 1869 1056 
L 178 1056 
z
M 391 1281 
L 1906 1281 
L 1906 3547 
L 391 1281 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-37" d="M 1113 166 
Q 1113 522 1175 862 
Q 1238 1203 1358 1536 
Q 1478 1869 1648 2189 
Q 1819 2509 2022 2791 
L 2606 3603 
L 1875 3603 
Q 738 3603 703 3572 
Q 619 3469 544 2981 
L 359 2981 
L 569 4325 
L 756 4325 
L 756 4306 
Q 756 4191 1147 4156 
Q 1538 4122 1913 4122 
L 3103 4122 
L 3103 3956 
Q 3103 3950 3101 3947 
Q 3100 3944 3097 3938 
L 2216 2700 
Q 1891 2219 1809 1631 
Q 1728 1044 1728 166 
Q 1728 41 1637 -50 
Q 1547 -141 1422 -141 
Q 1294 -141 1203 -50 
Q 1113 41 1113 166 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-32" d="M 319 0 
L 319 172 
Q 319 188 331 206 
L 1325 1306 
Q 1550 1550 1690 1715 
Q 1831 1881 1968 2097 
Q 2106 2313 2186 2536 
Q 2266 2759 2266 3009 
Q 2266 3272 2169 3511 
Q 2072 3750 1880 3894 
Q 1688 4038 1416 4038 
Q 1138 4038 916 3870 
Q 694 3703 603 3438 
Q 628 3444 672 3444 
Q 816 3444 917 3347 
Q 1019 3250 1019 3097 
Q 1019 2950 917 2848 
Q 816 2747 672 2747 
Q 522 2747 420 2851 
Q 319 2956 319 3097 
Q 319 3338 409 3548 
Q 500 3759 670 3923 
Q 841 4088 1055 4175 
Q 1269 4263 1509 4263 
Q 1875 4263 2190 4108 
Q 2506 3953 2690 3670 
Q 2875 3388 2875 3009 
Q 2875 2731 2753 2481 
Q 2631 2231 2440 2026 
Q 2250 1822 1953 1562 
Q 1656 1303 1563 1216 
L 838 519 
L 1453 519 
Q 1906 519 2211 526 
Q 2516 534 2534 550 
Q 2609 631 2688 1141 
L 2875 1141 
L 2694 0 
L 319 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-39" d="M 722 269 
Q 897 63 1331 63 
Q 1575 63 1786 228 
Q 1997 394 2113 634 
Q 2247 906 2284 1214 
Q 2322 1522 2322 1978 
Q 2213 1719 2008 1553 
Q 1803 1388 1538 1388 
Q 1166 1388 873 1589 
Q 581 1791 425 2120 
Q 269 2450 269 2822 
Q 269 3206 444 3539 
Q 619 3872 928 4067 
Q 1238 4263 1631 4263 
Q 2019 4263 2280 4052 
Q 2541 3841 2678 3508 
Q 2816 3175 2870 2803 
Q 2925 2431 2925 2069 
Q 2925 1575 2744 1061 
Q 2563 547 2202 203 
Q 1841 -141 1331 -141 
Q 953 -141 690 37 
Q 428 216 428 575 
Q 428 706 517 795 
Q 606 884 738 884 
Q 866 884 955 795 
Q 1044 706 1044 575 
Q 1044 450 953 359 
Q 863 269 738 269 
L 722 269 
z
M 1563 1556 
Q 1825 1556 1992 1732 
Q 2159 1909 2234 2171 
Q 2309 2434 2309 2694 
L 2309 2816 
L 2309 2841 
Q 2309 3322 2168 3700 
Q 2028 4078 1631 4078 
Q 1378 4078 1220 3967 
Q 1063 3856 988 3672 
Q 913 3488 892 3278 
Q 872 3069 872 2822 
Q 872 2459 906 2203 
Q 941 1947 1094 1751 
Q 1247 1556 1563 1556 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-36" d="M 1600 -141 
Q 1203 -141 937 70 
Q 672 281 526 617 
Q 381 953 325 1322 
Q 269 1691 269 2069 
Q 269 2575 466 3084 
Q 663 3594 1045 3928 
Q 1428 4263 1953 4263 
Q 2172 4263 2361 4180 
Q 2550 4097 2658 3936 
Q 2766 3775 2766 3547 
Q 2766 3416 2677 3327 
Q 2588 3238 2456 3238 
Q 2331 3238 2240 3328 
Q 2150 3419 2150 3547 
Q 2150 3672 2240 3762 
Q 2331 3853 2456 3853 
L 2491 3853 
Q 2409 3969 2261 4023 
Q 2113 4078 1953 4078 
Q 1759 4078 1595 3993 
Q 1431 3909 1300 3765 
Q 1169 3622 1081 3448 
Q 994 3275 945 3053 
Q 897 2831 884 2637 
Q 872 2444 872 2150 
Q 984 2413 1190 2580 
Q 1397 2747 1656 2747 
Q 1941 2747 2175 2631 
Q 2409 2516 2578 2311 
Q 2747 2106 2836 1843 
Q 2925 1581 2925 1313 
Q 2925 938 2758 598 
Q 2591 259 2287 59 
Q 1984 -141 1600 -141 
z
M 1600 63 
Q 1847 63 1997 175 
Q 2147 288 2217 473 
Q 2288 659 2305 848 
Q 2322 1038 2322 1313 
Q 2322 1675 2287 1931 
Q 2253 2188 2100 2383 
Q 1947 2578 1631 2578 
Q 1372 2578 1205 2403 
Q 1038 2228 961 1961 
Q 884 1694 884 1447 
Q 884 1363 891 1319 
Q 891 1309 889 1303 
Q 888 1297 884 1288 
Q 884 1013 940 731 
Q 997 450 1156 256 
Q 1316 63 1600 63 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-76" transform="translate(0 0.421875)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(65.947266 0.421875)"/>
    <use xlink:href="#Cmr10-30" transform="translate(161.191406 0.421875)"/>
    <use xlink:href="#Cmmi10-3a" transform="translate(211.191406 0.421875)"/>
    <use xlink:href="#Cmr10-33" transform="translate(238.876953 0.421875)"/>
    <use xlink:href="#Cmr10-34" transform="translate(288.876953 0.421875)"/>
    <use xlink:href="#Cmr10-37" transform="translate(338.876953 0.421875)"/>
    <use xlink:href="#Cmr10-32" transform="translate(388.876953 0.421875)"/>
    <use xlink:href="#Cmr10-39" transform="translate(438.876953 0.421875)"/>
    <use xlink:href="#Cmr10-36" transform="translate(488.876953 0.421875)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0068", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="32.4" height="14.49375" viewBox="0 0 32.4 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 32.4 14.49375 
L 32.4 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-44" d="M 313 0 
Q 250 0 250 84 
Q 253 100 262 139 
Q 272 178 289 201 
Q 306 225 331 225 
Q 722 225 878 269 
Q 959 297 997 441 
L 1875 3956 
Q 1888 4019 1888 4044 
Q 1888 4113 1813 4122 
Q 1691 4147 1350 4147 
Q 1288 4147 1288 4231 
Q 1291 4247 1300 4286 
Q 1309 4325 1326 4348 
Q 1344 4372 1369 4372 
L 3669 4372 
Q 4116 4372 4450 4155 
Q 4784 3938 4962 3570 
Q 5141 3203 5141 2759 
Q 5141 2269 4937 1778 
Q 4734 1288 4368 881 
Q 4003 475 3534 237 
Q 3066 0 2572 0 
L 313 0 
z
M 1509 275 
Q 1509 225 1728 225 
L 2472 225 
Q 2828 225 3159 372 
Q 3491 519 3750 775 
Q 3991 1016 4175 1406 
Q 4359 1797 4461 2222 
Q 4563 2647 4563 3003 
Q 4563 3263 4486 3472 
Q 4409 3681 4270 3831 
Q 4131 3981 3922 4064 
Q 3713 4147 3450 4147 
L 2747 4147 
Q 2572 4147 2515 4117 
Q 2459 4088 2413 3928 
L 1538 416 
Q 1509 338 1509 275 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-44" transform="translate(0 0.6875)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(100.273438 0.6875)"/>
    <use xlink:href="#Cmr10-31" transform="translate(195.517578 0.6875)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0069", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="196.68" height="19.88" viewBox="0 0 196.68 19.88" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 19.88 
L 196.68 19.88 
L 196.68 0 
L 0 0 
L 0 19.88 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 14.19) scale(0.17 -0.17)">
    <defs>
     <path id="Cmmi10-64" d="M 1113 -72 
Q 709 -72 476 233 
Q 244 538 244 953 
Q 244 1363 456 1803 
Q 669 2244 1030 2536 
Q 1391 2828 1806 2828 
Q 1994 2828 2145 2723 
Q 2297 2619 2381 2444 
L 2741 3872 
Q 2766 3981 2772 4044 
Q 2772 4147 2356 4147 
Q 2291 4147 2291 4231 
Q 2294 4247 2305 4287 
Q 2316 4328 2333 4350 
Q 2350 4372 2381 4372 
L 3244 4441 
Q 3322 4441 3322 4359 
L 2400 678 
Q 2356 572 2356 372 
Q 2356 97 2541 97 
Q 2741 97 2845 351 
Q 2950 606 3022 941 
Q 3034 978 3072 978 
L 3150 978 
Q 3175 978 3190 956 
Q 3206 934 3206 916 
Q 3094 469 2961 198 
Q 2828 -72 2528 -72 
Q 2313 -72 2147 54 
Q 1981 181 1941 391 
Q 1528 -72 1113 -72 
z
M 1119 97 
Q 1350 97 1567 270 
Q 1784 444 1941 678 
Q 1947 684 1947 703 
L 2297 2113 
Q 2259 2338 2131 2500 
Q 2003 2663 1791 2663 
Q 1575 2663 1389 2486 
Q 1203 2309 1075 2069 
Q 950 1813 836 1366 
Q 722 919 722 672 
Q 722 450 817 273 
Q 913 97 1119 97 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-28" d="M 1984 -1588 
Q 1628 -1306 1370 -942 
Q 1113 -578 948 -165 
Q 784 247 703 697 
Q 622 1147 622 1600 
Q 622 2059 703 2509 
Q 784 2959 951 3375 
Q 1119 3791 1378 4153 
Q 1638 4516 1984 4788 
Q 1984 4800 2016 4800 
L 2075 4800 
Q 2094 4800 2109 4783 
Q 2125 4766 2125 4744 
Q 2125 4716 2113 4703 
Q 1800 4397 1592 4047 
Q 1384 3697 1257 3301 
Q 1131 2906 1075 2482 
Q 1019 2059 1019 1600 
Q 1019 -434 2106 -1491 
Q 2125 -1509 2125 -1544 
Q 2125 -1559 2108 -1579 
Q 2091 -1600 2075 -1600 
L 2016 -1600 
Q 1984 -1600 1984 -1588 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-a1" d="M 653 1472 
Q 600 1472 565 1512 
Q 531 1553 531 1600 
Q 531 1647 565 1687 
Q 600 1728 653 1728 
L 4325 1728 
Q 4375 1728 4408 1687 
Q 4441 1647 4441 1600 
Q 4441 1553 4408 1512 
Q 4375 1472 4325 1472 
L 653 1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-76" d="M 684 722 
Q 684 866 718 1037 
Q 753 1209 787 1320 
Q 822 1431 944 1753 
Q 1066 2075 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1391 1722 1319 1526 
Q 1247 1331 1186 1089 
Q 1125 847 1125 641 
Q 1125 400 1236 248 
Q 1347 97 1581 97 
Q 2025 97 2381 781 
Q 2494 1003 2594 1303 
Q 2694 1603 2694 1791 
Q 2694 1984 2631 2092 
Q 2569 2200 2469 2317 
Q 2369 2434 2369 2503 
Q 2369 2628 2472 2731 
Q 2575 2834 2700 2834 
Q 2853 2834 2920 2693 
Q 2988 2553 2988 2375 
Q 2988 2163 2927 1869 
Q 2866 1575 2758 1259 
Q 2650 944 2559 763 
Q 2138 -72 1575 -72 
Q 1172 -72 928 129 
Q 684 331 684 722 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-29" d="M 416 -1600 
Q 359 -1600 359 -1544 
Q 359 -1516 372 -1503 
Q 1466 -434 1466 1600 
Q 1466 3634 384 4691 
Q 359 4706 359 4744 
Q 359 4766 376 4783 
Q 394 4800 416 4800 
L 475 4800 
Q 494 4800 506 4788 
Q 966 4425 1272 3906 
Q 1578 3388 1720 2800 
Q 1863 2213 1863 1600 
Q 1863 1147 1786 708 
Q 1709 269 1542 -157 
Q 1375 -584 1119 -945 
Q 863 -1306 506 -1588 
Q 494 -1600 475 -1600 
L 416 -1600 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-44" d="M 313 0 
Q 250 0 250 84 
Q 253 100 262 139 
Q 272 178 289 201 
Q 306 225 331 225 
Q 722 225 878 269 
Q 959 297 997 441 
L 1875 3956 
Q 1888 4019 1888 4044 
Q 1888 4113 1813 4122 
Q 1691 4147 1350 4147 
Q 1288 4147 1288 4231 
Q 1291 4247 1300 4286 
Q 1309 4325 1326 4348 
Q 1344 4372 1369 4372 
L 3669 4372 
Q 4116 4372 4450 4155 
Q 4784 3938 4962 3570 
Q 5141 3203 5141 2759 
Q 5141 2269 4937 1778 
Q 4734 1288 4368 881 
Q 4003 475 3534 237 
Q 3066 0 2572 0 
L 313 0 
z
M 1509 275 
Q 1509 225 1728 225 
L 2472 225 
Q 2828 225 3159 372 
Q 3491 519 3750 775 
Q 3991 1016 4175 1406 
Q 4359 1797 4461 2222 
Q 4563 2647 4563 3003 
Q 4563 3263 4486 3472 
Q 4409 3681 4270 3831 
Q 4131 3981 3922 4064 
Q 3713 4147 3450 4147 
L 2747 4147 
Q 2572 4147 2515 4117 
Q 2459 4088 2413 3928 
L 1538 416 
Q 1509 338 1509 275 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-30" d="M 1600 -141 
Q 816 -141 533 504 
Q 250 1150 250 2041 
Q 250 2597 351 3087 
Q 453 3578 754 3920 
Q 1056 4263 1600 4263 
Q 2022 4263 2290 4056 
Q 2559 3850 2700 3523 
Q 2841 3197 2892 2823 
Q 2944 2450 2944 2041 
Q 2944 1491 2842 1011 
Q 2741 531 2444 195 
Q 2147 -141 1600 -141 
z
M 1600 25 
Q 1956 25 2131 390 
Q 2306 756 2347 1200 
Q 2388 1644 2388 2144 
Q 2388 2625 2347 3031 
Q 2306 3438 2132 3767 
Q 1959 4097 1600 4097 
Q 1238 4097 1063 3765 
Q 888 3434 847 3029 
Q 806 2625 806 2144 
Q 806 1788 823 1472 
Q 841 1156 916 820 
Q 991 484 1158 254 
Q 1325 25 1600 25 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3a" d="M 538 353 
Q 538 497 644 600 
Q 750 703 891 703 
Q 978 703 1062 656 
Q 1147 609 1194 525 
Q 1241 441 1241 353 
Q 1241 213 1137 106 
Q 1034 0 891 0 
Q 750 0 644 106 
Q 538 213 538 353 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-36" d="M 1600 -141 
Q 1203 -141 937 70 
Q 672 281 526 617 
Q 381 953 325 1322 
Q 269 1691 269 2069 
Q 269 2575 466 3084 
Q 663 3594 1045 3928 
Q 1428 4263 1953 4263 
Q 2172 4263 2361 4180 
Q 2550 4097 2658 3936 
Q 2766 3775 2766 3547 
Q 2766 3416 2677 3327 
Q 2588 3238 2456 3238 
Q 2331 3238 2240 3328 
Q 2150 3419 2150 3547 
Q 2150 3672 2240 3762 
Q 2331 3853 2456 3853 
L 2491 3853 
Q 2409 3969 2261 4023 
Q 2113 4078 1953 4078 
Q 1759 4078 1595 3993 
Q 1431 3909 1300 3765 
Q 1169 3622 1081 3448 
Q 994 3275 945 3053 
Q 897 2831 884 2637 
Q 872 2444 872 2150 
Q 984 2413 1190 2580 
Q 1397 2747 1656 2747 
Q 1941 2747 2175 2631 
Q 2409 2516 2578 2311 
Q 2747 2106 2836 1843 
Q 2925 1581 2925 1313 
Q 2925 938 2758 598 
Q 2591 259 2287 59 
Q 1984 -141 1600 -141 
z
M 1600 63 
Q 1847 63 1997 175 
Q 2147 288 2217 473 
Q 2288 659 2305 848 
Q 2322 1038 2322 1313 
Q 2322 1675 2287 1931 
Q 2253 2188 2100 2383 
Q 1947 2578 1631 2578 
Q 1372 2578 1205 2403 
Q 1038 2228 961 1961 
Q 884 1694 884 1447 
Q 884 1363 891 1319 
Q 891 1309 889 1303 
Q 888 1297 884 1288 
Q 884 1013 940 731 
Q 997 450 1156 256 
Q 1316 63 1600 63 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-35" d="M 556 728 
Q 622 541 758 387 
Q 894 234 1080 148 
Q 1266 63 1466 63 
Q 1928 63 2103 422 
Q 2278 781 2278 1294 
Q 2278 1516 2270 1667 
Q 2263 1819 2228 1959 
Q 2169 2184 2020 2353 
Q 1872 2522 1656 2522 
Q 1441 2522 1286 2456 
Q 1131 2391 1034 2303 
Q 938 2216 863 2119 
Q 788 2022 769 2016 
L 697 2016 
Q 681 2016 657 2036 
Q 634 2056 634 2075 
L 634 4213 
Q 634 4228 654 4245 
Q 675 4263 697 4263 
L 716 4263 
Q 1147 4056 1631 4056 
Q 2106 4056 2547 4263 
L 2566 4263 
Q 2588 4263 2606 4247 
Q 2625 4231 2625 4213 
L 2625 4153 
Q 2625 4122 2613 4122 
Q 2394 3831 2064 3668 
Q 1734 3506 1381 3506 
Q 1125 3506 856 3578 
L 856 2369 
Q 1069 2541 1236 2614 
Q 1403 2688 1663 2688 
Q 2016 2688 2295 2484 
Q 2575 2281 2725 1954 
Q 2875 1628 2875 1288 
Q 2875 903 2686 575 
Q 2497 247 2172 53 
Q 1847 -141 1466 -141 
Q 1150 -141 886 21 
Q 622 184 470 459 
Q 319 734 319 1044 
Q 319 1188 412 1278 
Q 506 1369 647 1369 
Q 788 1369 883 1276 
Q 978 1184 978 1044 
Q 978 906 883 811 
Q 788 716 647 716 
Q 625 716 597 720 
Q 569 725 556 728 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-32" d="M 319 0 
L 319 172 
Q 319 188 331 206 
L 1325 1306 
Q 1550 1550 1690 1715 
Q 1831 1881 1968 2097 
Q 2106 2313 2186 2536 
Q 2266 2759 2266 3009 
Q 2266 3272 2169 3511 
Q 2072 3750 1880 3894 
Q 1688 4038 1416 4038 
Q 1138 4038 916 3870 
Q 694 3703 603 3438 
Q 628 3444 672 3444 
Q 816 3444 917 3347 
Q 1019 3250 1019 3097 
Q 1019 2950 917 2848 
Q 816 2747 672 2747 
Q 522 2747 420 2851 
Q 319 2956 319 3097 
Q 319 3338 409 3548 
Q 500 3759 670 3923 
Q 841 4088 1055 4175 
Q 1269 4263 1509 4263 
Q 1875 4263 2190 4108 
Q 2506 3953 2690 3670 
Q 2875 3388 2875 3009 
Q 2875 2731 2753 2481 
Q 2631 2231 2440 2026 
Q 2250 1822 1953 1562 
Q 1656 1303 1563 1216 
L 838 519 
L 1453 519 
Q 1906 519 2211 526 
Q 2516 534 2534 550 
Q 2609 631 2688 1141 
L 2875 1141 
L 2694 0 
L 319 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-37" d="M 1113 166 
Q 1113 522 1175 862 
Q 1238 1203 1358 1536 
Q 1478 1869 1648 2189 
Q 1819 2509 2022 2791 
L 2606 3603 
L 1875 3603 
Q 738 3603 703 3572 
Q 619 3469 544 2981 
L 359 2981 
L 569 4325 
L 756 4325 
L 756 4306 
Q 756 4191 1147 4156 
Q 1538 4122 1913 4122 
L 3103 4122 
L 3103 3956 
Q 3103 3950 3101 3947 
Q 3100 3944 3097 3938 
L 2216 2700 
Q 1891 2219 1809 1631 
Q 1728 1044 1728 166 
Q 1728 41 1637 -50 
Q 1547 -141 1422 -141 
Q 1294 -141 1203 -50 
Q 1113 41 1113 166 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-34" d="M 178 1056 
L 178 1281 
L 2156 4231 
Q 2178 4263 2222 4263 
L 2316 4263 
Q 2388 4263 2388 4191 
L 2388 1281 
L 3016 1281 
L 3016 1056 
L 2388 1056 
L 2388 428 
Q 2388 297 2575 261 
Q 2763 225 3009 225 
L 3009 0 
L 1247 0 
L 1247 225 
Q 1494 225 1681 261 
Q 1869 297 1869 428 
L 1869 1056 
L 178 1056 
z
M 391 1281 
L 1906 1281 
L 1906 3547 
L 391 1281 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-6d" d="M 191 0 
L 191 225 
Q 409 225 550 259 
Q 691 294 691 428 
L 691 2175 
Q 691 2347 639 2423 
Q 588 2500 491 2517 
Q 394 2534 191 2534 
L 191 2759 
L 1119 2828 
L 1119 2203 
Q 1247 2478 1498 2653 
Q 1750 2828 2047 2828 
Q 2784 2828 2913 2228 
Q 3041 2497 3287 2662 
Q 3534 2828 3828 2828 
Q 4119 2828 4317 2734 
Q 4516 2641 4616 2448 
Q 4716 2256 4716 1966 
L 4716 428 
Q 4716 294 4858 259 
Q 5000 225 5216 225 
L 5216 0 
L 3750 0 
L 3750 225 
Q 3969 225 4109 259 
Q 4250 294 4250 428 
L 4250 1947 
Q 4250 2269 4159 2466 
Q 4069 2663 3788 2663 
Q 3419 2663 3178 2366 
Q 2938 2069 2938 1691 
L 2938 428 
Q 2938 294 3078 259 
Q 3219 225 3438 225 
L 3438 0 
L 1972 0 
L 1972 225 
Q 2191 225 2331 259 
Q 2472 294 2472 428 
L 2472 1947 
Q 2472 2259 2381 2461 
Q 2291 2663 2009 2663 
Q 1638 2663 1398 2366 
Q 1159 2069 1159 1691 
L 1159 428 
Q 1159 294 1300 259 
Q 1441 225 1656 225 
L 1656 0 
L 191 0 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-64"/>
    <use xlink:href="#Cmr10-3d" transform="translate(69.560547 0)"/>
    <use xlink:href="#Cmr10-28" transform="translate(164.804688 0)"/>
    <use xlink:href="#Cmr10-31" transform="translate(203.623047 0)"/>
    <use xlink:href="#Cmsy10-a1" transform="translate(271.181641 0)"/>
    <use xlink:href="#Cmmi10-76" transform="translate(366.425781 0)"/>
    <use xlink:href="#Cmr10-29" transform="translate(414.814453 0)"/>
    <use xlink:href="#Cmmi10-44" transform="translate(453.632812 0)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(553.90625 0)"/>
    <use xlink:href="#Cmr10-30" transform="translate(649.150391 0)"/>
    <use xlink:href="#Cmmi10-3a" transform="translate(699.150391 0)"/>
    <use xlink:href="#Cmr10-36" transform="translate(726.835938 0)"/>
    <use xlink:href="#Cmr10-35" transform="translate(776.835938 0)"/>
    <use xlink:href="#Cmr10-32" transform="translate(826.835938 0)"/>
    <use xlink:href="#Cmr10-37" transform="translate(876.835938 0)"/>
    <use xlink:href="#Cmr10-30" transform="translate(926.835938 0)"/>
    <use xlink:href="#Cmr10-34" transform="translate(976.835938 0)"/>
    <use xlink:href="#Cmr10-6d" transform="translate(1056.099968 0)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0070", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="8.76" height="14.49375" viewBox="0 0 8.76 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 8.76 14.49375 
L 8.76 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-76" d="M 684 722 
Q 684 866 718 1037 
Q 753 1209 787 1320 
Q 822 1431 944 1753 
Q 1066 2075 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1391 1722 1319 1526 
Q 1247 1331 1186 1089 
Q 1125 847 1125 641 
Q 1125 400 1236 248 
Q 1347 97 1581 97 
Q 2025 97 2381 781 
Q 2494 1003 2594 1303 
Q 2694 1603 2694 1791 
Q 2694 1984 2631 2092 
Q 2569 2200 2469 2317 
Q 2369 2434 2369 2503 
Q 2369 2628 2472 2731 
Q 2575 2834 2700 2834 
Q 2853 2834 2920 2693 
Q 2988 2553 2988 2375 
Q 2988 2163 2927 1869 
Q 2866 1575 2758 1259 
Q 2650 944 2559 763 
Q 2138 -72 1575 -72 
Q 1172 -72 928 129 
Q 684 331 684 722 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-76" transform="translate(0 0.71875)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0071", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="49.56" height="14.49375" viewBox="0 0 49.56 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 49.56 14.49375 
L 49.56 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-76" d="M 684 722 
Q 684 866 718 1037 
Q 753 1209 787 1320 
Q 822 1431 944 1753 
Q 1066 2075 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1391 1722 1319 1526 
Q 1247 1331 1186 1089 
Q 1125 847 1125 641 
Q 1125 400 1236 248 
Q 1347 97 1581 97 
Q 2025 97 2381 781 
Q 2494 1003 2594 1303 
Q 2694 1603 2694 1791 
Q 2694 1984 2631 2092 
Q 2569 2200 2469 2317 
Q 2369 2434 2369 2503 
Q 2369 2628 2472 2731 
Q 2575 2834 2700 2834 
Q 2853 2834 2920 2693 
Q 2988 2553 2988 2375 
Q 2988 2163 2927 1869 
Q 2866 1575 2758 1259 
Q 2650 944 2559 763 
Q 2138 -72 1575 -72 
Q 1172 -72 928 129 
Q 684 331 684 722 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-30" d="M 1600 -141 
Q 816 -141 533 504 
Q 250 1150 250 2041 
Q 250 2597 351 3087 
Q 453 3578 754 3920 
Q 1056 4263 1600 4263 
Q 2022 4263 2290 4056 
Q 2559 3850 2700 3523 
Q 2841 3197 2892 2823 
Q 2944 2450 2944 2041 
Q 2944 1491 2842 1011 
Q 2741 531 2444 195 
Q 2147 -141 1600 -141 
z
M 1600 25 
Q 1956 25 2131 390 
Q 2306 756 2347 1200 
Q 2388 1644 2388 2144 
Q 2388 2625 2347 3031 
Q 2306 3438 2132 3767 
Q 1959 4097 1600 4097 
Q 1238 4097 1063 3765 
Q 888 3434 847 3029 
Q 806 2625 806 2144 
Q 806 1788 823 1472 
Q 841 1156 916 820 
Q 991 484 1158 254 
Q 1325 25 1600 25 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3a" d="M 538 353 
Q 538 497 644 600 
Q 750 703 891 703 
Q 978 703 1062 656 
Q 1147 609 1194 525 
Q 1241 441 1241 353 
Q 1241 213 1137 106 
Q 1034 0 891 0 
Q 750 0 644 106 
Q 538 213 538 353 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-33" d="M 609 494 
Q 759 275 1012 169 
Q 1266 63 1556 63 
Q 1928 63 2084 380 
Q 2241 697 2241 1100 
Q 2241 1281 2208 1462 
Q 2175 1644 2097 1800 
Q 2019 1956 1883 2050 
Q 1747 2144 1550 2144 
L 1125 2144 
Q 1069 2144 1069 2203 
L 1069 2259 
Q 1069 2309 1125 2309 
L 1478 2338 
Q 1703 2338 1851 2506 
Q 2000 2675 2069 2917 
Q 2138 3159 2138 3378 
Q 2138 3684 1994 3881 
Q 1850 4078 1556 4078 
Q 1313 4078 1091 3986 
Q 869 3894 738 3706 
Q 750 3709 759 3711 
Q 769 3713 781 3713 
Q 925 3713 1022 3613 
Q 1119 3513 1119 3372 
Q 1119 3234 1022 3134 
Q 925 3034 781 3034 
Q 641 3034 541 3134 
Q 441 3234 441 3372 
Q 441 3647 606 3850 
Q 772 4053 1033 4158 
Q 1294 4263 1556 4263 
Q 1750 4263 1965 4205 
Q 2181 4147 2356 4039 
Q 2531 3931 2642 3762 
Q 2753 3594 2753 3378 
Q 2753 3109 2633 2881 
Q 2513 2653 2303 2487 
Q 2094 2322 1844 2241 
Q 2122 2188 2372 2031 
Q 2622 1875 2773 1631 
Q 2925 1388 2925 1106 
Q 2925 753 2731 467 
Q 2538 181 2222 20 
Q 1906 -141 1556 -141 
Q 1256 -141 954 -26 
Q 653 88 461 316 
Q 269 544 269 863 
Q 269 1022 375 1128 
Q 481 1234 641 1234 
Q 744 1234 830 1186 
Q 916 1138 964 1050 
Q 1013 963 1013 863 
Q 1013 706 903 600 
Q 794 494 641 494 
L 609 494 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-34" d="M 178 1056 
L 178 1281 
L 2156 4231 
Q 2178 4263 2222 4263 
L 2316 4263 
Q 2388 4263 2388 4191 
L 2388 1281 
L 3016 1281 
L 3016 1056 
L 2388 1056 
L 2388 428 
Q 2388 297 2575 261 
Q 2763 225 3009 225 
L 3009 0 
L 1247 0 
L 1247 225 
Q 1494 225 1681 261 
Q 1869 297 1869 428 
L 1869 1056 
L 178 1056 
z
M 391 1281 
L 1906 1281 
L 1906 3547 
L 391 1281 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-37" d="M 1113 166 
Q 1113 522 1175 862 
Q 1238 1203 1358 1536 
Q 1478 1869 1648 2189 
Q 1819 2509 2022 2791 
L 2606 3603 
L 1875 3603 
Q 738 3603 703 3572 
Q 619 3469 544 2981 
L 359 2981 
L 569 4325 
L 756 4325 
L 756 4306 
Q 756 4191 1147 4156 
Q 1538 4122 1913 4122 
L 3103 4122 
L 3103 3956 
Q 3103 3950 3101 3947 
Q 3100 3944 3097 3938 
L 2216 2700 
Q 1891 2219 1809 1631 
Q 1728 1044 1728 166 
Q 1728 41 1637 -50 
Q 1547 -141 1422 -141 
Q 1294 -141 1203 -50 
Q 1113 41 1113 166 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-76" transform="translate(0 0.421875)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(65.947266 0.421875)"/>
    <use xlink:href="#Cmr10-30" transform="translate(161.191406 0.421875)"/>
    <use xlink:href="#Cmmi10-3a" transform="translate(211.191406 0.421875)"/>
    <use xlink:href="#Cmr10-33" transform="translate(238.876953 0.421875)"/>
    <use xlink:href="#Cmr10-34" transform="translate(288.876953 0.421875)"/>
    <use xlink:href="#Cmr10-37" transform="translate(338.876953 0.421875)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0072", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="78.84" height="14.49375" viewBox="0 0 78.84 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 78.84 14.49375 
L 78.84 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-76" d="M 684 722 
Q 684 866 718 1037 
Q 753 1209 787 1320 
Q 822 1431 944 1753 
Q 1066 2075 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1391 1722 1319 1526 
Q 1247 1331 1186 1089 
Q 1125 847 1125 641 
Q 1125 400 1236 248 
Q 1347 97 1581 97 
Q 2025 97 2381 781 
Q 2494 1003 2594 1303 
Q 2694 1603 2694 1791 
Q 2694 1984 2631 2092 
Q 2569 2200 2469 2317 
Q 2369 2434 2369 2503 
Q 2369 2628 2472 2731 
Q 2575 2834 2700 2834 
Q 2853 2834 2920 2693 
Q 2988 2553 2988 2375 
Q 2988 2163 2927 1869 
Q 2866 1575 2758 1259 
Q 2650 944 2559 763 
Q 2138 -72 1575 -72 
Q 1172 -72 928 129 
Q 684 331 684 722 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-33" d="M 609 494 
Q 759 275 1012 169 
Q 1266 63 1556 63 
Q 1928 63 2084 380 
Q 2241 697 2241 1100 
Q 2241 1281 2208 1462 
Q 2175 1644 2097 1800 
Q 2019 1956 1883 2050 
Q 1747 2144 1550 2144 
L 1125 2144 
Q 1069 2144 1069 2203 
L 1069 2259 
Q 1069 2309 1125 2309 
L 1478 2338 
Q 1703 2338 1851 2506 
Q 2000 2675 2069 2917 
Q 2138 3159 2138 3378 
Q 2138 3684 1994 3881 
Q 1850 4078 1556 4078 
Q 1313 4078 1091 3986 
Q 869 3894 738 3706 
Q 750 3709 759 3711 
Q 769 3713 781 3713 
Q 925 3713 1022 3613 
Q 1119 3513 1119 3372 
Q 1119 3234 1022 3134 
Q 925 3034 781 3034 
Q 641 3034 541 3134 
Q 441 3234 441 3372 
Q 441 3647 606 3850 
Q 772 4053 1033 4158 
Q 1294 4263 1556 4263 
Q 1750 4263 1965 4205 
Q 2181 4147 2356 4039 
Q 2531 3931 2642 3762 
Q 2753 3594 2753 3378 
Q 2753 3109 2633 2881 
Q 2513 2653 2303 2487 
Q 2094 2322 1844 2241 
Q 2122 2188 2372 2031 
Q 2622 1875 2773 1631 
Q 2925 1388 2925 1106 
Q 2925 753 2731 467 
Q 2538 181 2222 20 
Q 1906 -141 1556 -141 
Q 1256 -141 954 -26 
Q 653 88 461 316 
Q 269 544 269 863 
Q 269 1022 375 1128 
Q 481 1234 641 1234 
Q 744 1234 830 1186 
Q 916 1138 964 1050 
Q 1013 963 1013 863 
Q 1013 706 903 600 
Q 794 494 641 494 
L 609 494 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-a1" d="M 653 1472 
Q 600 1472 565 1512 
Q 531 1553 531 1600 
Q 531 1647 565 1687 
Q 600 1728 653 1728 
L 4325 1728 
Q 4375 1728 4408 1687 
Q 4441 1647 4441 1600 
Q 4441 1553 4408 1512 
Q 4375 1472 4325 1472 
L 653 1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-2b" d="M 481 1472 
Q 428 1472 393 1512 
Q 359 1553 359 1600 
Q 359 1647 393 1687 
Q 428 1728 481 1728 
L 2363 1728 
L 2363 3616 
Q 2363 3666 2400 3698 
Q 2438 3731 2491 3731 
Q 2538 3731 2578 3698 
Q 2619 3666 2619 3616 
L 2619 1728 
L 4500 1728 
Q 4547 1728 4581 1687 
Q 4616 1647 4616 1600 
Q 4616 1553 4581 1512 
Q 4547 1472 4500 1472 
L 2619 1472 
L 2619 -416 
Q 2619 -466 2578 -498 
Q 2538 -531 2491 -531 
Q 2438 -531 2400 -498 
Q 2363 -466 2363 -416 
L 2363 1472 
L 481 1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-bc" d="M 447 359 
Q 378 359 359 519 
L 359 556 
Q 359 847 501 1087 
Q 644 1328 891 1464 
Q 1138 1600 1422 1600 
Q 1766 1600 2130 1379 
Q 2494 1159 2853 937 
Q 3213 716 3553 716 
Q 3881 716 4157 919 
Q 4434 1122 4434 1441 
Q 4453 1600 4525 1600 
Q 4597 1600 4616 1441 
L 4616 1403 
Q 4616 1113 4472 872 
Q 4328 631 4083 495 
Q 3838 359 3553 359 
Q 3284 359 3048 470 
Q 2813 581 2495 795 
Q 2178 1009 1937 1125 
Q 1697 1241 1422 1241 
Q 1219 1241 1009 1150 
Q 800 1059 669 895 
Q 538 731 538 519 
Q 519 359 447 359 
z
M 447 1850 
Q 378 1850 359 2009 
L 359 2047 
Q 359 2338 501 2578 
Q 644 2819 891 2955 
Q 1138 3091 1422 3091 
Q 1766 3091 2130 2870 
Q 2494 2650 2853 2429 
Q 3213 2209 3553 2209 
Q 3881 2209 4157 2412 
Q 4434 2616 4434 2931 
Q 4453 3091 4525 3091 
Q 4597 3091 4616 2931 
L 4616 2894 
Q 4616 2603 4472 2362 
Q 4328 2122 4083 1986 
Q 3838 1850 3553 1850 
Q 3284 1850 3048 1961 
Q 2813 2072 2495 2286 
Q 2178 2500 1937 2615 
Q 1697 2731 1422 2731 
Q 1219 2731 1009 2640 
Q 800 2550 669 2386 
Q 538 2222 538 2009 
Q 519 1850 447 1850 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-30" d="M 1600 -141 
Q 816 -141 533 504 
Q 250 1150 250 2041 
Q 250 2597 351 3087 
Q 453 3578 754 3920 
Q 1056 4263 1600 4263 
Q 2022 4263 2290 4056 
Q 2559 3850 2700 3523 
Q 2841 3197 2892 2823 
Q 2944 2450 2944 2041 
Q 2944 1491 2842 1011 
Q 2741 531 2444 195 
Q 2147 -141 1600 -141 
z
M 1600 25 
Q 1956 25 2131 390 
Q 2306 756 2347 1200 
Q 2388 1644 2388 2144 
Q 2388 2625 2347 3031 
Q 2306 3438 2132 3767 
Q 1959 4097 1600 4097 
Q 1238 4097 1063 3765 
Q 888 3434 847 3029 
Q 806 2625 806 2144 
Q 806 1788 823 1472 
Q 841 1156 916 820 
Q 991 484 1158 254 
Q 1325 25 1600 25 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-76" transform="translate(0 0.109375)"/>
    <use xlink:href="#Cmr10-33" transform="translate(54.711641 38.373438) scale(0.7)"/>
    <use xlink:href="#Cmsy10-a1" transform="translate(113.647578 0.109375)"/>
    <use xlink:href="#Cmr10-33" transform="translate(208.891719 0.109375)"/>
    <use xlink:href="#Cmmi10-76" transform="translate(258.891719 0.109375)"/>
    <use xlink:href="#Cmr10-2b" transform="translate(324.838984 0.109375)"/>
    <use xlink:href="#Cmr10-31" transform="translate(420.083125 0.109375)"/>
    <use xlink:href="#Cmsy10-bc" transform="translate(487.641719 0.109375)"/>
    <use xlink:href="#Cmr10-30" transform="translate(582.885859 0.109375)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0073", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="9.24" height="14.49375" viewBox="0 0 9.24 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 9.24 14.49375 
L 9.24 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-64" d="M 1113 -72 
Q 709 -72 476 233 
Q 244 538 244 953 
Q 244 1363 456 1803 
Q 669 2244 1030 2536 
Q 1391 2828 1806 2828 
Q 1994 2828 2145 2723 
Q 2297 2619 2381 2444 
L 2741 3872 
Q 2766 3981 2772 4044 
Q 2772 4147 2356 4147 
Q 2291 4147 2291 4231 
Q 2294 4247 2305 4287 
Q 2316 4328 2333 4350 
Q 2350 4372 2381 4372 
L 3244 4441 
Q 3322 4441 3322 4359 
L 2400 678 
Q 2356 572 2356 372 
Q 2356 97 2541 97 
Q 2741 97 2845 351 
Q 2950 606 3022 941 
Q 3034 978 3072 978 
L 3150 978 
Q 3175 978 3190 956 
Q 3206 934 3206 916 
Q 3094 469 2961 198 
Q 2828 -72 2528 -72 
Q 2313 -72 2147 54 
Q 1981 181 1941 391 
Q 1528 -72 1113 -72 
z
M 1119 97 
Q 1350 97 1567 270 
Q 1784 444 1941 678 
Q 1947 684 1947 703 
L 2297 2113 
Q 2259 2338 2131 2500 
Q 2003 2663 1791 2663 
Q 1575 2663 1389 2486 
Q 1203 2309 1075 2069 
Q 950 1813 836 1366 
Q 722 919 722 672 
Q 722 450 817 273 
Q 913 97 1119 97 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-64" transform="translate(0 0.609375)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0074", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="34.68" height="16.08" viewBox="0 0 34.68 16.08" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 16.08 
L 34.68 16.08 
L 34.68 0 
L 0 0 
L 0 16.08 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 11.64) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-4f" d="M 1947 -141 
Q 1466 -141 1094 79 
Q 722 300 520 692 
Q 319 1084 319 1563 
Q 319 2259 714 2950 
Q 1109 3641 1756 4077 
Q 2403 4513 3109 4513 
Q 3475 4513 3778 4381 
Q 4081 4250 4290 4017 
Q 4500 3784 4614 3471 
Q 4728 3159 4728 2791 
Q 4728 2263 4503 1739 
Q 4278 1216 3879 786 
Q 3481 356 2984 107 
Q 2488 -141 1947 -141 
z
M 1997 50 
Q 2463 50 2866 345 
Q 3269 641 3553 1108 
Q 3838 1575 3989 2089 
Q 4141 2603 4141 3047 
Q 4141 3394 4022 3683 
Q 3903 3972 3656 4148 
Q 3409 4325 3066 4325 
Q 2728 4325 2409 4162 
Q 2091 4000 1831 3731 
Q 1566 3459 1359 3057 
Q 1153 2656 1047 2214 
Q 941 1772 941 1381 
Q 941 838 1208 444 
Q 1475 50 1997 50 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-28" d="M 1984 -1588 
Q 1628 -1306 1370 -942 
Q 1113 -578 948 -165 
Q 784 247 703 697 
Q 622 1147 622 1600 
Q 622 2059 703 2509 
Q 784 2959 951 3375 
Q 1119 3791 1378 4153 
Q 1638 4516 1984 4788 
Q 1984 4800 2016 4800 
L 2075 4800 
Q 2094 4800 2109 4783 
Q 2125 4766 2125 4744 
Q 2125 4716 2113 4703 
Q 1800 4397 1592 4047 
Q 1384 3697 1257 3301 
Q 1131 2906 1075 2482 
Q 1019 2059 1019 1600 
Q 1019 -434 2106 -1491 
Q 2125 -1509 2125 -1544 
Q 2125 -1559 2108 -1579 
Q 2091 -1600 2075 -1600 
L 2016 -1600 
Q 1984 -1600 1984 -1588 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-68" d="M 341 116 
Q 341 153 347 172 
L 1275 3872 
Q 1300 3981 1306 4044 
Q 1306 4147 891 4147 
Q 825 4147 825 4231 
Q 828 4247 839 4287 
Q 850 4328 867 4350 
Q 884 4372 916 4372 
L 1778 4441 
L 1797 4441 
Q 1797 4434 1819 4423 
Q 1841 4413 1844 4409 
Q 1856 4378 1856 4359 
L 1356 2363 
Q 1750 2828 2291 2828 
Q 2516 2828 2680 2750 
Q 2844 2672 2936 2514 
Q 3028 2356 3028 2138 
Q 3028 1875 2911 1503 
Q 2794 1131 2619 672 
Q 2528 463 2528 288 
Q 2528 97 2675 97 
Q 2925 97 3092 364 
Q 3259 631 3328 941 
Q 3341 978 3378 978 
L 3456 978 
Q 3481 978 3497 961 
Q 3513 944 3513 922 
Q 3513 916 3506 903 
Q 3450 672 3339 448 
Q 3228 225 3059 76 
Q 2891 -72 2663 -72 
Q 2438 -72 2278 83 
Q 2119 238 2119 459 
Q 2119 578 2169 709 
Q 2350 1191 2470 1569 
Q 2591 1947 2591 2234 
Q 2591 2419 2519 2541 
Q 2447 2663 2278 2663 
Q 1934 2663 1678 2452 
Q 1422 2241 1234 1894 
L 800 147 
Q 775 50 703 -11 
Q 631 -72 538 -72 
Q 456 -72 398 -17 
Q 341 38 341 116 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-32" d="M 319 0 
L 319 172 
Q 319 188 331 206 
L 1325 1306 
Q 1550 1550 1690 1715 
Q 1831 1881 1968 2097 
Q 2106 2313 2186 2536 
Q 2266 2759 2266 3009 
Q 2266 3272 2169 3511 
Q 2072 3750 1880 3894 
Q 1688 4038 1416 4038 
Q 1138 4038 916 3870 
Q 694 3703 603 3438 
Q 628 3444 672 3444 
Q 816 3444 917 3347 
Q 1019 3250 1019 3097 
Q 1019 2950 917 2848 
Q 816 2747 672 2747 
Q 522 2747 420 2851 
Q 319 2956 319 3097 
Q 319 3338 409 3548 
Q 500 3759 670 3923 
Q 841 4088 1055 4175 
Q 1269 4263 1509 4263 
Q 1875 4263 2190 4108 
Q 2506 3953 2690 3670 
Q 2875 3388 2875 3009 
Q 2875 2731 2753 2481 
Q 2631 2231 2440 2026 
Q 2250 1822 1953 1562 
Q 1656 1303 1563 1216 
L 838 519 
L 1453 519 
Q 1906 519 2211 526 
Q 2516 534 2534 550 
Q 2609 631 2688 1141 
L 2875 1141 
L 2694 0 
L 319 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-29" d="M 416 -1600 
Q 359 -1600 359 -1544 
Q 359 -1516 372 -1503 
Q 1466 -434 1466 1600 
Q 1466 3634 384 4691 
Q 359 4706 359 4744 
Q 359 4766 376 4783 
Q 394 4800 416 4800 
L 475 4800 
Q 494 4800 506 4788 
Q 966 4425 1272 3906 
Q 1578 3388 1720 2800 
Q 1863 2213 1863 1600 
Q 1863 1147 1786 708 
Q 1709 269 1542 -157 
Q 1375 -584 1119 -945 
Q 863 -1306 506 -1588 
Q 494 -1600 475 -1600 
L 416 -1600 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-4f" transform="translate(0 0.109375)"/>
    <use xlink:href="#Cmr10-28" transform="translate(76.220703 0.109375)"/>
    <use xlink:href="#Cmmi10-68" transform="translate(115.039062 0.109375)"/>
    <use xlink:href="#Cmr10-32" transform="translate(184.252187 38.373438) scale(0.7)"/>
    <use xlink:href="#Cmr10-29" transform="translate(225.629531 0.109375)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0075", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="99.72" height="14.88" viewBox="0 0 99.72 14.88" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.88 
L 99.72 14.88 
L 99.72 -0 
L 0 -0 
L 0 14.88 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.44) scale(0.12 -0.12)">
    <defs>
     <path id="Cmsy10-72" d="M 2503 -141 
L 300 4300 
Q 300 4306 298 4311 
Q 297 4316 294 4319 
Q 294 4372 347 4372 
L 4978 4372 
Q 5031 4372 5031 4319 
Q 5031 4313 5029 4309 
Q 5028 4306 5025 4300 
L 2822 -141 
Q 2791 -213 2706 -213 
L 2619 -213 
Q 2534 -213 2503 -141 
z
M 2847 416 
L 4569 3891 
L 1125 3891 
L 2847 416 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-28" d="M 1984 -1588 
Q 1628 -1306 1370 -942 
Q 1113 -578 948 -165 
Q 784 247 703 697 
Q 622 1147 622 1600 
Q 622 2059 703 2509 
Q 784 2959 951 3375 
Q 1119 3791 1378 4153 
Q 1638 4516 1984 4788 
Q 1984 4800 2016 4800 
L 2075 4800 
Q 2094 4800 2109 4783 
Q 2125 4766 2125 4744 
Q 2125 4716 2113 4703 
Q 1800 4397 1592 4047 
Q 1384 3697 1257 3301 
Q 1131 2906 1075 2482 
Q 1019 2059 1019 1600 
Q 1019 -434 2106 -1491 
Q 2125 -1509 2125 -1544 
Q 2125 -1559 2108 -1579 
Q 2091 -1600 2075 -1600 
L 2016 -1600 
Q 1984 -1600 1984 -1588 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-64" d="M 1113 -72 
Q 709 -72 476 233 
Q 244 538 244 953 
Q 244 1363 456 1803 
Q 669 2244 1030 2536 
Q 1391 2828 1806 2828 
Q 1994 2828 2145 2723 
Q 2297 2619 2381 2444 
L 2741 3872 
Q 2766 3981 2772 4044 
Q 2772 4147 2356 4147 
Q 2291 4147 2291 4231 
Q 2294 4247 2305 4287 
Q 2316 4328 2333 4350 
Q 2350 4372 2381 4372 
L 3244 4441 
Q 3322 4441 3322 4359 
L 2400 678 
Q 2356 572 2356 372 
Q 2356 97 2541 97 
Q 2741 97 2845 351 
Q 2950 606 3022 941 
Q 3034 978 3072 978 
L 3150 978 
Q 3175 978 3190 956 
Q 3206 934 3206 916 
Q 3094 469 2961 198 
Q 2828 -72 2528 -72 
Q 2313 -72 2147 54 
Q 1981 181 1941 391 
Q 1528 -72 1113 -72 
z
M 1119 97 
Q 1350 97 1567 270 
Q 1784 444 1941 678 
Q 1947 684 1947 703 
L 2297 2113 
Q 2259 2338 2131 2500 
Q 2003 2663 1791 2663 
Q 1575 2663 1389 2486 
Q 1203 2309 1075 2069 
Q 950 1813 836 1366 
Q 722 919 722 672 
Q 722 450 817 273 
Q 913 97 1119 97 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-29" d="M 416 -1600 
Q 359 -1600 359 -1544 
Q 359 -1516 372 -1503 
Q 1466 -434 1466 1600 
Q 1466 3634 384 4691 
Q 359 4706 359 4744 
Q 359 4766 376 4783 
Q 394 4800 416 4800 
L 475 4800 
Q 494 4800 506 4788 
Q 966 4425 1272 3906 
Q 1578 3388 1720 2800 
Q 1863 2213 1863 1600 
Q 1863 1147 1786 708 
Q 1709 269 1542 -157 
Q 1375 -584 1119 -945 
Q 863 -1306 506 -1588 
Q 494 -1600 475 -1600 
L 416 -1600 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-bd" d="M 178 -1203 
Q 178 -1166 184 -1153 
L 819 1403 
Q 909 1747 1129 2076 
Q 1350 2406 1662 2617 
Q 1975 2828 2322 2828 
Q 2600 2828 2808 2683 
Q 3016 2538 3120 2302 
Q 3225 2066 3225 1784 
Q 3225 1475 3098 1144 
Q 2972 813 2748 538 
Q 2525 263 2234 95 
Q 1944 -72 1625 -72 
Q 1438 -72 1272 39 
Q 1106 150 1013 331 
L 634 -1178 
Q 616 -1269 541 -1325 
Q 466 -1381 372 -1381 
Q 294 -1381 236 -1332 
Q 178 -1284 178 -1203 
z
M 1638 97 
Q 1978 97 2229 445 
Q 2481 794 2614 1264 
Q 2747 1734 2747 2059 
Q 2747 2303 2640 2483 
Q 2534 2663 2309 2663 
Q 2031 2663 1818 2452 
Q 1606 2241 1478 1956 
Q 1350 1672 1269 1363 
L 1094 647 
Q 1134 416 1276 256 
Q 1419 97 1638 97 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3d" d="M 359 -1472 
Q 359 -1453 366 -1447 
L 2591 4722 
Q 2603 4759 2634 4779 
Q 2666 4800 2706 4800 
Q 2763 4800 2798 4765 
Q 2834 4731 2834 4672 
L 2834 4647 
L 609 -1522 
Q 572 -1600 488 -1600 
Q 434 -1600 396 -1562 
Q 359 -1525 359 -1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-77" d="M 691 744 
Q 691 878 727 1053 
Q 763 1228 806 1364 
Q 850 1500 954 1781 
Q 1059 2063 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1441 1853 1339 1581 
Q 1238 1309 1181 1087 
Q 1125 866 1125 659 
Q 1125 409 1256 253 
Q 1388 97 1638 97 
Q 1978 97 2203 616 
Q 2194 653 2194 722 
Q 2194 894 2247 1113 
L 2606 2553 
Q 2628 2638 2706 2698 
Q 2784 2759 2875 2759 
Q 2950 2759 3008 2709 
Q 3066 2659 3066 2578 
Q 3066 2541 3059 2528 
L 2700 1100 
Q 2638 844 2638 641 
Q 2638 400 2748 248 
Q 2859 97 3097 97 
Q 3509 97 3775 641 
Q 3875 834 3998 1212 
Q 4122 1591 4122 1791 
Q 4122 1975 4062 2083 
Q 4003 2191 3898 2316 
Q 3794 2441 3794 2503 
Q 3794 2625 3898 2729 
Q 4003 2834 4128 2834 
Q 4281 2834 4348 2693 
Q 4416 2553 4416 2375 
Q 4416 2159 4344 1826 
Q 4272 1494 4162 1158 
Q 4053 822 3956 622 
Q 3606 -72 3084 -72 
Q 2816 -72 2594 31 
Q 2372 134 2266 359 
Q 2163 175 1995 51 
Q 1828 -72 1625 -72 
Q 1203 -72 947 129 
Q 691 331 691 744 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-a2" d="M 538 1600 
Q 538 1691 584 1772 
Q 631 1853 714 1903 
Q 797 1953 891 1953 
Q 981 1953 1064 1903 
Q 1147 1853 1194 1772 
Q 1241 1691 1241 1600 
Q 1241 1456 1139 1351 
Q 1038 1247 891 1247 
Q 747 1247 642 1351 
Q 538 1456 538 1600 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-56" d="M 1409 -72 
L 897 4006 
Q 850 4147 416 4147 
Q 353 4147 353 4231 
Q 366 4300 384 4336 
Q 403 4372 459 4372 
L 2022 4372 
Q 2056 4372 2072 4347 
Q 2088 4322 2088 4288 
Q 2063 4147 2003 4147 
Q 1503 4147 1472 3975 
L 1894 628 
L 3866 3775 
Q 3922 3881 3922 3944 
Q 3922 4056 3820 4101 
Q 3719 4147 3584 4147 
Q 3519 4147 3519 4231 
Q 3531 4281 3540 4309 
Q 3550 4338 3569 4355 
Q 3588 4372 3628 4372 
L 4863 4372 
Q 4922 4372 4922 4288 
Q 4897 4147 4838 4147 
Q 4356 4147 4084 3725 
Q 4072 3713 4063 3713 
L 1703 -72 
Q 1656 -141 1581 -141 
L 1491 -141 
Q 1419 -141 1409 -72 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-74" d="M 653 769 
L 653 2534 
L 122 2534 
L 122 2700 
Q 541 2700 737 3090 
Q 934 3481 934 3938 
L 1119 3938 
L 1119 2759 
L 2022 2759 
L 2022 2534 
L 1119 2534 
L 1119 781 
Q 1119 516 1208 316 
Q 1297 116 1528 116 
Q 1747 116 1844 327 
Q 1941 538 1941 781 
L 1941 1159 
L 2125 1159 
L 2125 769 
Q 2125 569 2051 373 
Q 1978 178 1834 53 
Q 1691 -72 1484 -72 
Q 1100 -72 876 158 
Q 653 388 653 769 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-6f" d="M 1600 -72 
Q 1216 -72 887 123 
Q 559 319 368 647 
Q 178 975 178 1363 
Q 178 1656 283 1928 
Q 388 2200 583 2414 
Q 778 2628 1037 2748 
Q 1297 2869 1600 2869 
Q 1994 2869 2317 2661 
Q 2641 2453 2828 2104 
Q 3016 1756 3016 1363 
Q 3016 978 2825 648 
Q 2634 319 2307 123 
Q 1981 -72 1600 -72 
z
M 1600 116 
Q 2113 116 2284 487 
Q 2456 859 2456 1434 
Q 2456 1756 2422 1967 
Q 2388 2178 2272 2350 
Q 2200 2456 2089 2536 
Q 1978 2616 1854 2658 
Q 1731 2700 1600 2700 
Q 1400 2700 1220 2609 
Q 1041 2519 922 2350 
Q 803 2169 770 1951 
Q 738 1734 738 1434 
Q 738 1075 800 789 
Q 863 503 1052 309 
Q 1241 116 1600 116 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-61" d="M 256 628 
Q 256 1009 556 1248 
Q 856 1488 1276 1586 
Q 1697 1684 2075 1684 
L 2075 1947 
Q 2075 2131 1994 2304 
Q 1913 2478 1759 2589 
Q 1606 2700 1422 2700 
Q 997 2700 775 2509 
Q 897 2509 976 2417 
Q 1056 2325 1056 2203 
Q 1056 2075 965 1984 
Q 875 1894 750 1894 
Q 622 1894 531 1984 
Q 441 2075 441 2203 
Q 441 2541 747 2705 
Q 1053 2869 1422 2869 
Q 1681 2869 1943 2758 
Q 2206 2647 2373 2440 
Q 2541 2234 2541 1959 
L 2541 519 
Q 2541 394 2594 289 
Q 2647 184 2759 184 
Q 2866 184 2917 290 
Q 2969 397 2969 519 
L 2969 928 
L 3156 928 
L 3156 519 
Q 3156 375 3081 245 
Q 3006 116 2879 39 
Q 2753 -38 2606 -38 
Q 2419 -38 2283 107 
Q 2147 253 2131 453 
Q 2013 213 1781 70 
Q 1550 -72 1288 -72 
Q 1044 -72 808 0 
Q 572 72 414 226 
Q 256 381 256 628 
z
M 775 628 
Q 775 403 940 250 
Q 1106 97 1331 97 
Q 1538 97 1706 200 
Q 1875 303 1975 481 
Q 2075 659 2075 856 
L 2075 1522 
Q 1784 1522 1479 1426 
Q 1175 1331 975 1128 
Q 775 925 775 628 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-6c" d="M 197 0 
L 197 225 
Q 416 225 556 259 
Q 697 294 697 428 
L 697 3788 
Q 697 3959 645 4036 
Q 594 4113 497 4130 
Q 400 4147 197 4147 
L 197 4372 
L 1147 4441 
L 1147 428 
Q 1147 294 1287 259 
Q 1428 225 1644 225 
L 1644 0 
L 197 0 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmsy10-72"/>
    <use xlink:href="#Cmr10-28" transform="translate(83.300781 0)"/>
    <use xlink:href="#Cmmi10-64" transform="translate(122.119141 0)"/>
    <use xlink:href="#Cmr10-29" transform="translate(174.121094 0)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(230.498047 0)"/>
    <use xlink:href="#Cmmi10-bd" transform="translate(325.742188 0)"/>
    <use xlink:href="#Cmmi10-3d" transform="translate(377.451172 0)"/>
    <use xlink:href="#Cmmi10-bd" transform="translate(427.451172 0)"/>
    <use xlink:href="#Cmmi10-77" transform="translate(479.160156 -17.00625) scale(0.7)"/>
    <use xlink:href="#Cmsy10-a2" transform="translate(553.135156 0)"/>
    <use xlink:href="#Cmmi10-56" transform="translate(598.379297 0)"/>
    <use xlink:href="#Cmr10-74" transform="translate(656.680078 -17.00625) scale(0.7)"/>
    <use xlink:href="#Cmr10-6f" transform="translate(683.85293 -17.00625) scale(0.7)"/>
    <use xlink:href="#Cmr10-74" transform="translate(718.85293 -17.00625) scale(0.7)"/>
    <use xlink:href="#Cmr10-61" transform="translate(746.025781 -17.00625) scale(0.7)"/>
    <use xlink:href="#Cmr10-6c" transform="translate(781.025781 -17.00625) scale(0.7)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0076", R"HS01SVG(<svg xmlns="http://www.w3.org/2000/svg" viewBox="0 0 900 530" font-family="Microsoft YaHei, PingFang SC, sans-serif">
  <rect width="900" height="530" fill="#ffffff"/>
  <text x="450" y="26" text-anchor="middle" font-size="16" font-weight="bold" fill="#1f2328">图1　型线图三视图布局与对齐关系（平台实际版式）</text>
  <text x="450" y="46" text-anchor="middle" font-size="11" fill="#5b6472">左列：纵剖线图（上）+ 半宽水线图（下）　｜　右列：横剖线图（竖排）；三图同比例、共用格子线</text>

  <!-- ============ 左列上：纵剖线图 ============ -->
  <rect x="40" y="66" width="560" height="180" fill="#fbfcfd" stroke="#c9ced6"/>
  <text x="320" y="82" text-anchor="middle" font-size="12" font-weight="bold" fill="#1f2328">纵剖线图（V 面 · 主视图）</text>
  <g stroke="#c9ced6" stroke-width="1">
    <line x1="60" y1="110" x2="580" y2="110"/>
    <line x1="60" y1="140" x2="580" y2="140"/>
    <line x1="60" y1="170" x2="580" y2="170"/>
  </g>
  <!-- 基线（与横剖图同高：基线在 y=222） -->
  <line x1="60" y1="222" x2="580" y2="222" stroke="#333" stroke-width="1.6"/>
  <text x="64" y="216" font-size="10" fill="#333">基线 BL</text>
  <!-- 站线 -->
  <g stroke="#c9ced6" stroke-width="1" stroke-dasharray="3 3">
    <line x1="110" y1="100" x2="110" y2="222"/>
    <line x1="215" y1="100" x2="215" y2="222"/>
    <line x1="425" y1="100" x2="425" y2="222"/>
    <line x1="530" y1="100" x2="530" y2="222"/>
  </g>
  <path d="M110,118 Q320,142 530,118" fill="none" stroke="#b3261e" stroke-width="1.6"/>
  <text x="536" y="112" font-size="10" fill="#b3261e">甲板边线</text>
  <path d="M110,222 Q320,214 530,222" fill="none" stroke="#1f4e9c" stroke-width="1.3"/>
  <path d="M110,222 Q320,192 530,222" fill="none" stroke="#1f4e9c" stroke-width="1.3"/>
  <text x="536" y="210" font-size="10" fill="#1f4e9c">纵剖线</text>
  <!-- 中站线 -->
  <line x1="320" y1="100" x2="320" y2="222" stroke="#b3261e" stroke-width="1" stroke-dasharray="6 4" opacity="0.8"/>
  <text x="322" y="238" font-size="9" fill="#b3261e">中站线</text>

  <!-- ============ 左列下：半宽水线图 ============ -->
  <rect x="40" y="254" width="560" height="170" fill="#fbfcfd" stroke="#c9ced6"/>
  <text x="320" y="270" text-anchor="middle" font-size="12" font-weight="bold" fill="#1f2328">半宽水线图（H 面 · 俯视图，只画右舷）</text>
  <!-- 站线：与上方纵剖图逐条对齐（同 x 坐标） -->
  <g stroke="#c9ced6" stroke-width="1" stroke-dasharray="3 3">
    <line x1="110" y1="288" x2="110" y2="410"/>
    <line x1="215" y1="288" x2="215" y2="410"/>
    <line x1="425" y1="288" x2="425" y2="410"/>
    <line x1="530" y1="288" x2="530" y2="410"/>
  </g>
  <line x1="60" y1="410" x2="580" y2="410" stroke="#333" stroke-width="1.4"/>
  <text x="64" y="404" font-size="10" fill="#333">船中线</text>
  <path d="M110,410 Q320,330 530,410" fill="none" stroke="#1f4e9c" stroke-width="1.4"/>
  <path d="M110,410 Q320,356 530,410" fill="none" stroke="#1f4e9c" stroke-width="1.4"/>
  <path d="M110,410 Q320,382 530,410" fill="none" stroke="#1f4e9c" stroke-width="1.4"/>
  <text x="536" y="322" font-size="10" fill="#1f4e9c">水线 WL</text>
  <line x1="320" y1="288" x2="320" y2="410" stroke="#b3261e" stroke-width="1" stroke-dasharray="6 4" opacity="0.8"/>

  <!-- ============ 右列：横剖线图（竖排）============ -->
  <rect x="620" y="66" width="250" height="358" fill="#fbfcfd" stroke="#c9ced6"/>
  <text x="745" y="82" text-anchor="middle" font-size="12" font-weight="bold" fill="#1f2328">横剖线图（W 面 · 左视图）</text>
  <!-- 水线水平格子线：与左侧纵剖图同高 -->
  <g stroke="#c9ced6" stroke-width="1">
    <line x1="640" y1="110" x2="850" y2="110"/>
    <line x1="640" y1="140" x2="850" y2="140"/>
    <line x1="640" y1="170" x2="850" y2="170"/>
    <line x1="640" y1="196" x2="850" y2="196"/>
  </g>
  <!-- 基线：与左列纵剖图基线同高 y=222 -->
  <line x1="640" y1="222" x2="850" y2="222" stroke="#333" stroke-width="1.6"/>
  <text x="644" y="216" font-size="10" fill="#333">基线</text>
  <!-- 横剖面曲线：中线右侧前体(蓝)，左侧后体(红) -->
  <path d="M745,222 Q745,170 712,110" fill="none" stroke="#b3261e" stroke-width="1.4"/>
  <path d="M745,222 Q745,165 682,110" fill="none" stroke="#b3261e" stroke-width="1.4"/>
  <path d="M745,222 Q745,180 778,110" fill="none" stroke="#1f4e9c" stroke-width="1.4"/>
  <path d="M745,222 Q745,175 808,110" fill="none" stroke="#1f4e9c" stroke-width="1.4"/>
  <text x="694" y="104" text-anchor="middle" font-size="10" fill="#b3261e">后体（艉段）</text>
  <text x="796" y="104" text-anchor="middle" font-size="10" fill="#1f4e9c">前体（艏段）</text>
  <!-- 船中符号 -->
  <circle cx="745" cy="240" r="5" fill="none" stroke="#333" stroke-width="1.2"/>
  <line x1="740" y1="240" x2="750" y2="240" stroke="#333" stroke-width="1.2"/>
  <line x1="745" y1="235" x2="745" y2="245" stroke="#333" stroke-width="1.2"/>
  <text x="757" y="243" font-size="9" fill="#333">⊗ 船中</text>
  <!-- 站号与纵剖线标注示意 -->
  <text x="745" y="284" text-anchor="middle" font-size="10" fill="#5b6472">顶部标站号 0~40</text>
  <text x="745" y="304" text-anchor="middle" font-size="10" fill="#5b6472">左侧标水线号 WL0~WL20</text>
  <text x="745" y="324" text-anchor="middle" font-size="10" fill="#5b6472">右侧标纵剖线 B/8·B/4·3B/8</text>
  <text x="745" y="352" text-anchor="middle" font-size="9" fill="#b3261e">注意：右半＝前体(艏)、左半＝后体(艉)</text>
  <!-- 基线对齐虚线：连接左列纵剖与右列横剖 -->
  <line x1="600" y1="222" x2="638" y2="222" stroke="#888" stroke-width="1" stroke-dasharray="4 3"/>

  <!-- 对齐说明 -->
  <text x="30" y="430" font-size="10" fill="#5b6472">① 横剖线图与纵剖线图的基线在同一水平线上（共用 z 比例）</text>
  <text x="30" y="448" font-size="10" fill="#5b6472">② 纵剖线图与半宽水线图的站线逐条对齐（同 x 站位）</text>
  <text x="30" y="466" font-size="10" fill="#5b6472">③ 三视图同一比例、共用格子线；型线图提供站号与水线号，不提供半宽读数</text>
  <text x="30" y="490" font-size="9" fill="#888">布局为示意，以平台实际界面为准</text>
</svg>)HS01SVG"},
  {"keship://hs01/0077", R"HS01SVG(<svg xmlns="http://www.w3.org/2000/svg" viewBox="0 0 800 580" font-family="Microsoft YaHei, PingFang SC, sans-serif">
  <rect width="800" height="580" fill="#ffffff"/>
  <text x="400" y="26" text-anchor="middle" font-size="16" font-weight="bold" fill="#1f2328">图2　横剖线图（Body Plan）规范画法</text>
  <text x="400" y="46" text-anchor="middle" font-size="11" fill="#5b6472">右半＝前体（艏段）｜左半＝后体（艉段）｜水线为水平格子线｜底部为基线</text>

  <!-- 图框 -->
  <rect x="90" y="70" width="620" height="410" fill="#fbfcfd" stroke="#c9ced6"/>

  <!-- 水线水平格子线 -->
  <g stroke="#c9ced6" stroke-width="1">
    <line x1="90" y1="130" x2="710" y2="130"/>
    <line x1="90" y1="185" x2="710" y2="185"/>
    <line x1="90" y1="240" x2="710" y2="240"/>
    <line x1="90" y1="295" x2="710" y2="295"/>
    <line x1="90" y1="350" x2="710" y2="350"/>
    <line x1="90" y1="405" x2="710" y2="405"/>
  </g>
  <!-- 水线号 -->
  <g font-size="10" fill="#5b6472" text-anchor="end">
    <text x="86" y="134">WL6</text>
    <text x="86" y="189">WL5</text>
    <text x="86" y="244">WL4</text>
    <text x="86" y="299">WL3</text>
    <text x="86" y="354">WL2</text>
    <text x="86" y="409">WL1</text>
  </g>
  <text x="86" y="464" text-anchor="end" font-size="10" font-weight="bold" fill="#333">基线 BL（WL0）</text>

  <!-- 基线 -->
  <line x1="90" y1="460" x2="710" y2="460" stroke="#333" stroke-width="1.8"/>

  <!-- 船体中线（中站线） -->
  <line x1="400" y1="70" x2="400" y2="460" stroke="#333" stroke-width="1.2" stroke-dasharray="8 4"/>

  <!-- 前体（右半）：站号 10 → 20 -->
  <g fill="none" stroke="#1f4e9c" stroke-width="1.5">
    <path d="M400,460 Q400,300 412,130"/>
    <path d="M400,460 Q400,290 448,130"/>
    <path d="M400,460 Q400,285 500,130"/>
    <path d="M400,460 Q402,290 560,130"/>
    <path d="M400,460 Q404,300 620,130"/>
    <path d="M400,460 Q406,320 680,130"/>
  </g>
  <!-- 后体（左半）：站号 10 → 0 -->
  <g fill="none" stroke="#b3261e" stroke-width="1.5">
    <path d="M400,460 Q400,300 388,130"/>
    <path d="M400,460 Q400,290 352,130"/>
    <path d="M400,460 Q400,285 300,130"/>
    <path d="M400,460 Q398,290 240,130"/>
    <path d="M400,460 Q396,300 180,130"/>
    <path d="M400,460 Q394,320 120,130"/>
  </g>

  <!-- 站号标注：右 10→20，左 10→0 -->
  <g font-size="10" fill="#1f4e9c" text-anchor="middle">
    <text x="400" y="64">10</text>
    <text x="448" y="64">12</text>
    <text x="500" y="64">14</text>
    <text x="560" y="64">16</text>
    <text x="620" y="64">18</text>
    <text x="680" y="64">20</text>
  </g>
  <g font-size="10" fill="#b3261e" text-anchor="middle">
    <text x="352" y="64">8</text>
    <text x="300" y="64">6</text>
    <text x="240" y="64">4</text>
    <text x="180" y="64">2</text>
    <text x="120" y="64">0</text>
  </g>
  <text x="680" y="52" text-anchor="middle" font-size="11" font-weight="bold" fill="#1f4e9c">前体（艏段）</text>
  <text x="120" y="52" text-anchor="middle" font-size="11" font-weight="bold" fill="#b3261e">后体（艉段）</text>

  <!-- 船中符号 -->
  <circle cx="400" cy="88" r="6" fill="#ffffff" stroke="#333" stroke-width="1.3"/>
  <line x1="394" y1="88" x2="406" y2="88" stroke="#333" stroke-width="1.3"/>
  <line x1="400" y1="82" x2="400" y2="94" stroke="#333" stroke-width="1.3"/>
  <text x="414" y="92" font-size="10" fill="#333">船中符号（中站 10）</text>

  <!-- 纵剖线（横剖线图里为垂直直线） -->
  <g stroke="#7a8699" stroke-width="1" stroke-dasharray="4 3">
    <line x1="300" y1="130" x2="300" y2="460"/>
    <line x1="500" y1="130" x2="500" y2="460"/>
  </g>
  <text x="304" y="150" font-size="9" fill="#7a8699">纵剖线 B/4</text>
  <text x="504" y="150" font-size="9" fill="#7a8699">纵剖线 B/4</text>

  <!-- 图例与说明 -->
  <text x="90" y="500" font-size="11" fill="#1f2328">要点：</text>
  <text x="90" y="518" font-size="10.5" fill="#5b6472">① 站号 0 在艉垂线、20 在艏垂线，中站为 10；左半标 10→0，右半标 10→20。</text>
  <text x="90" y="536" font-size="10.5" fill="#5b6472">② 水线在横剖线图上必须是**水平直线**（与纵剖线图的水平格子线一一对应）。</text>
  <text x="90" y="554" font-size="10.5" fill="#5b6472">③ 纵剖线在此图为垂直直线；型线（横剖线）为曲线且显示真形。</text>
</svg>)HS01SVG"},
  {"keship://hs01/0078", R"HS01SVG(<svg xmlns="http://www.w3.org/2000/svg" viewBox="0 0 800 500" font-family="Microsoft YaHei, PingFang SC, sans-serif">
  <rect width="800" height="500" fill="#ffffff"/>
  <text x="400" y="26" text-anchor="middle" font-size="16" font-weight="bold" fill="#1f2328">图3　半宽水线图（Half-Breadth Plan）规范画法</text>
  <text x="400" y="46" text-anchor="middle" font-size="11" fill="#5b6472">只画右舷半边｜水线为曲线并显示真形｜纵剖线为水平直线｜站线为垂直直线</text>

  <rect x="100" y="80" width="610" height="330" fill="#fbfcfd" stroke="#c9ced6"/>

  <!-- 站线（垂直格子线） -->
  <g stroke="#c9ced6" stroke-width="1" stroke-dasharray="4 3">
    <line x1="161" y1="80" x2="161" y2="410"/>
    <line x1="222" y1="80" x2="222" y2="410"/>
    <line x1="283" y1="80" x2="283" y2="410"/>
    <line x1="344" y1="80" x2="344" y2="410"/>
    <line x1="405" y1="80" x2="405" y2="410"/>
    <line x1="466" y1="80" x2="466" y2="410"/>
    <line x1="527" y1="80" x2="527" y2="410"/>
    <line x1="588" y1="80" x2="588" y2="410"/>
    <line x1="649" y1="80" x2="649" y2="410"/>
  </g>

  <!-- 纵剖线（水平直线） -->
  <g stroke="#7a8699" stroke-width="1" stroke-dasharray="6 4">
    <line x1="100" y1="330" x2="710" y2="330"/>
    <line x1="100" y1="250" x2="710" y2="250"/>
    <line x1="100" y1="170" x2="710" y2="170"/>
  </g>
  <g font-size="10" fill="#7a8699">
    <text x="716" y="334">B/4</text>
    <text x="716" y="254">B/2</text>
    <text x="716" y="174">3B/4</text>
  </g>

  <!-- 水线曲线（自下而上：WL1 → WL6） -->
  <g fill="none" stroke="#1f4e9c" stroke-width="1.5">
    <path d="M100,410 Q405,390 710,410"/>
    <path d="M100,410 Q405,345 710,410"/>
    <path d="M100,410 Q405,295 710,410"/>
    <path d="M100,410 Q405,240 710,410"/>
    <path d="M100,410 Q405,180 710,410"/>
    <path d="M100,410 Q405,118 710,410"/>
  </g>
  <!-- 水线号（右端引出） -->
  <g font-size="10" fill="#1f4e9c">
    <text x="714" y="398">WL1</text>
    <text x="714" y="352">WL2</text>
    <text x="714" y="300">WL3</text>
    <text x="714" y="244">WL4</text>
    <text x="714" y="184">WL5</text>
    <text x="714" y="122">WL6</text>
  </g>

  <!-- 船中线 -->
  <line x1="100" y1="410" x2="710" y2="410" stroke="#333" stroke-width="1.8"/>
  <text x="96" y="414" text-anchor="end" font-size="10" font-weight="bold" fill="#333">船中线 CL</text>

  <!-- 站号（底部） -->
  <g font-size="10" fill="#5b6472" text-anchor="middle">
    <text x="100" y="428">0</text>
    <text x="161" y="428">2</text>
    <text x="222" y="428">4</text>
    <text x="283" y="428">6</text>
    <text x="344" y="428">8</text>
    <text x="405" y="428">10</text>
    <text x="466" y="428">12</text>
    <text x="527" y="428">14</text>
    <text x="588" y="428">16</text>
    <text x="649" y="428">18</text>
    <text x="710" y="428">20</text>
  </g>
  <text x="96" y="446" font-size="10" fill="#5b6472">艉垂线</text>
  <text x="714" y="446" font-size="10" fill="#5b6472">艏垂线</text>
  <text x="405" y="446" text-anchor="middle" font-size="10" fill="#333">中站线 10</text>

  <!-- 说明 -->
  <text x="100" y="474" font-size="10.5" fill="#5b6472">要点：① 水线号为 WL＋距基线高度（如 950WL），不用内部负坐标；② 纵剖线在此图为水平直线，站线为垂直直线，二者构成格子线；</text>
  <text x="100" y="490" font-size="10.5" fill="#5b6472">③ 因左右对称只画右舷，另半边不重复绘制。</text>
</svg>)HS01SVG"},
  {"keship://hs01/0079", R"HS01SVG(<svg xmlns="http://www.w3.org/2000/svg" viewBox="0 0 800 500" font-family="Microsoft YaHei, PingFang SC, sans-serif">
  <rect width="800" height="500" fill="#ffffff"/>
  <text x="400" y="26" text-anchor="middle" font-size="16" font-weight="bold" fill="#1f2328">图4　纵剖线图（Sheer Plan / Profile）规范画法</text>
  <text x="400" y="46" text-anchor="middle" font-size="11" fill="#5b6472">基线为最重要基准｜水线为水平直线｜纵剖线为曲线并显示真形｜甲板边线含舷弧</text>

  <rect x="100" y="80" width="610" height="330" fill="#fbfcfd" stroke="#c9ced6"/>

  <!-- 水线水平格子线 -->
  <g stroke="#c9ced6" stroke-width="1">
    <line x1="100" y1="150" x2="710" y2="150"/>
    <line x1="100" y1="205" x2="710" y2="205"/>
    <line x1="100" y1="260" x2="710" y2="260"/>
    <line x1="100" y1="315" x2="710" y2="315"/>
    <line x1="100" y1="370" x2="710" y2="370"/>
  </g>
  <g font-size="10" fill="#5b6472" text-anchor="end">
    <text x="96" y="154">WL6</text>
    <text x="96" y="209">WL5</text>
    <text x="96" y="264">WL4</text>
    <text x="96" y="319">WL3</text>
    <text x="96" y="374">WL2</text>
  </g>

  <!-- 站线 -->
  <g stroke="#c9ced6" stroke-width="1" stroke-dasharray="4 3">
    <line x1="161" y1="110" x2="161" y2="410"/>
    <line x1="283" y1="110" x2="283" y2="410"/>
    <line x1="405" y1="110" x2="405" y2="410"/>
    <line x1="527" y1="110" x2="527" y2="410"/>
    <line x1="649" y1="110" x2="649" y2="410"/>
  </g>

  <!-- 基线 -->
  <line x1="100" y1="410" x2="710" y2="410" stroke="#333" stroke-width="2"/>
  <text x="96" y="414" text-anchor="end" font-size="10" font-weight="bold" fill="#333">基线 BL</text>

  <!-- 甲板边线（舷弧：中部低、首尾高） -->
  <path d="M100,152 Q405,196 710,152" fill="none" stroke="#b3261e" stroke-width="1.8"/>
  <text x="714" y="150" font-size="10" fill="#b3261e">甲板边线</text>

  <!-- 纵剖线（三条，显示真形） -->
  <g fill="none" stroke="#1f4e9c" stroke-width="1.5">
    <path d="M100,410 Q405,398 710,410"/>
    <path d="M100,410 Q405,350 710,410"/>
    <path d="M100,410 Q405,290 710,410"/>
  </g>
  <g font-size="10" fill="#1f4e9c">
    <text x="714" y="400">B/4</text>
    <text x="714" y="348">B/2</text>
    <text x="714" y="286">3B/4</text>
  </g>

  <!-- 龙骨线（与基线重合，示意） -->
  <text x="104" y="424" font-size="9" fill="#333">龙骨线（数学船型为直线，与基线重合）</text>

  <!-- 站号 -->
  <g font-size="10" fill="#5b6472" text-anchor="middle">
    <text x="100" y="428">0</text>
    <text x="161" y="428">2</text>
    <text x="283" y="428">6</text>
    <text x="405" y="428">10</text>
    <text x="527" y="428">14</text>
    <text x="649" y="428">18</text>
    <text x="710" y="428">20</text>
  </g>
  <text x="405" y="446" text-anchor="middle" font-size="10" fill="#333">中站线 10</text>

  <!-- 说明 -->
  <text x="100" y="474" font-size="10.5" fill="#5b6472">要点：① 纵剖线为曲线并显示真形，水线为水平直线，横剖线为垂直直线，三者构成格子线；</text>
  <text x="100" y="490" font-size="10.5" fill="#5b6472">② 甲板边线不是真形，须体现舷弧（中部低、首尾高）；③ 基线是型线图最重要的基准线，龙骨线以其为准。</text>
</svg>)HS01SVG"},
  {"keship://hs01/0080", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="36" height="14.88" viewBox="0 0 36 14.88" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.88 
L 36 14.88 
L 36 -0 
L 0 -0 
L 0 14.88 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.44) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-79" d="M 538 -916 
Q 672 -1147 1006 -1147 
Q 1309 -1147 1531 -934 
Q 1753 -722 1889 -420 
Q 2025 -119 2100 197 
Q 1816 -72 1484 -72 
Q 1231 -72 1053 15 
Q 875 103 776 276 
Q 678 450 678 697 
Q 678 906 734 1126 
Q 791 1347 892 1617 
Q 994 1888 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1488 1969 1388 1706 
Q 1288 1444 1234 1272 
Q 1181 1100 1147 934 
Q 1113 769 1113 603 
Q 1113 391 1203 244 
Q 1294 97 1491 97 
Q 1888 97 2203 581 
L 2688 2553 
Q 2709 2638 2787 2698 
Q 2866 2759 2956 2759 
Q 3034 2759 3092 2709 
Q 3150 2659 3150 2578 
Q 3150 2541 3144 2528 
L 2509 -19 
Q 2425 -347 2200 -647 
Q 1975 -947 1658 -1130 
Q 1341 -1313 997 -1313 
Q 831 -1313 668 -1248 
Q 506 -1184 406 -1056 
Q 306 -928 306 -756 
Q 306 -581 409 -453 
Q 513 -325 684 -325 
Q 788 -325 858 -389 
Q 928 -453 928 -556 
Q 928 -703 818 -812 
Q 709 -922 563 -922 
Q 556 -919 550 -917 
Q 544 -916 538 -916 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-28" d="M 1984 -1588 
Q 1628 -1306 1370 -942 
Q 1113 -578 948 -165 
Q 784 247 703 697 
Q 622 1147 622 1600 
Q 622 2059 703 2509 
Q 784 2959 951 3375 
Q 1119 3791 1378 4153 
Q 1638 4516 1984 4788 
Q 1984 4800 2016 4800 
L 2075 4800 
Q 2094 4800 2109 4783 
Q 2125 4766 2125 4744 
Q 2125 4716 2113 4703 
Q 1800 4397 1592 4047 
Q 1384 3697 1257 3301 
Q 1131 2906 1075 2482 
Q 1019 2059 1019 1600 
Q 1019 -434 2106 -1491 
Q 2125 -1509 2125 -1544 
Q 2125 -1559 2108 -1579 
Q 2091 -1600 2075 -1600 
L 2016 -1600 
Q 1984 -1600 1984 -1588 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-78" d="M 500 184 
Q 613 97 819 97 
Q 1019 97 1172 289 
Q 1325 481 1381 709 
L 1672 1844 
Q 1741 2153 1741 2266 
Q 1741 2425 1652 2544 
Q 1563 2663 1403 2663 
Q 1200 2663 1022 2536 
Q 844 2409 722 2214 
Q 600 2019 550 1819 
Q 538 1778 500 1778 
L 422 1778 
Q 372 1778 372 1838 
L 372 1856 
Q 434 2094 584 2320 
Q 734 2547 951 2687 
Q 1169 2828 1416 2828 
Q 1650 2828 1839 2703 
Q 2028 2578 2106 2363 
Q 2216 2559 2386 2693 
Q 2556 2828 2759 2828 
Q 2897 2828 3040 2779 
Q 3184 2731 3275 2631 
Q 3366 2531 3366 2381 
Q 3366 2219 3261 2101 
Q 3156 1984 2994 1984 
Q 2891 1984 2822 2050 
Q 2753 2116 2753 2216 
Q 2753 2350 2845 2451 
Q 2938 2553 3066 2572 
Q 2950 2663 2747 2663 
Q 2541 2663 2389 2472 
Q 2238 2281 2175 2047 
L 1894 916 
Q 1825 659 1825 494 
Q 1825 331 1917 214 
Q 2009 97 2163 97 
Q 2463 97 2698 361 
Q 2934 625 3009 941 
Q 3022 978 3059 978 
L 3138 978 
Q 3163 978 3178 961 
Q 3194 944 3194 922 
Q 3194 916 3188 903 
Q 3097 522 2806 225 
Q 2516 -72 2150 -72 
Q 1916 -72 1727 54 
Q 1538 181 1459 397 
Q 1359 209 1182 68 
Q 1006 -72 806 -72 
Q 669 -72 523 -23 
Q 378 25 287 125 
Q 197 225 197 378 
Q 197 528 301 651 
Q 406 775 563 775 
Q 669 775 741 711 
Q 813 647 813 544 
Q 813 409 723 309 
Q 634 209 500 184 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3b" d="M 634 -1153 
Q 634 -1125 659 -1100 
Q 891 -878 1019 -587 
Q 1147 -297 1147 25 
L 1147 103 
Q 1044 0 891 0 
Q 744 0 641 103 
Q 538 206 538 353 
Q 538 503 641 603 
Q 744 703 891 703 
Q 1119 703 1216 492 
Q 1313 281 1313 25 
Q 1313 -331 1170 -651 
Q 1028 -972 769 -1228 
Q 744 -1241 728 -1241 
Q 697 -1241 665 -1212 
Q 634 -1184 634 -1153 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-7a" d="M 313 -72 
Q 263 -72 263 -13 
Q 263 19 275 31 
Q 447 328 689 598 
Q 931 869 1239 1145 
Q 1547 1422 1858 1700 
Q 2169 1978 2363 2194 
L 2338 2194 
Q 2197 2194 1925 2284 
Q 1653 2375 1497 2375 
Q 1328 2375 1168 2301 
Q 1009 2228 966 2075 
Q 956 2028 916 2028 
L 838 2028 
Q 788 2028 788 2094 
L 788 2113 
Q 838 2300 952 2462 
Q 1066 2625 1233 2726 
Q 1400 2828 1581 2828 
Q 1709 2828 1793 2770 
Q 1878 2713 1990 2591 
Q 2103 2469 2173 2416 
Q 2244 2363 2350 2363 
Q 2491 2363 2602 2491 
Q 2713 2619 2822 2809 
Q 2841 2828 2869 2828 
L 2944 2828 
Q 2966 2828 2980 2812 
Q 2994 2797 2994 2772 
Q 2994 2750 2981 2731 
Q 2809 2434 2579 2176 
Q 2350 1919 1979 1586 
Q 1609 1253 1354 1023 
Q 1100 794 878 550 
Q 928 563 1013 563 
Q 1169 563 1439 473 
Q 1709 384 1856 384 
Q 2016 384 2178 453 
Q 2341 522 2459 647 
Q 2578 772 2619 934 
Q 2634 978 2669 978 
L 2747 978 
Q 2772 978 2787 958 
Q 2803 938 2803 916 
Q 2803 909 2797 897 
Q 2738 653 2591 433 
Q 2444 213 2230 70 
Q 2016 -72 1772 -72 
Q 1650 -72 1565 -15 
Q 1481 41 1367 164 
Q 1253 288 1181 342 
Q 1109 397 1006 397 
Q 688 397 434 -50 
Q 413 -72 391 -72 
L 313 -72 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-29" d="M 416 -1600 
Q 359 -1600 359 -1544 
Q 359 -1516 372 -1503 
Q 1466 -434 1466 1600 
Q 1466 3634 384 4691 
Q 359 4706 359 4744 
Q 359 4766 376 4783 
Q 394 4800 416 4800 
L 475 4800 
Q 494 4800 506 4788 
Q 966 4425 1272 3906 
Q 1578 3388 1720 2800 
Q 1863 2213 1863 1600 
Q 1863 1147 1786 708 
Q 1709 269 1542 -157 
Q 1375 -584 1119 -945 
Q 863 -1306 506 -1588 
Q 494 -1600 475 -1600 
L 416 -1600 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-79"/>
    <use xlink:href="#Cmr10-28" transform="translate(49.023438 0)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(87.841797 0)"/>
    <use xlink:href="#Cmmi10-3b" transform="translate(144.921875 0)"/>
    <use xlink:href="#Cmmi10-7a" transform="translate(190.166016 0)"/>
    <use xlink:href="#Cmr10-29" transform="translate(236.650391 0)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0081", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="71.64" height="20.16" viewBox="0 0 71.64 20.16" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 20.16 
L 71.64 20.16 
L 71.64 0 
L 0 0 
L 0 20.16 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 16.2) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-53" d="M 391 -141 
Q 372 -141 356 -119 
Q 341 -97 341 -78 
L 709 1416 
Q 722 1453 763 1453 
L 838 1453 
Q 863 1453 877 1434 
Q 891 1416 891 1388 
Q 838 1169 838 997 
Q 838 534 1156 309 
Q 1475 84 1959 84 
Q 2169 84 2372 187 
Q 2575 291 2726 456 
Q 2878 622 2968 826 
Q 3059 1031 3059 1241 
Q 3059 1466 2940 1642 
Q 2822 1819 2613 1869 
L 1831 2075 
Q 1516 2159 1328 2414 
Q 1141 2669 1141 2988 
Q 1141 3372 1369 3728 
Q 1597 4084 1964 4298 
Q 2331 4513 2713 4513 
Q 3006 4513 3251 4405 
Q 3497 4297 3628 4063 
L 3994 4494 
Q 4031 4513 4038 4513 
L 4078 4513 
Q 4103 4513 4118 4491 
Q 4134 4469 4134 4447 
L 3763 2963 
Q 3753 2919 3713 2919 
L 3634 2919 
Q 3578 2919 3578 2988 
Q 3609 3191 3609 3341 
Q 3609 3638 3507 3858 
Q 3406 4078 3201 4192 
Q 2997 4306 2694 4306 
Q 2438 4306 2184 4159 
Q 1931 4013 1775 3769 
Q 1619 3525 1619 3263 
Q 1619 3056 1739 2897 
Q 1859 2738 2059 2681 
L 2841 2478 
Q 3053 2422 3211 2280 
Q 3369 2138 3450 1942 
Q 3531 1747 3531 1516 
Q 3531 1213 3403 917 
Q 3275 622 3045 378 
Q 2816 134 2525 -3 
Q 2234 -141 1931 -141 
Q 1169 -141 838 306 
L 481 -122 
Q 444 -141 434 -141 
L 391 -141 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmex10-70" d="M 2713 -7425 
L 1269 -4063 
L 819 -4409 
L 703 -4294 
L 1619 -3584 
L 2969 -6725 
L 6291 197 
Q 6322 256 6400 256 
Q 6453 256 6490 218 
Q 6528 181 6528 128 
Q 6528 97 6522 84 
L 2950 -7366 
Q 2925 -7425 2853 -7425 
L 2713 -7425 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-a1" d="M 653 1472 
Q 600 1472 565 1512 
Q 531 1553 531 1600 
Q 531 1647 565 1687 
Q 600 1728 653 1728 
L 4325 1728 
Q 4375 1728 4408 1687 
Q 4441 1647 4441 1600 
Q 4441 1553 4408 1512 
Q 4375 1472 4325 1472 
L 653 1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-b3" d="M 1131 -997 
Q 1147 -922 1222 -922 
Q 1234 -922 1332 -986 
Q 1431 -1050 1542 -1098 
Q 1653 -1147 1784 -1147 
Q 1922 -1147 2014 -1019 
Q 2106 -891 2106 -744 
Q 2106 -597 2009 -494 
Q 1913 -391 1766 -341 
L 1113 -122 
Q 713 16 503 317 
Q 294 619 294 1050 
Q 294 1416 426 1831 
Q 559 2247 793 2637 
Q 1028 3028 1334 3339 
Q 1641 3650 1972 3822 
Q 1906 3953 1906 4128 
Q 1906 4475 2041 4475 
Q 2075 4475 2100 4450 
Q 2125 4425 2125 4391 
Q 2125 4344 2109 4245 
Q 2094 4147 2094 4122 
Q 2094 4006 2131 3897 
Q 2297 3963 2438 3963 
Q 3028 3963 3028 3781 
Q 3028 3566 2375 3566 
Q 2181 3566 2069 3681 
Q 1794 3525 1539 3244 
Q 1284 2963 1087 2613 
Q 891 2263 781 1906 
Q 672 1550 672 1228 
Q 672 538 1300 319 
L 1984 91 
Q 2200 25 2336 -139 
Q 2472 -303 2472 -531 
Q 2472 -716 2378 -898 
Q 2284 -1081 2125 -1197 
Q 1966 -1313 1772 -1313 
Q 1619 -1313 1375 -1211 
Q 1131 -1109 1131 -997 
z
M 2247 3763 
Q 2241 3763 2303 3738 
Q 2331 3738 2348 3736 
Q 2366 3734 2388 3731 
Q 2694 3731 2828 3769 
Q 2706 3794 2438 3794 
Q 2350 3794 2247 3763 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-32" d="M 319 0 
L 319 172 
Q 319 188 331 206 
L 1325 1306 
Q 1550 1550 1690 1715 
Q 1831 1881 1968 2097 
Q 2106 2313 2186 2536 
Q 2266 2759 2266 3009 
Q 2266 3272 2169 3511 
Q 2072 3750 1880 3894 
Q 1688 4038 1416 4038 
Q 1138 4038 916 3870 
Q 694 3703 603 3438 
Q 628 3444 672 3444 
Q 816 3444 917 3347 
Q 1019 3250 1019 3097 
Q 1019 2950 917 2848 
Q 816 2747 672 2747 
Q 522 2747 420 2851 
Q 319 2956 319 3097 
Q 319 3338 409 3548 
Q 500 3759 670 3923 
Q 841 4088 1055 4175 
Q 1269 4263 1509 4263 
Q 1875 4263 2190 4108 
Q 2506 3953 2690 3670 
Q 2875 3388 2875 3009 
Q 2875 2731 2753 2481 
Q 2631 2231 2440 2026 
Q 2250 1822 1953 1562 
Q 1656 1303 1563 1216 
L 838 519 
L 1453 519 
Q 1906 519 2211 526 
Q 2516 534 2534 550 
Q 2609 631 2688 1141 
L 2875 1141 
L 2694 0 
L 319 0 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-53" transform="translate(0 0.859375)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(78.837891 0.859375)"/>
    <use xlink:href="#Cmex10-70" transform="translate(174.082031 112.4375) scale(1.138654)"/>
    <use xlink:href="#Cmr10-31" transform="translate(300.441406 0.859375)"/>
    <use xlink:href="#Cmsy10-a1" transform="translate(368 0.859375)"/>
    <use xlink:href="#Cmmi10-b3" transform="translate(463.244141 0.859375)"/>
    <use xlink:href="#Cmr10-32" transform="translate(518.652812 39.123437) scale(0.7)"/>
    <path d="M 287.941406 110.5 
L 287.941406 116.75 
L 572.530156 116.75 
L 572.530156 110.5 
L 287.941406 110.5 
z
"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0082", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="48.6" height="14.49375" viewBox="0 0 48.6 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 48.6 14.49375 
L 48.6 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.53375) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-53" d="M 391 -141 
Q 372 -141 356 -119 
Q 341 -97 341 -78 
L 709 1416 
Q 722 1453 763 1453 
L 838 1453 
Q 863 1453 877 1434 
Q 891 1416 891 1388 
Q 838 1169 838 997 
Q 838 534 1156 309 
Q 1475 84 1959 84 
Q 2169 84 2372 187 
Q 2575 291 2726 456 
Q 2878 622 2968 826 
Q 3059 1031 3059 1241 
Q 3059 1466 2940 1642 
Q 2822 1819 2613 1869 
L 1831 2075 
Q 1516 2159 1328 2414 
Q 1141 2669 1141 2988 
Q 1141 3372 1369 3728 
Q 1597 4084 1964 4298 
Q 2331 4513 2713 4513 
Q 3006 4513 3251 4405 
Q 3497 4297 3628 4063 
L 3994 4494 
Q 4031 4513 4038 4513 
L 4078 4513 
Q 4103 4513 4118 4491 
Q 4134 4469 4134 4447 
L 3763 2963 
Q 3753 2919 3713 2919 
L 3634 2919 
Q 3578 2919 3578 2988 
Q 3609 3191 3609 3341 
Q 3609 3638 3507 3858 
Q 3406 4078 3201 4192 
Q 2997 4306 2694 4306 
Q 2438 4306 2184 4159 
Q 1931 4013 1775 3769 
Q 1619 3525 1619 3263 
Q 1619 3056 1739 2897 
Q 1859 2738 2059 2681 
L 2841 2478 
Q 3053 2422 3211 2280 
Q 3369 2138 3450 1942 
Q 3531 1747 3531 1516 
Q 3531 1213 3403 917 
Q 3275 622 3045 378 
Q 2816 134 2525 -3 
Q 2234 -141 1931 -141 
Q 1169 -141 838 306 
L 481 -122 
Q 444 -141 434 -141 
L 391 -141 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-a1" d="M 653 1472 
Q 600 1472 565 1512 
Q 531 1553 531 1600 
Q 531 1647 565 1687 
Q 600 1728 653 1728 
L 4325 1728 
Q 4375 1728 4408 1687 
Q 4441 1647 4441 1600 
Q 4441 1553 4408 1512 
Q 4375 1472 4325 1472 
L 653 1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-b3" d="M 1131 -997 
Q 1147 -922 1222 -922 
Q 1234 -922 1332 -986 
Q 1431 -1050 1542 -1098 
Q 1653 -1147 1784 -1147 
Q 1922 -1147 2014 -1019 
Q 2106 -891 2106 -744 
Q 2106 -597 2009 -494 
Q 1913 -391 1766 -341 
L 1113 -122 
Q 713 16 503 317 
Q 294 619 294 1050 
Q 294 1416 426 1831 
Q 559 2247 793 2637 
Q 1028 3028 1334 3339 
Q 1641 3650 1972 3822 
Q 1906 3953 1906 4128 
Q 1906 4475 2041 4475 
Q 2075 4475 2100 4450 
Q 2125 4425 2125 4391 
Q 2125 4344 2109 4245 
Q 2094 4147 2094 4122 
Q 2094 4006 2131 3897 
Q 2297 3963 2438 3963 
Q 3028 3963 3028 3781 
Q 3028 3566 2375 3566 
Q 2181 3566 2069 3681 
Q 1794 3525 1539 3244 
Q 1284 2963 1087 2613 
Q 891 2263 781 1906 
Q 672 1550 672 1228 
Q 672 538 1300 319 
L 1984 91 
Q 2200 25 2336 -139 
Q 2472 -303 2472 -531 
Q 2472 -716 2378 -898 
Q 2284 -1081 2125 -1197 
Q 1966 -1313 1772 -1313 
Q 1619 -1313 1375 -1211 
Q 1131 -1109 1131 -997 
z
M 2247 3763 
Q 2241 3763 2303 3738 
Q 2331 3738 2348 3736 
Q 2366 3734 2388 3731 
Q 2694 3731 2828 3769 
Q 2706 3794 2438 3794 
Q 2350 3794 2247 3763 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-53" transform="translate(0 0.484375)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(78.837891 0.484375)"/>
    <use xlink:href="#Cmr10-31" transform="translate(174.082031 0.484375)"/>
    <use xlink:href="#Cmsy10-a1" transform="translate(241.640625 0.484375)"/>
    <use xlink:href="#Cmmi10-b3" transform="translate(336.884766 0.484375)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0083", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="45.12" height="14.88" viewBox="0 0 45.12 14.88" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.88 
L 45.12 14.88 
L 45.12 -0 
L 0 -0 
L 0 14.88 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.44) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-53" d="M 391 -141 
Q 372 -141 356 -119 
Q 341 -97 341 -78 
L 709 1416 
Q 722 1453 763 1453 
L 838 1453 
Q 863 1453 877 1434 
Q 891 1416 891 1388 
Q 838 1169 838 997 
Q 838 534 1156 309 
Q 1475 84 1959 84 
Q 2169 84 2372 187 
Q 2575 291 2726 456 
Q 2878 622 2968 826 
Q 3059 1031 3059 1241 
Q 3059 1466 2940 1642 
Q 2822 1819 2613 1869 
L 1831 2075 
Q 1516 2159 1328 2414 
Q 1141 2669 1141 2988 
Q 1141 3372 1369 3728 
Q 1597 4084 1964 4298 
Q 2331 4513 2713 4513 
Q 3006 4513 3251 4405 
Q 3497 4297 3628 4063 
L 3994 4494 
Q 4031 4513 4038 4513 
L 4078 4513 
Q 4103 4513 4118 4491 
Q 4134 4469 4134 4447 
L 3763 2963 
Q 3753 2919 3713 2919 
L 3634 2919 
Q 3578 2919 3578 2988 
Q 3609 3191 3609 3341 
Q 3609 3638 3507 3858 
Q 3406 4078 3201 4192 
Q 2997 4306 2694 4306 
Q 2438 4306 2184 4159 
Q 1931 4013 1775 3769 
Q 1619 3525 1619 3263 
Q 1619 3056 1739 2897 
Q 1859 2738 2059 2681 
L 2841 2478 
Q 3053 2422 3211 2280 
Q 3369 2138 3450 1942 
Q 3531 1747 3531 1516 
Q 3531 1213 3403 917 
Q 3275 622 3045 378 
Q 2816 134 2525 -3 
Q 2234 -141 1931 -141 
Q 1169 -141 838 306 
L 481 -122 
Q 444 -141 434 -141 
L 391 -141 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-28" d="M 1984 -1588 
Q 1628 -1306 1370 -942 
Q 1113 -578 948 -165 
Q 784 247 703 697 
Q 622 1147 622 1600 
Q 622 2059 703 2509 
Q 784 2959 951 3375 
Q 1119 3791 1378 4153 
Q 1638 4516 1984 4788 
Q 1984 4800 2016 4800 
L 2075 4800 
Q 2094 4800 2109 4783 
Q 2125 4766 2125 4744 
Q 2125 4716 2113 4703 
Q 1800 4397 1592 4047 
Q 1384 3697 1257 3301 
Q 1131 2906 1075 2482 
Q 1019 2059 1019 1600 
Q 1019 -434 2106 -1491 
Q 2125 -1509 2125 -1544 
Q 2125 -1559 2108 -1579 
Q 2091 -1600 2075 -1600 
L 2016 -1600 
Q 1984 -1600 1984 -1588 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-30" d="M 1600 -141 
Q 816 -141 533 504 
Q 250 1150 250 2041 
Q 250 2597 351 3087 
Q 453 3578 754 3920 
Q 1056 4263 1600 4263 
Q 2022 4263 2290 4056 
Q 2559 3850 2700 3523 
Q 2841 3197 2892 2823 
Q 2944 2450 2944 2041 
Q 2944 1491 2842 1011 
Q 2741 531 2444 195 
Q 2147 -141 1600 -141 
z
M 1600 25 
Q 1956 25 2131 390 
Q 2306 756 2347 1200 
Q 2388 1644 2388 2144 
Q 2388 2625 2347 3031 
Q 2306 3438 2132 3767 
Q 1959 4097 1600 4097 
Q 1238 4097 1063 3765 
Q 888 3434 847 3029 
Q 806 2625 806 2144 
Q 806 1788 823 1472 
Q 841 1156 916 820 
Q 991 484 1158 254 
Q 1325 25 1600 25 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-29" d="M 416 -1600 
Q 359 -1600 359 -1544 
Q 359 -1516 372 -1503 
Q 1466 -434 1466 1600 
Q 1466 3634 384 4691 
Q 359 4706 359 4744 
Q 359 4766 376 4783 
Q 394 4800 416 4800 
L 475 4800 
Q 494 4800 506 4788 
Q 966 4425 1272 3906 
Q 1578 3388 1720 2800 
Q 1863 2213 1863 1600 
Q 1863 1147 1786 708 
Q 1709 269 1542 -157 
Q 1375 -584 1119 -945 
Q 863 -1306 506 -1588 
Q 494 -1600 475 -1600 
L 416 -1600 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-53"/>
    <use xlink:href="#Cmr10-28" transform="translate(61.279297 0)"/>
    <use xlink:href="#Cmr10-30" transform="translate(100.097656 0)"/>
    <use xlink:href="#Cmr10-29" transform="translate(150.097656 0)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(206.474609 0)"/>
    <use xlink:href="#Cmr10-31" transform="translate(301.71875 0)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0084", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="92.16" height="14.88" viewBox="0 0 92.16 14.88" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.88 
L 92.16 14.88 
L 92.16 -0 
L 0 -0 
L 0 14.88 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.44) scale(0.12 -0.12)">
    <defs>
     <path id="Cmsy10-72" d="M 2503 -141 
L 300 4300 
Q 300 4306 298 4311 
Q 297 4316 294 4319 
Q 294 4372 347 4372 
L 4978 4372 
Q 5031 4372 5031 4319 
Q 5031 4313 5029 4309 
Q 5028 4306 5025 4300 
L 2822 -141 
Q 2791 -213 2706 -213 
L 2619 -213 
Q 2534 -213 2503 -141 
z
M 2847 416 
L 4569 3891 
L 1125 3891 
L 2847 416 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-28" d="M 1984 -1588 
Q 1628 -1306 1370 -942 
Q 1113 -578 948 -165 
Q 784 247 703 697 
Q 622 1147 622 1600 
Q 622 2059 703 2509 
Q 784 2959 951 3375 
Q 1119 3791 1378 4153 
Q 1638 4516 1984 4788 
Q 1984 4800 2016 4800 
L 2075 4800 
Q 2094 4800 2109 4783 
Q 2125 4766 2125 4744 
Q 2125 4716 2113 4703 
Q 1800 4397 1592 4047 
Q 1384 3697 1257 3301 
Q 1131 2906 1075 2482 
Q 1019 2059 1019 1600 
Q 1019 -434 2106 -1491 
Q 2125 -1509 2125 -1544 
Q 2125 -1559 2108 -1579 
Q 2091 -1600 2075 -1600 
L 2016 -1600 
Q 1984 -1600 1984 -1588 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-64" d="M 1113 -72 
Q 709 -72 476 233 
Q 244 538 244 953 
Q 244 1363 456 1803 
Q 669 2244 1030 2536 
Q 1391 2828 1806 2828 
Q 1994 2828 2145 2723 
Q 2297 2619 2381 2444 
L 2741 3872 
Q 2766 3981 2772 4044 
Q 2772 4147 2356 4147 
Q 2291 4147 2291 4231 
Q 2294 4247 2305 4287 
Q 2316 4328 2333 4350 
Q 2350 4372 2381 4372 
L 3244 4441 
Q 3322 4441 3322 4359 
L 2400 678 
Q 2356 572 2356 372 
Q 2356 97 2541 97 
Q 2741 97 2845 351 
Q 2950 606 3022 941 
Q 3034 978 3072 978 
L 3150 978 
Q 3175 978 3190 956 
Q 3206 934 3206 916 
Q 3094 469 2961 198 
Q 2828 -72 2528 -72 
Q 2313 -72 2147 54 
Q 1981 181 1941 391 
Q 1528 -72 1113 -72 
z
M 1119 97 
Q 1350 97 1567 270 
Q 1784 444 1941 678 
Q 1947 684 1947 703 
L 2297 2113 
Q 2259 2338 2131 2500 
Q 2003 2663 1791 2663 
Q 1575 2663 1389 2486 
Q 1203 2309 1075 2069 
Q 950 1813 836 1366 
Q 722 919 722 672 
Q 722 450 817 273 
Q 913 97 1119 97 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-29" d="M 416 -1600 
Q 359 -1600 359 -1544 
Q 359 -1516 372 -1503 
Q 1466 -434 1466 1600 
Q 1466 3634 384 4691 
Q 359 4706 359 4744 
Q 359 4766 376 4783 
Q 394 4800 416 4800 
L 475 4800 
Q 494 4800 506 4788 
Q 966 4425 1272 3906 
Q 1578 3388 1720 2800 
Q 1863 2213 1863 1600 
Q 1863 1147 1786 708 
Q 1709 269 1542 -157 
Q 1375 -584 1119 -945 
Q 863 -1306 506 -1588 
Q 494 -1600 475 -1600 
L 416 -1600 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-bd" d="M 178 -1203 
Q 178 -1166 184 -1153 
L 819 1403 
Q 909 1747 1129 2076 
Q 1350 2406 1662 2617 
Q 1975 2828 2322 2828 
Q 2600 2828 2808 2683 
Q 3016 2538 3120 2302 
Q 3225 2066 3225 1784 
Q 3225 1475 3098 1144 
Q 2972 813 2748 538 
Q 2525 263 2234 95 
Q 1944 -72 1625 -72 
Q 1438 -72 1272 39 
Q 1106 150 1013 331 
L 634 -1178 
Q 616 -1269 541 -1325 
Q 466 -1381 372 -1381 
Q 294 -1381 236 -1332 
Q 178 -1284 178 -1203 
z
M 1638 97 
Q 1978 97 2229 445 
Q 2481 794 2614 1264 
Q 2747 1734 2747 2059 
Q 2747 2303 2640 2483 
Q 2534 2663 2309 2663 
Q 2031 2663 1818 2452 
Q 1606 2241 1478 1956 
Q 1350 1672 1269 1363 
L 1094 647 
Q 1134 416 1276 256 
Q 1419 97 1638 97 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3d" d="M 359 -1472 
Q 359 -1453 366 -1447 
L 2591 4722 
Q 2603 4759 2634 4779 
Q 2666 4800 2706 4800 
Q 2763 4800 2798 4765 
Q 2834 4731 2834 4672 
L 2834 4647 
L 609 -1522 
Q 572 -1600 488 -1600 
Q 434 -1600 396 -1562 
Q 359 -1525 359 -1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-77" d="M 691 744 
Q 691 878 727 1053 
Q 763 1228 806 1364 
Q 850 1500 954 1781 
Q 1059 2063 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1441 1853 1339 1581 
Q 1238 1309 1181 1087 
Q 1125 866 1125 659 
Q 1125 409 1256 253 
Q 1388 97 1638 97 
Q 1978 97 2203 616 
Q 2194 653 2194 722 
Q 2194 894 2247 1113 
L 2606 2553 
Q 2628 2638 2706 2698 
Q 2784 2759 2875 2759 
Q 2950 2759 3008 2709 
Q 3066 2659 3066 2578 
Q 3066 2541 3059 2528 
L 2700 1100 
Q 2638 844 2638 641 
Q 2638 400 2748 248 
Q 2859 97 3097 97 
Q 3509 97 3775 641 
Q 3875 834 3998 1212 
Q 4122 1591 4122 1791 
Q 4122 1975 4062 2083 
Q 4003 2191 3898 2316 
Q 3794 2441 3794 2503 
Q 3794 2625 3898 2729 
Q 4003 2834 4128 2834 
Q 4281 2834 4348 2693 
Q 4416 2553 4416 2375 
Q 4416 2159 4344 1826 
Q 4272 1494 4162 1158 
Q 4053 822 3956 622 
Q 3606 -72 3084 -72 
Q 2816 -72 2594 31 
Q 2372 134 2266 359 
Q 2163 175 1995 51 
Q 1828 -72 1625 -72 
Q 1203 -72 947 129 
Q 691 331 691 744 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-56" d="M 1409 -72 
L 897 4006 
Q 850 4147 416 4147 
Q 353 4147 353 4231 
Q 366 4300 384 4336 
Q 403 4372 459 4372 
L 2022 4372 
Q 2056 4372 2072 4347 
Q 2088 4322 2088 4288 
Q 2063 4147 2003 4147 
Q 1503 4147 1472 3975 
L 1894 628 
L 3866 3775 
Q 3922 3881 3922 3944 
Q 3922 4056 3820 4101 
Q 3719 4147 3584 4147 
Q 3519 4147 3519 4231 
Q 3531 4281 3540 4309 
Q 3550 4338 3569 4355 
Q 3588 4372 3628 4372 
L 4863 4372 
Q 4922 4372 4922 4288 
Q 4897 4147 4838 4147 
Q 4356 4147 4084 3725 
Q 4072 3713 4063 3713 
L 1703 -72 
Q 1656 -141 1581 -141 
L 1491 -141 
Q 1419 -141 1409 -72 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-74" d="M 653 769 
L 653 2534 
L 122 2534 
L 122 2700 
Q 541 2700 737 3090 
Q 934 3481 934 3938 
L 1119 3938 
L 1119 2759 
L 2022 2759 
L 2022 2534 
L 1119 2534 
L 1119 781 
Q 1119 516 1208 316 
Q 1297 116 1528 116 
Q 1747 116 1844 327 
Q 1941 538 1941 781 
L 1941 1159 
L 2125 1159 
L 2125 769 
Q 2125 569 2051 373 
Q 1978 178 1834 53 
Q 1691 -72 1484 -72 
Q 1100 -72 876 158 
Q 653 388 653 769 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-6f" d="M 1600 -72 
Q 1216 -72 887 123 
Q 559 319 368 647 
Q 178 975 178 1363 
Q 178 1656 283 1928 
Q 388 2200 583 2414 
Q 778 2628 1037 2748 
Q 1297 2869 1600 2869 
Q 1994 2869 2317 2661 
Q 2641 2453 2828 2104 
Q 3016 1756 3016 1363 
Q 3016 978 2825 648 
Q 2634 319 2307 123 
Q 1981 -72 1600 -72 
z
M 1600 116 
Q 2113 116 2284 487 
Q 2456 859 2456 1434 
Q 2456 1756 2422 1967 
Q 2388 2178 2272 2350 
Q 2200 2456 2089 2536 
Q 1978 2616 1854 2658 
Q 1731 2700 1600 2700 
Q 1400 2700 1220 2609 
Q 1041 2519 922 2350 
Q 803 2169 770 1951 
Q 738 1734 738 1434 
Q 738 1075 800 789 
Q 863 503 1052 309 
Q 1241 116 1600 116 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-61" d="M 256 628 
Q 256 1009 556 1248 
Q 856 1488 1276 1586 
Q 1697 1684 2075 1684 
L 2075 1947 
Q 2075 2131 1994 2304 
Q 1913 2478 1759 2589 
Q 1606 2700 1422 2700 
Q 997 2700 775 2509 
Q 897 2509 976 2417 
Q 1056 2325 1056 2203 
Q 1056 2075 965 1984 
Q 875 1894 750 1894 
Q 622 1894 531 1984 
Q 441 2075 441 2203 
Q 441 2541 747 2705 
Q 1053 2869 1422 2869 
Q 1681 2869 1943 2758 
Q 2206 2647 2373 2440 
Q 2541 2234 2541 1959 
L 2541 519 
Q 2541 394 2594 289 
Q 2647 184 2759 184 
Q 2866 184 2917 290 
Q 2969 397 2969 519 
L 2969 928 
L 3156 928 
L 3156 519 
Q 3156 375 3081 245 
Q 3006 116 2879 39 
Q 2753 -38 2606 -38 
Q 2419 -38 2283 107 
Q 2147 253 2131 453 
Q 2013 213 1781 70 
Q 1550 -72 1288 -72 
Q 1044 -72 808 0 
Q 572 72 414 226 
Q 256 381 256 628 
z
M 775 628 
Q 775 403 940 250 
Q 1106 97 1331 97 
Q 1538 97 1706 200 
Q 1875 303 1975 481 
Q 2075 659 2075 856 
L 2075 1522 
Q 1784 1522 1479 1426 
Q 1175 1331 975 1128 
Q 775 925 775 628 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-6c" d="M 197 0 
L 197 225 
Q 416 225 556 259 
Q 697 294 697 428 
L 697 3788 
Q 697 3959 645 4036 
Q 594 4113 497 4130 
Q 400 4147 197 4147 
L 197 4372 
L 1147 4441 
L 1147 428 
Q 1147 294 1287 259 
Q 1428 225 1644 225 
L 1644 0 
L 197 0 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmsy10-72"/>
    <use xlink:href="#Cmr10-28" transform="translate(83.300781 0)"/>
    <use xlink:href="#Cmmi10-64" transform="translate(122.119141 0)"/>
    <use xlink:href="#Cmr10-29" transform="translate(174.121094 0)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(230.498047 0)"/>
    <use xlink:href="#Cmmi10-bd" transform="translate(325.742188 0)"/>
    <use xlink:href="#Cmmi10-3d" transform="translate(377.451172 0)"/>
    <use xlink:href="#Cmmi10-bd" transform="translate(427.451172 0)"/>
    <use xlink:href="#Cmmi10-77" transform="translate(479.160156 -17.00625) scale(0.7)"/>
    <use xlink:href="#Cmmi10-56" transform="translate(535.576563 0)"/>
    <use xlink:href="#Cmr10-74" transform="translate(593.877344 -17.00625) scale(0.7)"/>
    <use xlink:href="#Cmr10-6f" transform="translate(621.050195 -17.00625) scale(0.7)"/>
    <use xlink:href="#Cmr10-74" transform="translate(656.050195 -17.00625) scale(0.7)"/>
    <use xlink:href="#Cmr10-61" transform="translate(683.223047 -17.00625) scale(0.7)"/>
    <use xlink:href="#Cmr10-6c" transform="translate(718.223047 -17.00625) scale(0.7)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0085", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="51.24" height="14.88" viewBox="0 0 51.24 14.88" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.88 
L 51.24 14.88 
L 51.24 -0 
L 0 -0 
L 0 14.88 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.44) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-41" d="M 288 0 
Q 225 0 225 84 
Q 250 225 306 225 
Q 566 225 755 328 
Q 944 431 1081 647 
Q 1094 659 1094 659 
L 3378 4513 
Q 3428 4581 3500 4581 
L 3584 4581 
Q 3603 4581 3622 4573 
Q 3641 4566 3655 4548 
Q 3669 4531 3669 4513 
L 4056 378 
Q 4056 350 4084 294 
Q 4147 225 4563 225 
Q 4628 225 4628 141 
Q 4606 56 4592 28 
Q 4578 0 4519 0 
L 2919 0 
Q 2859 0 2859 84 
Q 2894 225 2944 225 
Q 3450 225 3481 397 
L 3384 1453 
L 1806 1453 
L 1294 594 
Q 1247 525 1247 434 
Q 1247 322 1355 273 
Q 1463 225 1594 225 
Q 1656 225 1656 141 
Q 1634 50 1621 25 
Q 1609 0 1550 0 
L 288 0 
z
M 1931 1678 
L 3359 1678 
L 3169 3750 
L 1931 1678 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-77" d="M 691 744 
Q 691 878 727 1053 
Q 763 1228 806 1364 
Q 850 1500 954 1781 
Q 1059 2063 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1441 1853 1339 1581 
Q 1238 1309 1181 1087 
Q 1125 866 1125 659 
Q 1125 409 1256 253 
Q 1388 97 1638 97 
Q 1978 97 2203 616 
Q 2194 653 2194 722 
Q 2194 894 2247 1113 
L 2606 2553 
Q 2628 2638 2706 2698 
Q 2784 2759 2875 2759 
Q 2950 2759 3008 2709 
Q 3066 2659 3066 2578 
Q 3066 2541 3059 2528 
L 2700 1100 
Q 2638 844 2638 641 
Q 2638 400 2748 248 
Q 2859 97 3097 97 
Q 3509 97 3775 641 
Q 3875 834 3998 1212 
Q 4122 1591 4122 1791 
Q 4122 1975 4062 2083 
Q 4003 2191 3898 2316 
Q 3794 2441 3794 2503 
Q 3794 2625 3898 2729 
Q 4003 2834 4128 2834 
Q 4281 2834 4348 2693 
Q 4416 2553 4416 2375 
Q 4416 2159 4344 1826 
Q 4272 1494 4162 1158 
Q 4053 822 3956 622 
Q 3606 -72 3084 -72 
Q 2816 -72 2594 31 
Q 2372 134 2266 359 
Q 2163 175 1995 51 
Q 1828 -72 1625 -72 
Q 1203 -72 947 129 
Q 691 331 691 744 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3d" d="M 359 -1472 
Q 359 -1453 366 -1447 
L 2591 4722 
Q 2603 4759 2634 4779 
Q 2666 4800 2706 4800 
Q 2763 4800 2798 4765 
Q 2834 4731 2834 4672 
L 2834 4647 
L 609 -1522 
Q 572 -1600 488 -1600 
Q 434 -1600 396 -1562 
Q 359 -1525 359 -1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-28" d="M 1984 -1588 
Q 1628 -1306 1370 -942 
Q 1113 -578 948 -165 
Q 784 247 703 697 
Q 622 1147 622 1600 
Q 622 2059 703 2509 
Q 784 2959 951 3375 
Q 1119 3791 1378 4153 
Q 1638 4516 1984 4788 
Q 1984 4800 2016 4800 
L 2075 4800 
Q 2094 4800 2109 4783 
Q 2125 4766 2125 4744 
Q 2125 4716 2113 4703 
Q 1800 4397 1592 4047 
Q 1384 3697 1257 3301 
Q 1131 2906 1075 2482 
Q 1019 2059 1019 1600 
Q 1019 -434 2106 -1491 
Q 2125 -1509 2125 -1544 
Q 2125 -1559 2108 -1579 
Q 2091 -1600 2075 -1600 
L 2016 -1600 
Q 1984 -1600 1984 -1588 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-4c" d="M 300 0 
Q 238 0 238 84 
Q 241 100 250 139 
Q 259 178 276 201 
Q 294 225 319 225 
Q 709 225 863 269 
Q 947 297 984 441 
L 1863 3956 
Q 1875 4019 1875 4044 
Q 1875 4113 1797 4122 
Q 1678 4147 1338 4147 
Q 1275 4147 1275 4231 
Q 1297 4313 1309 4342 
Q 1322 4372 1381 4372 
L 3272 4372 
Q 3328 4372 3328 4288 
Q 3319 4222 3306 4184 
Q 3294 4147 3244 4147 
Q 2772 4147 2613 4116 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1516 338 1516 275 
Q 1516 225 1734 225 
L 2328 225 
Q 2831 225 3143 425 
Q 3456 625 3606 876 
Q 3756 1128 3857 1398 
Q 3959 1669 4006 1678 
L 4063 1678 
Q 4128 1678 4128 1594 
L 3559 44 
Q 3550 0 3500 0 
L 300 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-42" d="M 319 0 
Q 256 0 256 84 
Q 259 100 268 137 
Q 278 175 293 200 
Q 309 225 341 225 
Q 522 225 656 234 
Q 791 244 884 269 
Q 959 297 1006 441 
L 1881 3956 
Q 1894 4019 1894 4044 
Q 1894 4113 1819 4122 
Q 1697 4147 1356 4147 
Q 1294 4147 1294 4231 
Q 1297 4247 1306 4286 
Q 1316 4325 1333 4348 
Q 1350 4372 1375 4372 
L 3669 4372 
Q 3878 4372 4083 4320 
Q 4288 4269 4461 4156 
Q 4634 4044 4736 3876 
Q 4838 3709 4838 3488 
Q 4838 3247 4714 3040 
Q 4591 2834 4395 2681 
Q 4200 2528 3973 2429 
Q 3747 2331 3500 2284 
Q 3675 2284 3854 2215 
Q 4034 2147 4175 2028 
Q 4316 1909 4402 1743 
Q 4488 1578 4488 1388 
Q 4488 1003 4219 684 
Q 3950 366 3542 183 
Q 3134 0 2753 0 
L 319 0 
z
M 1497 275 
Q 1497 225 1716 225 
L 2631 225 
Q 2944 225 3231 398 
Q 3519 572 3692 859 
Q 3866 1147 3866 1459 
Q 3866 1650 3786 1820 
Q 3706 1991 3556 2089 
Q 3406 2188 3213 2188 
L 1966 2188 
L 1522 416 
Q 1497 328 1497 275 
z
M 2009 2356 
L 2981 2356 
Q 3288 2356 3577 2512 
Q 3866 2669 4048 2937 
Q 4231 3206 4231 3506 
Q 4231 3784 4057 3965 
Q 3884 4147 3609 4147 
L 2731 4147 
Q 2559 4147 2500 4115 
Q 2441 4084 2400 3928 
L 2009 2356 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-29" d="M 416 -1600 
Q 359 -1600 359 -1544 
Q 359 -1516 372 -1503 
Q 1466 -434 1466 1600 
Q 1466 3634 384 4691 
Q 359 4706 359 4744 
Q 359 4766 376 4783 
Q 394 4800 416 4800 
L 475 4800 
Q 494 4800 506 4788 
Q 966 4425 1272 3906 
Q 1578 3388 1720 2800 
Q 1863 2213 1863 1600 
Q 1863 1147 1786 708 
Q 1709 269 1542 -157 
Q 1375 -584 1119 -945 
Q 863 -1306 506 -1588 
Q 494 -1600 475 -1600 
L 416 -1600 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-41"/>
    <use xlink:href="#Cmmi10-77" transform="translate(75 -17.00625) scale(0.7)"/>
    <use xlink:href="#Cmmi10-3d" transform="translate(131.416406 0)"/>
    <use xlink:href="#Cmr10-28" transform="translate(181.416406 0)"/>
    <use xlink:href="#Cmmi10-4c" transform="translate(220.234766 0)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(288.252344 0)"/>
    <use xlink:href="#Cmr10-29" transform="translate(364.033594 0)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0086", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="70.68" height="16.08" viewBox="0 0 70.68 16.08" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 16.08 
L 70.68 16.08 
L 70.68 0 
L 0 0 
L 0 16.08 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 11.64) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-49" d="M 269 0 
Q 206 0 206 84 
Q 231 225 288 225 
Q 666 225 800 250 
Q 947 284 984 441 
L 1863 3956 
Q 1875 4019 1875 4038 
Q 1875 4078 1854 4095 
Q 1834 4113 1791 4122 
Q 1663 4147 1306 4147 
Q 1241 4147 1241 4231 
Q 1263 4313 1275 4342 
Q 1288 4372 1350 4372 
L 3138 4372 
Q 3200 4372 3200 4288 
Q 3197 4272 3187 4234 
Q 3178 4197 3162 4172 
Q 3147 4147 3116 4147 
Q 2741 4147 2597 4122 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1528 338 1528 331 
Q 1528 316 1533 302 
Q 1538 288 1552 277 
Q 1566 266 1580 261 
Q 1594 256 1613 250 
Q 1734 225 2100 225 
Q 2163 225 2163 141 
Q 2141 50 2128 25 
Q 2116 0 2053 0 
L 269 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-78" d="M 500 184 
Q 613 97 819 97 
Q 1019 97 1172 289 
Q 1325 481 1381 709 
L 1672 1844 
Q 1741 2153 1741 2266 
Q 1741 2425 1652 2544 
Q 1563 2663 1403 2663 
Q 1200 2663 1022 2536 
Q 844 2409 722 2214 
Q 600 2019 550 1819 
Q 538 1778 500 1778 
L 422 1778 
Q 372 1778 372 1838 
L 372 1856 
Q 434 2094 584 2320 
Q 734 2547 951 2687 
Q 1169 2828 1416 2828 
Q 1650 2828 1839 2703 
Q 2028 2578 2106 2363 
Q 2216 2559 2386 2693 
Q 2556 2828 2759 2828 
Q 2897 2828 3040 2779 
Q 3184 2731 3275 2631 
Q 3366 2531 3366 2381 
Q 3366 2219 3261 2101 
Q 3156 1984 2994 1984 
Q 2891 1984 2822 2050 
Q 2753 2116 2753 2216 
Q 2753 2350 2845 2451 
Q 2938 2553 3066 2572 
Q 2950 2663 2747 2663 
Q 2541 2663 2389 2472 
Q 2238 2281 2175 2047 
L 1894 916 
Q 1825 659 1825 494 
Q 1825 331 1917 214 
Q 2009 97 2163 97 
Q 2463 97 2698 361 
Q 2934 625 3009 941 
Q 3022 978 3059 978 
L 3138 978 
Q 3163 978 3178 961 
Q 3194 944 3194 922 
Q 3194 916 3188 903 
Q 3097 522 2806 225 
Q 2516 -72 2150 -72 
Q 1916 -72 1727 54 
Q 1538 181 1459 397 
Q 1359 209 1182 68 
Q 1006 -72 806 -72 
Q 669 -72 523 -23 
Q 378 25 287 125 
Q 197 225 197 378 
Q 197 528 301 651 
Q 406 775 563 775 
Q 669 775 741 711 
Q 813 647 813 544 
Q 813 409 723 309 
Q 634 209 500 184 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3d" d="M 359 -1472 
Q 359 -1453 366 -1447 
L 2591 4722 
Q 2603 4759 2634 4779 
Q 2666 4800 2706 4800 
Q 2763 4800 2798 4765 
Q 2834 4731 2834 4672 
L 2834 4647 
L 609 -1522 
Q 572 -1600 488 -1600 
Q 434 -1600 396 -1562 
Q 359 -1525 359 -1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-28" d="M 1984 -1588 
Q 1628 -1306 1370 -942 
Q 1113 -578 948 -165 
Q 784 247 703 697 
Q 622 1147 622 1600 
Q 622 2059 703 2509 
Q 784 2959 951 3375 
Q 1119 3791 1378 4153 
Q 1638 4516 1984 4788 
Q 1984 4800 2016 4800 
L 2075 4800 
Q 2094 4800 2109 4783 
Q 2125 4766 2125 4744 
Q 2125 4716 2113 4703 
Q 1800 4397 1592 4047 
Q 1384 3697 1257 3301 
Q 1131 2906 1075 2482 
Q 1019 2059 1019 1600 
Q 1019 -434 2106 -1491 
Q 2125 -1509 2125 -1544 
Q 2125 -1559 2108 -1579 
Q 2091 -1600 2075 -1600 
L 2016 -1600 
Q 1984 -1600 1984 -1588 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-4c" d="M 300 0 
Q 238 0 238 84 
Q 241 100 250 139 
Q 259 178 276 201 
Q 294 225 319 225 
Q 709 225 863 269 
Q 947 297 984 441 
L 1863 3956 
Q 1875 4019 1875 4044 
Q 1875 4113 1797 4122 
Q 1678 4147 1338 4147 
Q 1275 4147 1275 4231 
Q 1297 4313 1309 4342 
Q 1322 4372 1381 4372 
L 3272 4372 
Q 3328 4372 3328 4288 
Q 3319 4222 3306 4184 
Q 3294 4147 3244 4147 
Q 2772 4147 2613 4116 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1516 338 1516 275 
Q 1516 225 1734 225 
L 2328 225 
Q 2831 225 3143 425 
Q 3456 625 3606 876 
Q 3756 1128 3857 1398 
Q 3959 1669 4006 1678 
L 4063 1678 
Q 4128 1678 4128 1594 
L 3559 44 
Q 3550 0 3500 0 
L 300 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-42" d="M 319 0 
Q 256 0 256 84 
Q 259 100 268 137 
Q 278 175 293 200 
Q 309 225 341 225 
Q 522 225 656 234 
Q 791 244 884 269 
Q 959 297 1006 441 
L 1881 3956 
Q 1894 4019 1894 4044 
Q 1894 4113 1819 4122 
Q 1697 4147 1356 4147 
Q 1294 4147 1294 4231 
Q 1297 4247 1306 4286 
Q 1316 4325 1333 4348 
Q 1350 4372 1375 4372 
L 3669 4372 
Q 3878 4372 4083 4320 
Q 4288 4269 4461 4156 
Q 4634 4044 4736 3876 
Q 4838 3709 4838 3488 
Q 4838 3247 4714 3040 
Q 4591 2834 4395 2681 
Q 4200 2528 3973 2429 
Q 3747 2331 3500 2284 
Q 3675 2284 3854 2215 
Q 4034 2147 4175 2028 
Q 4316 1909 4402 1743 
Q 4488 1578 4488 1388 
Q 4488 1003 4219 684 
Q 3950 366 3542 183 
Q 3134 0 2753 0 
L 319 0 
z
M 1497 275 
Q 1497 225 1716 225 
L 2631 225 
Q 2944 225 3231 398 
Q 3519 572 3692 859 
Q 3866 1147 3866 1459 
Q 3866 1650 3786 1820 
Q 3706 1991 3556 2089 
Q 3406 2188 3213 2188 
L 1966 2188 
L 1522 416 
Q 1497 328 1497 275 
z
M 2009 2356 
L 2981 2356 
Q 3288 2356 3577 2512 
Q 3866 2669 4048 2937 
Q 4231 3206 4231 3506 
Q 4231 3784 4057 3965 
Q 3884 4147 3609 4147 
L 2731 4147 
Q 2559 4147 2500 4115 
Q 2441 4084 2400 3928 
L 2009 2356 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-33" d="M 609 494 
Q 759 275 1012 169 
Q 1266 63 1556 63 
Q 1928 63 2084 380 
Q 2241 697 2241 1100 
Q 2241 1281 2208 1462 
Q 2175 1644 2097 1800 
Q 2019 1956 1883 2050 
Q 1747 2144 1550 2144 
L 1125 2144 
Q 1069 2144 1069 2203 
L 1069 2259 
Q 1069 2309 1125 2309 
L 1478 2338 
Q 1703 2338 1851 2506 
Q 2000 2675 2069 2917 
Q 2138 3159 2138 3378 
Q 2138 3684 1994 3881 
Q 1850 4078 1556 4078 
Q 1313 4078 1091 3986 
Q 869 3894 738 3706 
Q 750 3709 759 3711 
Q 769 3713 781 3713 
Q 925 3713 1022 3613 
Q 1119 3513 1119 3372 
Q 1119 3234 1022 3134 
Q 925 3034 781 3034 
Q 641 3034 541 3134 
Q 441 3234 441 3372 
Q 441 3647 606 3850 
Q 772 4053 1033 4158 
Q 1294 4263 1556 4263 
Q 1750 4263 1965 4205 
Q 2181 4147 2356 4039 
Q 2531 3931 2642 3762 
Q 2753 3594 2753 3378 
Q 2753 3109 2633 2881 
Q 2513 2653 2303 2487 
Q 2094 2322 1844 2241 
Q 2122 2188 2372 2031 
Q 2622 1875 2773 1631 
Q 2925 1388 2925 1106 
Q 2925 753 2731 467 
Q 2538 181 2222 20 
Q 1906 -141 1556 -141 
Q 1256 -141 954 -26 
Q 653 88 461 316 
Q 269 544 269 863 
Q 269 1022 375 1128 
Q 481 1234 641 1234 
Q 744 1234 830 1186 
Q 916 1138 964 1050 
Q 1013 963 1013 863 
Q 1013 706 903 600 
Q 794 494 641 494 
L 609 494 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-32" d="M 319 0 
L 319 172 
Q 319 188 331 206 
L 1325 1306 
Q 1550 1550 1690 1715 
Q 1831 1881 1968 2097 
Q 2106 2313 2186 2536 
Q 2266 2759 2266 3009 
Q 2266 3272 2169 3511 
Q 2072 3750 1880 3894 
Q 1688 4038 1416 4038 
Q 1138 4038 916 3870 
Q 694 3703 603 3438 
Q 628 3444 672 3444 
Q 816 3444 917 3347 
Q 1019 3250 1019 3097 
Q 1019 2950 917 2848 
Q 816 2747 672 2747 
Q 522 2747 420 2851 
Q 319 2956 319 3097 
Q 319 3338 409 3548 
Q 500 3759 670 3923 
Q 841 4088 1055 4175 
Q 1269 4263 1509 4263 
Q 1875 4263 2190 4108 
Q 2506 3953 2690 3670 
Q 2875 3388 2875 3009 
Q 2875 2731 2753 2481 
Q 2631 2231 2440 2026 
Q 2250 1822 1953 1562 
Q 1656 1303 1563 1216 
L 838 519 
L 1453 519 
Q 1906 519 2211 526 
Q 2516 534 2534 550 
Q 2609 631 2688 1141 
L 2875 1141 
L 2694 0 
L 319 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-29" d="M 416 -1600 
Q 359 -1600 359 -1544 
Q 359 -1516 372 -1503 
Q 1466 -434 1466 1600 
Q 1466 3634 384 4691 
Q 359 4706 359 4744 
Q 359 4766 376 4783 
Q 394 4800 416 4800 
L 475 4800 
Q 494 4800 506 4788 
Q 966 4425 1272 3906 
Q 1578 3388 1720 2800 
Q 1863 2213 1863 1600 
Q 1863 1147 1786 708 
Q 1709 269 1542 -157 
Q 1375 -584 1119 -945 
Q 863 -1306 506 -1588 
Q 494 -1600 475 -1600 
L 416 -1600 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-49" transform="translate(0 0.109375)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(43.896484 -16.896875) scale(0.7)"/>
    <use xlink:href="#Cmmi10-3d" transform="translate(90.229883 0.109375)"/>
    <use xlink:href="#Cmr10-28" transform="translate(140.229883 0.109375)"/>
    <use xlink:href="#Cmmi10-4c" transform="translate(179.048242 0.109375)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(247.06582 0.109375)"/>
    <use xlink:href="#Cmr10-33" transform="translate(334.216602 38.373438) scale(0.7)"/>
    <use xlink:href="#Cmmi10-3d" transform="translate(375.593945 0.109375)"/>
    <use xlink:href="#Cmr10-31" transform="translate(425.593945 0.109375)"/>
    <use xlink:href="#Cmr10-32" transform="translate(475.593945 0.109375)"/>
    <use xlink:href="#Cmr10-29" transform="translate(525.593945 0.109375)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0087", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="29.76" height="14.88" viewBox="0 0 29.76 14.88" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.88 
L 29.76 14.88 
L 29.76 -0 
L 0 -0 
L 0 14.88 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.44) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-49" d="M 269 0 
Q 206 0 206 84 
Q 231 225 288 225 
Q 666 225 800 250 
Q 947 284 984 441 
L 1863 3956 
Q 1875 4019 1875 4038 
Q 1875 4078 1854 4095 
Q 1834 4113 1791 4122 
Q 1663 4147 1306 4147 
Q 1241 4147 1241 4231 
Q 1263 4313 1275 4342 
Q 1288 4372 1350 4372 
L 3138 4372 
Q 3200 4372 3200 4288 
Q 3197 4272 3187 4234 
Q 3178 4197 3162 4172 
Q 3147 4147 3116 4147 
Q 2741 4147 2597 4122 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1528 338 1528 331 
Q 1528 316 1533 302 
Q 1538 288 1552 277 
Q 1566 266 1580 261 
Q 1594 256 1613 250 
Q 1734 225 2100 225 
Q 2163 225 2163 141 
Q 2141 50 2128 25 
Q 2116 0 2053 0 
L 269 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-78" d="M 500 184 
Q 613 97 819 97 
Q 1019 97 1172 289 
Q 1325 481 1381 709 
L 1672 1844 
Q 1741 2153 1741 2266 
Q 1741 2425 1652 2544 
Q 1563 2663 1403 2663 
Q 1200 2663 1022 2536 
Q 844 2409 722 2214 
Q 600 2019 550 1819 
Q 538 1778 500 1778 
L 422 1778 
Q 372 1778 372 1838 
L 372 1856 
Q 434 2094 584 2320 
Q 734 2547 951 2687 
Q 1169 2828 1416 2828 
Q 1650 2828 1839 2703 
Q 2028 2578 2106 2363 
Q 2216 2559 2386 2693 
Q 2556 2828 2759 2828 
Q 2897 2828 3040 2779 
Q 3184 2731 3275 2631 
Q 3366 2531 3366 2381 
Q 3366 2219 3261 2101 
Q 3156 1984 2994 1984 
Q 2891 1984 2822 2050 
Q 2753 2116 2753 2216 
Q 2753 2350 2845 2451 
Q 2938 2553 3066 2572 
Q 2950 2663 2747 2663 
Q 2541 2663 2389 2472 
Q 2238 2281 2175 2047 
L 1894 916 
Q 1825 659 1825 494 
Q 1825 331 1917 214 
Q 2009 97 2163 97 
Q 2463 97 2698 361 
Q 2934 625 3009 941 
Q 3022 978 3059 978 
L 3138 978 
Q 3163 978 3178 961 
Q 3194 944 3194 922 
Q 3194 916 3188 903 
Q 3097 522 2806 225 
Q 2516 -72 2150 -72 
Q 1916 -72 1727 54 
Q 1538 181 1459 397 
Q 1359 209 1182 68 
Q 1006 -72 806 -72 
Q 669 -72 523 -23 
Q 378 25 287 125 
Q 197 225 197 378 
Q 197 528 301 651 
Q 406 775 563 775 
Q 669 775 741 711 
Q 813 647 813 544 
Q 813 409 723 309 
Q 634 209 500 184 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3d" d="M 359 -1472 
Q 359 -1453 366 -1447 
L 2591 4722 
Q 2603 4759 2634 4779 
Q 2666 4800 2706 4800 
Q 2763 4800 2798 4765 
Q 2834 4731 2834 4672 
L 2834 4647 
L 609 -1522 
Q 572 -1600 488 -1600 
Q 434 -1600 396 -1562 
Q 359 -1525 359 -1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-72" d="M 2503 -141 
L 300 4300 
Q 300 4306 298 4311 
Q 297 4316 294 4319 
Q 294 4372 347 4372 
L 4978 4372 
Q 5031 4372 5031 4319 
Q 5031 4313 5029 4309 
Q 5028 4306 5025 4300 
L 2822 -141 
Q 2791 -213 2706 -213 
L 2619 -213 
Q 2534 -213 2503 -141 
z
M 2847 416 
L 4569 3891 
L 1125 3891 
L 2847 416 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-49"/>
    <use xlink:href="#Cmmi10-78" transform="translate(43.896484 -17.00625) scale(0.7)"/>
    <use xlink:href="#Cmmi10-3d" transform="translate(90.229883 0)"/>
    <use xlink:href="#Cmsy10-72" transform="translate(140.229883 0)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0088", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="13.8" height="14.49375" viewBox="0 0 13.8 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 13.8 14.49375 
L 13.8 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-49" d="M 269 0 
Q 206 0 206 84 
Q 231 225 288 225 
Q 666 225 800 250 
Q 947 284 984 441 
L 1863 3956 
Q 1875 4019 1875 4038 
Q 1875 4078 1854 4095 
Q 1834 4113 1791 4122 
Q 1663 4147 1306 4147 
Q 1241 4147 1241 4231 
Q 1263 4313 1275 4342 
Q 1288 4372 1350 4372 
L 3138 4372 
Q 3200 4372 3200 4288 
Q 3197 4272 3187 4234 
Q 3178 4197 3162 4172 
Q 3147 4147 3116 4147 
Q 2741 4147 2597 4122 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1528 338 1528 331 
Q 1528 316 1533 302 
Q 1538 288 1552 277 
Q 1566 266 1580 261 
Q 1594 256 1613 250 
Q 1734 225 2100 225 
Q 2163 225 2163 141 
Q 2141 50 2128 25 
Q 2116 0 2053 0 
L 269 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-78" d="M 500 184 
Q 613 97 819 97 
Q 1019 97 1172 289 
Q 1325 481 1381 709 
L 1672 1844 
Q 1741 2153 1741 2266 
Q 1741 2425 1652 2544 
Q 1563 2663 1403 2663 
Q 1200 2663 1022 2536 
Q 844 2409 722 2214 
Q 600 2019 550 1819 
Q 538 1778 500 1778 
L 422 1778 
Q 372 1778 372 1838 
L 372 1856 
Q 434 2094 584 2320 
Q 734 2547 951 2687 
Q 1169 2828 1416 2828 
Q 1650 2828 1839 2703 
Q 2028 2578 2106 2363 
Q 2216 2559 2386 2693 
Q 2556 2828 2759 2828 
Q 2897 2828 3040 2779 
Q 3184 2731 3275 2631 
Q 3366 2531 3366 2381 
Q 3366 2219 3261 2101 
Q 3156 1984 2994 1984 
Q 2891 1984 2822 2050 
Q 2753 2116 2753 2216 
Q 2753 2350 2845 2451 
Q 2938 2553 3066 2572 
Q 2950 2663 2747 2663 
Q 2541 2663 2389 2472 
Q 2238 2281 2175 2047 
L 1894 916 
Q 1825 659 1825 494 
Q 1825 331 1917 214 
Q 2009 97 2163 97 
Q 2463 97 2698 361 
Q 2934 625 3009 941 
Q 3022 978 3059 978 
L 3138 978 
Q 3163 978 3178 961 
Q 3194 944 3194 922 
Q 3194 916 3188 903 
Q 3097 522 2806 225 
Q 2516 -72 2150 -72 
Q 1916 -72 1727 54 
Q 1538 181 1459 397 
Q 1359 209 1182 68 
Q 1006 -72 806 -72 
Q 669 -72 523 -23 
Q 378 25 287 125 
Q 197 225 197 378 
Q 197 528 301 651 
Q 406 775 563 775 
Q 669 775 741 711 
Q 813 647 813 544 
Q 813 409 723 309 
Q 634 209 500 184 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-49" transform="translate(0 0.6875)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(43.896484 -16.31875) scale(0.7)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0089", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="89.64" height="14.49375" viewBox="0 0 89.64 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 89.64 14.49375 
L 89.64 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-4b" d="M 300 0 
Q 238 0 238 84 
Q 241 100 250 139 
Q 259 178 276 201 
Q 294 225 319 225 
Q 709 225 863 269 
Q 947 297 984 441 
L 1863 3956 
Q 1875 4019 1875 4044 
Q 1875 4113 1797 4122 
Q 1678 4147 1338 4147 
Q 1275 4147 1275 4231 
Q 1297 4313 1309 4342 
Q 1322 4372 1381 4372 
L 3103 4372 
Q 3169 4372 3169 4288 
Q 3166 4272 3156 4234 
Q 3147 4197 3131 4172 
Q 3116 4147 3084 4147 
Q 2694 4147 2541 4103 
Q 2456 4072 2419 3928 
L 1900 1856 
L 4409 3794 
Q 4416 3806 4489 3879 
Q 4563 3953 4563 4025 
Q 4563 4147 4347 4147 
Q 4281 4147 4281 4231 
Q 4294 4281 4301 4309 
Q 4309 4338 4329 4355 
Q 4350 4372 4391 4372 
L 5631 4372 
Q 5666 4372 5681 4347 
Q 5697 4322 5697 4288 
Q 5694 4272 5683 4231 
Q 5672 4191 5655 4169 
Q 5638 4147 5606 4147 
Q 5138 4147 4581 3713 
Q 4578 3709 4572 3707 
Q 4566 3706 4559 3704 
Q 4553 3703 4550 3700 
L 3231 2675 
L 4191 428 
Q 4278 288 4378 256 
Q 4478 225 4684 225 
Q 4750 225 4750 141 
Q 4731 66 4712 33 
Q 4694 0 4641 0 
L 3156 0 
Q 3097 0 3097 84 
Q 3106 150 3118 187 
Q 3131 225 3181 225 
Q 3344 225 3458 258 
Q 3572 291 3572 409 
Q 3572 453 3566 475 
L 2772 2322 
L 1838 1600 
L 1544 416 
Q 1528 338 1528 325 
Q 1528 259 1606 250 
Q 1728 225 2069 225 
Q 2131 225 2131 141 
Q 2109 50 2096 25 
Q 2084 0 2022 0 
L 300 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-42" d="M 319 0 
Q 256 0 256 84 
Q 259 100 268 137 
Q 278 175 293 200 
Q 309 225 341 225 
Q 522 225 656 234 
Q 791 244 884 269 
Q 959 297 1006 441 
L 1881 3956 
Q 1894 4019 1894 4044 
Q 1894 4113 1819 4122 
Q 1697 4147 1356 4147 
Q 1294 4147 1294 4231 
Q 1297 4247 1306 4286 
Q 1316 4325 1333 4348 
Q 1350 4372 1375 4372 
L 3669 4372 
Q 3878 4372 4083 4320 
Q 4288 4269 4461 4156 
Q 4634 4044 4736 3876 
Q 4838 3709 4838 3488 
Q 4838 3247 4714 3040 
Q 4591 2834 4395 2681 
Q 4200 2528 3973 2429 
Q 3747 2331 3500 2284 
Q 3675 2284 3854 2215 
Q 4034 2147 4175 2028 
Q 4316 1909 4402 1743 
Q 4488 1578 4488 1388 
Q 4488 1003 4219 684 
Q 3950 366 3542 183 
Q 3134 0 2753 0 
L 319 0 
z
M 1497 275 
Q 1497 225 1716 225 
L 2631 225 
Q 2944 225 3231 398 
Q 3519 572 3692 859 
Q 3866 1147 3866 1459 
Q 3866 1650 3786 1820 
Q 3706 1991 3556 2089 
Q 3406 2188 3213 2188 
L 1966 2188 
L 1522 416 
Q 1497 328 1497 275 
z
M 2009 2356 
L 2981 2356 
Q 3288 2356 3577 2512 
Q 3866 2669 4048 2937 
Q 4231 3206 4231 3506 
Q 4231 3784 4057 3965 
Q 3884 4147 3609 4147 
L 2731 4147 
Q 2559 4147 2500 4115 
Q 2441 4084 2400 3928 
L 2009 2356 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-2b" d="M 481 1472 
Q 428 1472 393 1512 
Q 359 1553 359 1600 
Q 359 1647 393 1687 
Q 428 1728 481 1728 
L 2363 1728 
L 2363 3616 
Q 2363 3666 2400 3698 
Q 2438 3731 2491 3731 
Q 2538 3731 2578 3698 
Q 2619 3666 2619 3616 
L 2619 1728 
L 4500 1728 
Q 4547 1728 4581 1687 
Q 4616 1647 4616 1600 
Q 4616 1553 4581 1512 
Q 4547 1472 4500 1472 
L 2619 1472 
L 2619 -416 
Q 2619 -466 2578 -498 
Q 2538 -531 2491 -531 
Q 2438 -531 2400 -498 
Q 2363 -466 2363 -416 
L 2363 1472 
L 481 1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-4d" d="M 325 0 
Q 263 0 263 84 
Q 266 100 275 137 
Q 284 175 300 200 
Q 316 225 347 225 
Q 956 225 1056 616 
L 1888 3956 
Q 1900 4019 1900 4044 
Q 1900 4113 1825 4122 
Q 1703 4147 1363 4147 
Q 1300 4147 1300 4231 
Q 1303 4247 1312 4286 
Q 1322 4325 1339 4348 
Q 1356 4372 1381 4372 
L 2509 4372 
Q 2581 4372 2591 4300 
L 3091 634 
L 5422 4300 
Q 5466 4372 5544 4372 
L 6631 4372 
Q 6694 4372 6694 4288 
Q 6691 4272 6681 4233 
Q 6672 4194 6655 4170 
Q 6638 4147 6613 4147 
Q 6222 4147 6069 4103 
Q 5984 4075 5947 3928 
L 5069 416 
Q 5056 353 5056 325 
Q 5056 300 5064 283 
Q 5072 266 5086 261 
Q 5100 256 5131 250 
Q 5253 225 5594 225 
Q 5656 225 5656 141 
Q 5634 50 5621 25 
Q 5609 0 5550 0 
L 3878 0 
Q 3816 0 3816 84 
Q 3819 100 3828 139 
Q 3838 178 3855 201 
Q 3872 225 3897 225 
Q 4288 225 4441 269 
Q 4525 297 4563 441 
L 5484 4147 
L 2900 72 
Q 2863 0 2772 0 
Q 2691 0 2681 72 
L 2138 4097 
L 1259 588 
Q 1253 572 1250 548 
Q 1247 525 1241 494 
Q 1241 328 1386 276 
Q 1531 225 1741 225 
Q 1806 225 1806 141 
Q 1784 56 1770 28 
Q 1756 0 1697 0 
L 325 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-a1" d="M 653 1472 
Q 600 1472 565 1512 
Q 531 1553 531 1600 
Q 531 1647 565 1687 
Q 600 1728 653 1728 
L 4325 1728 
Q 4375 1728 4408 1687 
Q 4441 1647 4441 1600 
Q 4441 1553 4408 1512 
Q 4375 1472 4325 1472 
L 653 1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-47" d="M 934 1403 
Q 934 1006 1092 707 
Q 1250 409 1547 246 
Q 1844 84 2234 84 
Q 2616 84 2959 264 
Q 3303 444 3391 781 
L 3531 1331 
Q 3534 1350 3537 1370 
Q 3541 1391 3541 1403 
Q 3541 1469 3500 1478 
Q 3341 1522 2859 1522 
Q 2797 1522 2797 1606 
Q 2816 1684 2831 1715 
Q 2847 1747 2906 1747 
L 4556 1747 
Q 4622 1747 4622 1663 
Q 4619 1647 4609 1609 
Q 4600 1572 4584 1547 
Q 4569 1522 4538 1522 
Q 4325 1522 4226 1487 
Q 4128 1453 4091 1306 
L 3950 756 
L 3769 44 
Q 3759 0 3713 0 
Q 3659 0 3559 144 
Q 3459 288 3419 384 
Q 3197 122 2825 -9 
Q 2453 -141 2059 -141 
Q 1563 -141 1164 84 
Q 766 309 545 709 
Q 325 1109 325 1613 
Q 325 2150 564 2673 
Q 803 3197 1212 3611 
Q 1622 4025 2142 4269 
Q 2663 4513 3194 4513 
Q 3406 4513 3601 4447 
Q 3797 4381 3964 4251 
Q 4131 4122 4238 3950 
L 4744 4500 
Q 4744 4513 4775 4513 
L 4813 4513 
Q 4838 4513 4855 4492 
Q 4872 4472 4872 4447 
L 4434 2719 
Q 4434 2675 4384 2675 
L 4269 2675 
Q 4219 2675 4219 2747 
Q 4244 2888 4244 3078 
Q 4244 3394 4137 3672 
Q 4031 3950 3806 4119 
Q 3581 4288 3256 4288 
Q 2741 4288 2303 4027 
Q 1866 3766 1562 3337 
Q 1259 2909 1096 2396 
Q 934 1884 934 1403 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-4b" transform="translate(0 0.484375)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(84.912109 0.484375)"/>
    <use xlink:href="#Cmr10-2b" transform="translate(178.251953 0.484375)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(273.496094 0.484375)"/>
    <use xlink:href="#Cmmi10-4d" transform="translate(349.277344 0.484375)"/>
    <use xlink:href="#Cmsy10-a1" transform="translate(463.857422 0.484375)"/>
    <use xlink:href="#Cmmi10-4b" transform="translate(559.101562 0.484375)"/>
    <use xlink:href="#Cmmi10-47" transform="translate(644.013672 0.484375)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0090", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="13.8" height="14.49375" viewBox="0 0 13.8 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 13.8 14.49375 
L 13.8 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-49" d="M 269 0 
Q 206 0 206 84 
Q 231 225 288 225 
Q 666 225 800 250 
Q 947 284 984 441 
L 1863 3956 
Q 1875 4019 1875 4038 
Q 1875 4078 1854 4095 
Q 1834 4113 1791 4122 
Q 1663 4147 1306 4147 
Q 1241 4147 1241 4231 
Q 1263 4313 1275 4342 
Q 1288 4372 1350 4372 
L 3138 4372 
Q 3200 4372 3200 4288 
Q 3197 4272 3187 4234 
Q 3178 4197 3162 4172 
Q 3147 4147 3116 4147 
Q 2741 4147 2597 4122 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1528 338 1528 331 
Q 1528 316 1533 302 
Q 1538 288 1552 277 
Q 1566 266 1580 261 
Q 1594 256 1613 250 
Q 1734 225 2100 225 
Q 2163 225 2163 141 
Q 2141 50 2128 25 
Q 2116 0 2053 0 
L 269 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-78" d="M 500 184 
Q 613 97 819 97 
Q 1019 97 1172 289 
Q 1325 481 1381 709 
L 1672 1844 
Q 1741 2153 1741 2266 
Q 1741 2425 1652 2544 
Q 1563 2663 1403 2663 
Q 1200 2663 1022 2536 
Q 844 2409 722 2214 
Q 600 2019 550 1819 
Q 538 1778 500 1778 
L 422 1778 
Q 372 1778 372 1838 
L 372 1856 
Q 434 2094 584 2320 
Q 734 2547 951 2687 
Q 1169 2828 1416 2828 
Q 1650 2828 1839 2703 
Q 2028 2578 2106 2363 
Q 2216 2559 2386 2693 
Q 2556 2828 2759 2828 
Q 2897 2828 3040 2779 
Q 3184 2731 3275 2631 
Q 3366 2531 3366 2381 
Q 3366 2219 3261 2101 
Q 3156 1984 2994 1984 
Q 2891 1984 2822 2050 
Q 2753 2116 2753 2216 
Q 2753 2350 2845 2451 
Q 2938 2553 3066 2572 
Q 2950 2663 2747 2663 
Q 2541 2663 2389 2472 
Q 2238 2281 2175 2047 
L 1894 916 
Q 1825 659 1825 494 
Q 1825 331 1917 214 
Q 2009 97 2163 97 
Q 2463 97 2698 361 
Q 2934 625 3009 941 
Q 3022 978 3059 978 
L 3138 978 
Q 3163 978 3178 961 
Q 3194 944 3194 922 
Q 3194 916 3188 903 
Q 3097 522 2806 225 
Q 2516 -72 2150 -72 
Q 1916 -72 1727 54 
Q 1538 181 1459 397 
Q 1359 209 1182 68 
Q 1006 -72 806 -72 
Q 669 -72 523 -23 
Q 378 25 287 125 
Q 197 225 197 378 
Q 197 528 301 651 
Q 406 775 563 775 
Q 669 775 741 711 
Q 813 647 813 544 
Q 813 409 723 309 
Q 634 209 500 184 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-49" transform="translate(0 0.6875)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(43.896484 -16.31875) scale(0.7)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0091", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="66.48" height="29.64" viewBox="0 0 66.48 29.64" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 29.64 
L 66.48 29.64 
L 66.48 0 
L 0 0 
L 0 29.64 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 18.84) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-49" d="M 269 0 
Q 206 0 206 84 
Q 231 225 288 225 
Q 666 225 800 250 
Q 947 284 984 441 
L 1863 3956 
Q 1875 4019 1875 4038 
Q 1875 4078 1854 4095 
Q 1834 4113 1791 4122 
Q 1663 4147 1306 4147 
Q 1241 4147 1241 4231 
Q 1263 4313 1275 4342 
Q 1288 4372 1350 4372 
L 3138 4372 
Q 3200 4372 3200 4288 
Q 3197 4272 3187 4234 
Q 3178 4197 3162 4172 
Q 3147 4147 3116 4147 
Q 2741 4147 2597 4122 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1528 338 1528 331 
Q 1528 316 1533 302 
Q 1538 288 1552 277 
Q 1566 266 1580 261 
Q 1594 256 1613 250 
Q 1734 225 2100 225 
Q 2163 225 2163 141 
Q 2141 50 2128 25 
Q 2116 0 2053 0 
L 269 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-78" d="M 500 184 
Q 613 97 819 97 
Q 1019 97 1172 289 
Q 1325 481 1381 709 
L 1672 1844 
Q 1741 2153 1741 2266 
Q 1741 2425 1652 2544 
Q 1563 2663 1403 2663 
Q 1200 2663 1022 2536 
Q 844 2409 722 2214 
Q 600 2019 550 1819 
Q 538 1778 500 1778 
L 422 1778 
Q 372 1778 372 1838 
L 372 1856 
Q 434 2094 584 2320 
Q 734 2547 951 2687 
Q 1169 2828 1416 2828 
Q 1650 2828 1839 2703 
Q 2028 2578 2106 2363 
Q 2216 2559 2386 2693 
Q 2556 2828 2759 2828 
Q 2897 2828 3040 2779 
Q 3184 2731 3275 2631 
Q 3366 2531 3366 2381 
Q 3366 2219 3261 2101 
Q 3156 1984 2994 1984 
Q 2891 1984 2822 2050 
Q 2753 2116 2753 2216 
Q 2753 2350 2845 2451 
Q 2938 2553 3066 2572 
Q 2950 2663 2747 2663 
Q 2541 2663 2389 2472 
Q 2238 2281 2175 2047 
L 1894 916 
Q 1825 659 1825 494 
Q 1825 331 1917 214 
Q 2009 97 2163 97 
Q 2463 97 2698 361 
Q 2934 625 3009 941 
Q 3022 978 3059 978 
L 3138 978 
Q 3163 978 3178 961 
Q 3194 944 3194 922 
Q 3194 916 3188 903 
Q 3097 522 2806 225 
Q 2516 -72 2150 -72 
Q 1916 -72 1727 54 
Q 1538 181 1459 397 
Q 1359 209 1182 68 
Q 1006 -72 806 -72 
Q 669 -72 523 -23 
Q 378 25 287 125 
Q 197 225 197 378 
Q 197 528 301 651 
Q 406 775 563 775 
Q 669 775 741 711 
Q 813 647 813 544 
Q 813 409 723 309 
Q 634 209 500 184 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-32" d="M 319 0 
L 319 172 
Q 319 188 331 206 
L 1325 1306 
Q 1550 1550 1690 1715 
Q 1831 1881 1968 2097 
Q 2106 2313 2186 2536 
Q 2266 2759 2266 3009 
Q 2266 3272 2169 3511 
Q 2072 3750 1880 3894 
Q 1688 4038 1416 4038 
Q 1138 4038 916 3870 
Q 694 3703 603 3438 
Q 628 3444 672 3444 
Q 816 3444 917 3347 
Q 1019 3250 1019 3097 
Q 1019 2950 917 2848 
Q 816 2747 672 2747 
Q 522 2747 420 2851 
Q 319 2956 319 3097 
Q 319 3338 409 3548 
Q 500 3759 670 3923 
Q 841 4088 1055 4175 
Q 1269 4263 1509 4263 
Q 1875 4263 2190 4108 
Q 2506 3953 2690 3670 
Q 2875 3388 2875 3009 
Q 2875 2731 2753 2481 
Q 2631 2231 2440 2026 
Q 2250 1822 1953 1562 
Q 1656 1303 1563 1216 
L 838 519 
L 1453 519 
Q 1906 519 2211 526 
Q 2516 534 2534 550 
Q 2609 631 2688 1141 
L 2875 1141 
L 2694 0 
L 319 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-33" d="M 609 494 
Q 759 275 1012 169 
Q 1266 63 1556 63 
Q 1928 63 2084 380 
Q 2241 697 2241 1100 
Q 2241 1281 2208 1462 
Q 2175 1644 2097 1800 
Q 2019 1956 1883 2050 
Q 1747 2144 1550 2144 
L 1125 2144 
Q 1069 2144 1069 2203 
L 1069 2259 
Q 1069 2309 1125 2309 
L 1478 2338 
Q 1703 2338 1851 2506 
Q 2000 2675 2069 2917 
Q 2138 3159 2138 3378 
Q 2138 3684 1994 3881 
Q 1850 4078 1556 4078 
Q 1313 4078 1091 3986 
Q 869 3894 738 3706 
Q 750 3709 759 3711 
Q 769 3713 781 3713 
Q 925 3713 1022 3613 
Q 1119 3513 1119 3372 
Q 1119 3234 1022 3134 
Q 925 3034 781 3034 
Q 641 3034 541 3134 
Q 441 3234 441 3372 
Q 441 3647 606 3850 
Q 772 4053 1033 4158 
Q 1294 4263 1556 4263 
Q 1750 4263 1965 4205 
Q 2181 4147 2356 4039 
Q 2531 3931 2642 3762 
Q 2753 3594 2753 3378 
Q 2753 3109 2633 2881 
Q 2513 2653 2303 2487 
Q 2094 2322 1844 2241 
Q 2122 2188 2372 2031 
Q 2622 1875 2773 1631 
Q 2925 1388 2925 1106 
Q 2925 753 2731 467 
Q 2538 181 2222 20 
Q 1906 -141 1556 -141 
Q 1256 -141 954 -26 
Q 653 88 461 316 
Q 269 544 269 863 
Q 269 1022 375 1128 
Q 481 1234 641 1234 
Q 744 1234 830 1186 
Q 916 1138 964 1050 
Q 1013 963 1013 863 
Q 1013 706 903 600 
Q 794 494 641 494 
L 609 494 
z
" transform="scale(0.015625)"/>
     <path id="Cmex10-5a" d="M 678 -13894 
Q 838 -14053 1069 -14053 
Q 1300 -14053 1490 -13736 
Q 1681 -13419 1825 -12944 
Q 1969 -12469 2036 -12148 
Q 2103 -11828 2203 -11322 
Q 2294 -10850 2378 -10375 
Q 2463 -9900 2552 -9364 
Q 2641 -8828 2739 -8276 
Q 2838 -7725 2963 -7103 
Q 3131 -6284 3204 -5932 
Q 3278 -5581 3428 -4917 
Q 3578 -4253 3626 -4042 
Q 3675 -3831 3903 -2888 
L 3988 -2553 
Q 4131 -1991 4209 -1702 
Q 4288 -1413 4452 -995 
Q 4616 -578 4837 -289 
Q 5059 0 5325 0 
Q 5513 0 5673 -84 
Q 5834 -169 5934 -316 
Q 6034 -463 6034 -653 
Q 6034 -791 5943 -881 
Q 5853 -972 5716 -972 
Q 5575 -972 5481 -881 
Q 5388 -791 5388 -653 
Q 5388 -513 5481 -419 
Q 5575 -325 5716 -325 
Q 5550 -166 5331 -166 
Q 5213 -166 5070 -512 
Q 4928 -859 4808 -1329 
Q 4688 -1800 4623 -2114 
Q 4559 -2428 4469 -2900 
Q 4363 -3434 4292 -3831 
Q 4222 -4228 4122 -4812 
Q 4022 -5397 3926 -5925 
Q 3831 -6453 3700 -7116 
Q 3616 -7534 3456 -8292 
Q 3297 -9050 3245 -9278 
Q 3194 -9506 2983 -10393 
Q 2772 -11281 2759 -11334 
L 2681 -11628 
Q 2516 -12306 2348 -12820 
Q 2181 -13334 1857 -13778 
Q 1534 -14222 1069 -14222 
Q 791 -14222 575 -14034 
Q 359 -13847 359 -13575 
Q 359 -13434 453 -13340 
Q 547 -13247 684 -13247 
Q 775 -13247 848 -13290 
Q 922 -13334 964 -13409 
Q 1006 -13484 1006 -13575 
Q 1006 -13713 912 -13803 
Q 819 -13894 678 -13894 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-79" d="M 538 -916 
Q 672 -1147 1006 -1147 
Q 1309 -1147 1531 -934 
Q 1753 -722 1889 -420 
Q 2025 -119 2100 197 
Q 1816 -72 1484 -72 
Q 1231 -72 1053 15 
Q 875 103 776 276 
Q 678 450 678 697 
Q 678 906 734 1126 
Q 791 1347 892 1617 
Q 994 1888 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1488 1969 1388 1706 
Q 1288 1444 1234 1272 
Q 1181 1100 1147 934 
Q 1113 769 1113 603 
Q 1113 391 1203 244 
Q 1294 97 1491 97 
Q 1888 97 2203 581 
L 2688 2553 
Q 2709 2638 2787 2698 
Q 2866 2759 2956 2759 
Q 3034 2759 3092 2709 
Q 3150 2659 3150 2578 
Q 3150 2541 3144 2528 
L 2509 -19 
Q 2425 -347 2200 -647 
Q 1975 -947 1658 -1130 
Q 1341 -1313 997 -1313 
Q 831 -1313 668 -1248 
Q 506 -1184 406 -1056 
Q 306 -928 306 -756 
Q 306 -581 409 -453 
Q 513 -325 684 -325 
Q 788 -325 858 -389 
Q 928 -453 928 -556 
Q 928 -703 818 -812 
Q 709 -922 563 -922 
Q 556 -919 550 -917 
Q 544 -916 538 -916 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-64" d="M 1563 -72 
Q 1184 -72 871 133 
Q 559 338 386 672 
Q 213 1006 213 1381 
Q 213 1769 402 2101 
Q 591 2434 916 2631 
Q 1241 2828 1631 2828 
Q 1866 2828 2075 2729 
Q 2284 2631 2438 2456 
L 2438 3788 
Q 2438 3959 2386 4036 
Q 2334 4113 2239 4130 
Q 2144 4147 1941 4147 
L 1941 4372 
L 2888 4441 
L 2888 581 
Q 2888 413 2939 336 
Q 2991 259 3086 242 
Q 3181 225 3384 225 
L 3384 0 
L 2419 -72 
L 2419 331 
Q 2253 141 2025 34 
Q 1797 -72 1563 -72 
z
M 909 556 
Q 1019 347 1201 222 
Q 1384 97 1600 97 
Q 1866 97 2087 250 
Q 2309 403 2419 647 
L 2419 2181 
Q 2344 2322 2230 2433 
Q 2116 2544 1973 2603 
Q 1831 2663 1672 2663 
Q 1338 2663 1134 2473 
Q 931 2284 850 1990 
Q 769 1697 769 1375 
Q 769 1119 795 928 
Q 822 738 909 556 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-49" transform="translate(0 0.557292)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(43.896484 -16.448958) scale(0.7)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(107.788477 0.557292)"/>
    <use xlink:href="#Cmr10-32" transform="translate(203.032617 38.057292) scale(0.7)"/>
    <use xlink:href="#Cmr10-33" transform="translate(203.032617 -39.819271) scale(0.7)"/>
    <use xlink:href="#Cmex10-5a" transform="translate(250.532617 145)"/>
    <use xlink:href="#Cmmi10-79" transform="translate(306.050195 0.557292)"/>
    <use xlink:href="#Cmr10-33" transform="translate(361.376914 38.821354) scale(0.7)"/>
    <use xlink:href="#Cmr10-64" transform="translate(417.386712 0.557292)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(472.90429 0.557292)"/>
    <path d="M 203.032617 13.057292 
L 203.032617 19.307292 
L 238.032617 19.307292 
L 238.032617 13.057292 
L 203.032617 13.057292 
z
"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0092", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="31.44" height="14.49375" viewBox="0 0 31.44 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 31.44 14.49375 
L 31.44 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.53375) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-79" d="M 538 -916 
Q 672 -1147 1006 -1147 
Q 1309 -1147 1531 -934 
Q 1753 -722 1889 -420 
Q 2025 -119 2100 197 
Q 1816 -72 1484 -72 
Q 1231 -72 1053 15 
Q 875 103 776 276 
Q 678 450 678 697 
Q 678 906 734 1126 
Q 791 1347 892 1617 
Q 994 1888 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1488 1969 1388 1706 
Q 1288 1444 1234 1272 
Q 1181 1100 1147 934 
Q 1113 769 1113 603 
Q 1113 391 1203 244 
Q 1294 97 1491 97 
Q 1888 97 2203 581 
L 2688 2553 
Q 2709 2638 2787 2698 
Q 2866 2759 2956 2759 
Q 3034 2759 3092 2709 
Q 3150 2659 3150 2578 
Q 3150 2541 3144 2528 
L 2509 -19 
Q 2425 -347 2200 -647 
Q 1975 -947 1658 -1130 
Q 1341 -1313 997 -1313 
Q 831 -1313 668 -1248 
Q 506 -1184 406 -1056 
Q 306 -928 306 -756 
Q 306 -581 409 -453 
Q 513 -325 684 -325 
Q 788 -325 858 -389 
Q 928 -453 928 -556 
Q 928 -703 818 -812 
Q 709 -922 563 -922 
Q 556 -919 550 -917 
Q 544 -916 538 -916 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-2f" d="M 1466 -72 
Q 947 -72 653 379 
Q 359 831 359 1381 
Q 359 1725 487 2059 
Q 616 2394 872 2611 
Q 1128 2828 1484 2828 
Q 1891 2828 2234 2587 
Q 2578 2347 2822 1966 
L 2963 1753 
Q 3200 2222 3562 2525 
Q 3925 2828 4397 2828 
Q 4519 2828 4616 2803 
L 4622 2606 
Q 4534 2625 4453 2625 
Q 4144 2625 3889 2465 
Q 3634 2306 3440 2051 
Q 3247 1797 3122 1503 
L 3419 1050 
Q 3563 822 3709 644 
Q 3856 466 4048 342 
Q 4241 219 4469 219 
Q 4516 219 4622 231 
L 4622 -38 
Q 4469 -72 4378 -72 
Q 3978 -72 3628 173 
Q 3278 419 3041 794 
L 2900 1006 
Q 2747 706 2539 464 
Q 2331 222 2057 75 
Q 1784 -72 1466 -72 
z
M 1409 134 
Q 1859 134 2196 457 
Q 2534 781 2741 1253 
L 2444 1709 
Q 2219 2075 1967 2308 
Q 1716 2541 1394 2541 
Q 1113 2541 917 2364 
Q 722 2188 623 1917 
Q 525 1647 525 1375 
Q 525 1097 620 808 
Q 716 519 916 326 
Q 1116 134 1409 134 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-42" d="M 319 0 
Q 256 0 256 84 
Q 259 100 268 137 
Q 278 175 293 200 
Q 309 225 341 225 
Q 522 225 656 234 
Q 791 244 884 269 
Q 959 297 1006 441 
L 1881 3956 
Q 1894 4019 1894 4044 
Q 1894 4113 1819 4122 
Q 1697 4147 1356 4147 
Q 1294 4147 1294 4231 
Q 1297 4247 1306 4286 
Q 1316 4325 1333 4348 
Q 1350 4372 1375 4372 
L 3669 4372 
Q 3878 4372 4083 4320 
Q 4288 4269 4461 4156 
Q 4634 4044 4736 3876 
Q 4838 3709 4838 3488 
Q 4838 3247 4714 3040 
Q 4591 2834 4395 2681 
Q 4200 2528 3973 2429 
Q 3747 2331 3500 2284 
Q 3675 2284 3854 2215 
Q 4034 2147 4175 2028 
Q 4316 1909 4402 1743 
Q 4488 1578 4488 1388 
Q 4488 1003 4219 684 
Q 3950 366 3542 183 
Q 3134 0 2753 0 
L 319 0 
z
M 1497 275 
Q 1497 225 1716 225 
L 2631 225 
Q 2944 225 3231 398 
Q 3519 572 3692 859 
Q 3866 1147 3866 1459 
Q 3866 1650 3786 1820 
Q 3706 1991 3556 2089 
Q 3406 2188 3213 2188 
L 1966 2188 
L 1522 416 
Q 1497 328 1497 275 
z
M 2009 2356 
L 2981 2356 
Q 3288 2356 3577 2512 
Q 3866 2669 4048 2937 
Q 4231 3206 4231 3506 
Q 4231 3784 4057 3965 
Q 3884 4147 3609 4147 
L 2731 4147 
Q 2559 4147 2500 4115 
Q 2441 4084 2400 3928 
L 2009 2356 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-79" transform="translate(0 0.6875)"/>
    <use xlink:href="#Cmsy10-2f" transform="translate(66.582031 0.6875)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(161.826172 0.6875)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0093", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="42.72" height="15.24" viewBox="0 0 42.72 15.24" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 15.24 
L 42.72 15.24 
L 42.72 0 
L 0 0 
L 0 15.24 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 11.304375) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-49" d="M 269 0 
Q 206 0 206 84 
Q 231 225 288 225 
Q 666 225 800 250 
Q 947 284 984 441 
L 1863 3956 
Q 1875 4019 1875 4038 
Q 1875 4078 1854 4095 
Q 1834 4113 1791 4122 
Q 1663 4147 1306 4147 
Q 1241 4147 1241 4231 
Q 1263 4313 1275 4342 
Q 1288 4372 1350 4372 
L 3138 4372 
Q 3200 4372 3200 4288 
Q 3197 4272 3187 4234 
Q 3178 4197 3162 4172 
Q 3147 4147 3116 4147 
Q 2741 4147 2597 4122 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1528 338 1528 331 
Q 1528 316 1533 302 
Q 1538 288 1552 277 
Q 1566 266 1580 261 
Q 1594 256 1613 250 
Q 1734 225 2100 225 
Q 2163 225 2163 141 
Q 2141 50 2128 25 
Q 2116 0 2053 0 
L 269 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-78" d="M 500 184 
Q 613 97 819 97 
Q 1019 97 1172 289 
Q 1325 481 1381 709 
L 1672 1844 
Q 1741 2153 1741 2266 
Q 1741 2425 1652 2544 
Q 1563 2663 1403 2663 
Q 1200 2663 1022 2536 
Q 844 2409 722 2214 
Q 600 2019 550 1819 
Q 538 1778 500 1778 
L 422 1778 
Q 372 1778 372 1838 
L 372 1856 
Q 434 2094 584 2320 
Q 734 2547 951 2687 
Q 1169 2828 1416 2828 
Q 1650 2828 1839 2703 
Q 2028 2578 2106 2363 
Q 2216 2559 2386 2693 
Q 2556 2828 2759 2828 
Q 2897 2828 3040 2779 
Q 3184 2731 3275 2631 
Q 3366 2531 3366 2381 
Q 3366 2219 3261 2101 
Q 3156 1984 2994 1984 
Q 2891 1984 2822 2050 
Q 2753 2116 2753 2216 
Q 2753 2350 2845 2451 
Q 2938 2553 3066 2572 
Q 2950 2663 2747 2663 
Q 2541 2663 2389 2472 
Q 2238 2281 2175 2047 
L 1894 916 
Q 1825 659 1825 494 
Q 1825 331 1917 214 
Q 2009 97 2163 97 
Q 2463 97 2698 361 
Q 2934 625 3009 941 
Q 3022 978 3059 978 
L 3138 978 
Q 3163 978 3178 961 
Q 3194 944 3194 922 
Q 3194 916 3188 903 
Q 3097 522 2806 225 
Q 2516 -72 2150 -72 
Q 1916 -72 1727 54 
Q 1538 181 1459 397 
Q 1359 209 1182 68 
Q 1006 -72 806 -72 
Q 669 -72 523 -23 
Q 378 25 287 125 
Q 197 225 197 378 
Q 197 528 301 651 
Q 406 775 563 775 
Q 669 775 741 711 
Q 813 647 813 544 
Q 813 409 723 309 
Q 634 209 500 184 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-2f" d="M 1466 -72 
Q 947 -72 653 379 
Q 359 831 359 1381 
Q 359 1725 487 2059 
Q 616 2394 872 2611 
Q 1128 2828 1484 2828 
Q 1891 2828 2234 2587 
Q 2578 2347 2822 1966 
L 2963 1753 
Q 3200 2222 3562 2525 
Q 3925 2828 4397 2828 
Q 4519 2828 4616 2803 
L 4622 2606 
Q 4534 2625 4453 2625 
Q 4144 2625 3889 2465 
Q 3634 2306 3440 2051 
Q 3247 1797 3122 1503 
L 3419 1050 
Q 3563 822 3709 644 
Q 3856 466 4048 342 
Q 4241 219 4469 219 
Q 4516 219 4622 231 
L 4622 -38 
Q 4469 -72 4378 -72 
Q 3978 -72 3628 173 
Q 3278 419 3041 794 
L 2900 1006 
Q 2747 706 2539 464 
Q 2331 222 2057 75 
Q 1784 -72 1466 -72 
z
M 1409 134 
Q 1859 134 2196 457 
Q 2534 781 2741 1253 
L 2444 1709 
Q 2219 2075 1967 2308 
Q 1716 2541 1394 2541 
Q 1113 2541 917 2364 
Q 722 2188 623 1917 
Q 525 1647 525 1375 
Q 525 1097 620 808 
Q 716 519 916 326 
Q 1116 134 1409 134 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-42" d="M 319 0 
Q 256 0 256 84 
Q 259 100 268 137 
Q 278 175 293 200 
Q 309 225 341 225 
Q 522 225 656 234 
Q 791 244 884 269 
Q 959 297 1006 441 
L 1881 3956 
Q 1894 4019 1894 4044 
Q 1894 4113 1819 4122 
Q 1697 4147 1356 4147 
Q 1294 4147 1294 4231 
Q 1297 4247 1306 4286 
Q 1316 4325 1333 4348 
Q 1350 4372 1375 4372 
L 3669 4372 
Q 3878 4372 4083 4320 
Q 4288 4269 4461 4156 
Q 4634 4044 4736 3876 
Q 4838 3709 4838 3488 
Q 4838 3247 4714 3040 
Q 4591 2834 4395 2681 
Q 4200 2528 3973 2429 
Q 3747 2331 3500 2284 
Q 3675 2284 3854 2215 
Q 4034 2147 4175 2028 
Q 4316 1909 4402 1743 
Q 4488 1578 4488 1388 
Q 4488 1003 4219 684 
Q 3950 366 3542 183 
Q 3134 0 2753 0 
L 319 0 
z
M 1497 275 
Q 1497 225 1716 225 
L 2631 225 
Q 2944 225 3231 398 
Q 3519 572 3692 859 
Q 3866 1147 3866 1459 
Q 3866 1650 3786 1820 
Q 3706 1991 3556 2089 
Q 3406 2188 3213 2188 
L 1966 2188 
L 1522 416 
Q 1497 328 1497 275 
z
M 2009 2356 
L 2981 2356 
Q 3288 2356 3577 2512 
Q 3866 2669 4048 2937 
Q 4231 3206 4231 3506 
Q 4231 3784 4057 3965 
Q 3884 4147 3609 4147 
L 2731 4147 
Q 2559 4147 2500 4115 
Q 2441 4084 2400 3928 
L 2009 2356 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-33" d="M 609 494 
Q 759 275 1012 169 
Q 1266 63 1556 63 
Q 1928 63 2084 380 
Q 2241 697 2241 1100 
Q 2241 1281 2208 1462 
Q 2175 1644 2097 1800 
Q 2019 1956 1883 2050 
Q 1747 2144 1550 2144 
L 1125 2144 
Q 1069 2144 1069 2203 
L 1069 2259 
Q 1069 2309 1125 2309 
L 1478 2338 
Q 1703 2338 1851 2506 
Q 2000 2675 2069 2917 
Q 2138 3159 2138 3378 
Q 2138 3684 1994 3881 
Q 1850 4078 1556 4078 
Q 1313 4078 1091 3986 
Q 869 3894 738 3706 
Q 750 3709 759 3711 
Q 769 3713 781 3713 
Q 925 3713 1022 3613 
Q 1119 3513 1119 3372 
Q 1119 3234 1022 3134 
Q 925 3034 781 3034 
Q 641 3034 541 3134 
Q 441 3234 441 3372 
Q 441 3647 606 3850 
Q 772 4053 1033 4158 
Q 1294 4263 1556 4263 
Q 1750 4263 1965 4205 
Q 2181 4147 2356 4039 
Q 2531 3931 2642 3762 
Q 2753 3594 2753 3378 
Q 2753 3109 2633 2881 
Q 2513 2653 2303 2487 
Q 2094 2322 1844 2241 
Q 2122 2188 2372 2031 
Q 2622 1875 2773 1631 
Q 2925 1388 2925 1106 
Q 2925 753 2731 467 
Q 2538 181 2222 20 
Q 1906 -141 1556 -141 
Q 1256 -141 954 -26 
Q 653 88 461 316 
Q 269 544 269 863 
Q 269 1022 375 1128 
Q 481 1234 641 1234 
Q 744 1234 830 1186 
Q 916 1138 964 1050 
Q 1013 963 1013 863 
Q 1013 706 903 600 
Q 794 494 641 494 
L 609 494 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-49" transform="translate(0 0.109375)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(43.896484 -16.896875) scale(0.7)"/>
    <use xlink:href="#Cmsy10-2f" transform="translate(107.788477 0.109375)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(203.032617 0.109375)"/>
    <use xlink:href="#Cmr10-33" transform="translate(290.183398 38.373438) scale(0.7)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0094", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="35.52" height="14.49375" viewBox="0 0 35.52 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 35.52 14.49375 
L 35.52 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmsy10-72" d="M 2503 -141 
L 300 4300 
Q 300 4306 298 4311 
Q 297 4316 294 4319 
Q 294 4372 347 4372 
L 4978 4372 
Q 5031 4372 5031 4319 
Q 5031 4313 5029 4309 
Q 5028 4306 5025 4300 
L 2822 -141 
Q 2791 -213 2706 -213 
L 2619 -213 
Q 2534 -213 2503 -141 
z
M 2847 416 
L 4569 3891 
L 1125 3891 
L 2847 416 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-2f" d="M 1466 -72 
Q 947 -72 653 379 
Q 359 831 359 1381 
Q 359 1725 487 2059 
Q 616 2394 872 2611 
Q 1128 2828 1484 2828 
Q 1891 2828 2234 2587 
Q 2578 2347 2822 1966 
L 2963 1753 
Q 3200 2222 3562 2525 
Q 3925 2828 4397 2828 
Q 4519 2828 4616 2803 
L 4622 2606 
Q 4534 2625 4453 2625 
Q 4144 2625 3889 2465 
Q 3634 2306 3440 2051 
Q 3247 1797 3122 1503 
L 3419 1050 
Q 3563 822 3709 644 
Q 3856 466 4048 342 
Q 4241 219 4469 219 
Q 4516 219 4622 231 
L 4622 -38 
Q 4469 -72 4378 -72 
Q 3978 -72 3628 173 
Q 3278 419 3041 794 
L 2900 1006 
Q 2747 706 2539 464 
Q 2331 222 2057 75 
Q 1784 -72 1466 -72 
z
M 1409 134 
Q 1859 134 2196 457 
Q 2534 781 2741 1253 
L 2444 1709 
Q 2219 2075 1967 2308 
Q 1716 2541 1394 2541 
Q 1113 2541 917 2364 
Q 722 2188 623 1917 
Q 525 1647 525 1375 
Q 525 1097 620 808 
Q 716 519 916 326 
Q 1116 134 1409 134 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-42" d="M 319 0 
Q 256 0 256 84 
Q 259 100 268 137 
Q 278 175 293 200 
Q 309 225 341 225 
Q 522 225 656 234 
Q 791 244 884 269 
Q 959 297 1006 441 
L 1881 3956 
Q 1894 4019 1894 4044 
Q 1894 4113 1819 4122 
Q 1697 4147 1356 4147 
Q 1294 4147 1294 4231 
Q 1297 4247 1306 4286 
Q 1316 4325 1333 4348 
Q 1350 4372 1375 4372 
L 3669 4372 
Q 3878 4372 4083 4320 
Q 4288 4269 4461 4156 
Q 4634 4044 4736 3876 
Q 4838 3709 4838 3488 
Q 4838 3247 4714 3040 
Q 4591 2834 4395 2681 
Q 4200 2528 3973 2429 
Q 3747 2331 3500 2284 
Q 3675 2284 3854 2215 
Q 4034 2147 4175 2028 
Q 4316 1909 4402 1743 
Q 4488 1578 4488 1388 
Q 4488 1003 4219 684 
Q 3950 366 3542 183 
Q 3134 0 2753 0 
L 319 0 
z
M 1497 275 
Q 1497 225 1716 225 
L 2631 225 
Q 2944 225 3231 398 
Q 3519 572 3692 859 
Q 3866 1147 3866 1459 
Q 3866 1650 3786 1820 
Q 3706 1991 3556 2089 
Q 3406 2188 3213 2188 
L 1966 2188 
L 1522 416 
Q 1497 328 1497 275 
z
M 2009 2356 
L 2981 2356 
Q 3288 2356 3577 2512 
Q 3866 2669 4048 2937 
Q 4231 3206 4231 3506 
Q 4231 3784 4057 3965 
Q 3884 4147 3609 4147 
L 2731 4147 
Q 2559 4147 2500 4115 
Q 2441 4084 2400 3928 
L 2009 2356 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmsy10-72" transform="translate(0 0.6875)"/>
    <use xlink:href="#Cmsy10-2f" transform="translate(100.859375 0.6875)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(196.103516 0.6875)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0095", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="96.48" height="16.92" viewBox="0 0 96.48 16.92" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 16.92 
L 96.48 16.92 
L 96.48 0 
L 0 0 
L 0 16.92 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 9.84) scale(0.12 -0.12)">
    <defs>
     <path id="Cmsy10-72" d="M 2503 -141 
L 300 4300 
Q 300 4306 298 4311 
Q 297 4316 294 4319 
Q 294 4372 347 4372 
L 4978 4372 
Q 5031 4372 5031 4319 
Q 5031 4313 5029 4309 
Q 5028 4306 5025 4300 
L 2822 -141 
Q 2791 -213 2706 -213 
L 2619 -213 
Q 2534 -213 2503 -141 
z
M 2847 416 
L 4569 3891 
L 1125 3891 
L 2847 416 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-6e" d="M 494 109 
Q 494 147 500 166 
L 978 2075 
Q 1025 2253 1025 2388 
Q 1025 2663 838 2663 
Q 638 2663 541 2423 
Q 444 2184 353 1819 
Q 353 1800 334 1789 
Q 316 1778 300 1778 
L 225 1778 
Q 203 1778 187 1801 
Q 172 1825 172 1844 
Q 241 2122 305 2315 
Q 369 2509 505 2668 
Q 641 2828 844 2828 
Q 1084 2828 1268 2676 
Q 1453 2525 1453 2291 
Q 1644 2541 1900 2684 
Q 2156 2828 2444 2828 
Q 2672 2828 2837 2750 
Q 3003 2672 3095 2514 
Q 3188 2356 3188 2138 
Q 3188 1875 3070 1503 
Q 2953 1131 2778 672 
Q 2688 463 2688 288 
Q 2688 97 2834 97 
Q 3084 97 3251 365 
Q 3419 634 3488 941 
Q 3500 978 3541 978 
L 3616 978 
Q 3641 978 3658 962 
Q 3675 947 3675 922 
Q 3675 916 3669 903 
Q 3581 541 3364 234 
Q 3147 -72 2822 -72 
Q 2597 -72 2437 83 
Q 2278 238 2278 459 
Q 2278 578 2328 709 
Q 2409 919 2514 1209 
Q 2619 1500 2686 1765 
Q 2753 2031 2753 2234 
Q 2753 2413 2679 2538 
Q 2606 2663 2431 2663 
Q 2197 2663 2000 2559 
Q 1803 2456 1656 2286 
Q 1509 2116 1388 1881 
L 953 141 
Q 931 53 854 -9 
Q 778 -72 684 -72 
Q 606 -72 550 -22 
Q 494 28 494 109 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-2b" d="M 481 1472 
Q 428 1472 393 1512 
Q 359 1553 359 1600 
Q 359 1647 393 1687 
Q 428 1728 481 1728 
L 2363 1728 
L 2363 3616 
Q 2363 3666 2400 3698 
Q 2438 3731 2491 3731 
Q 2538 3731 2578 3698 
Q 2619 3666 2619 3616 
L 2619 1728 
L 4500 1728 
Q 4547 1728 4581 1687 
Q 4616 1647 4616 1600 
Q 4616 1553 4581 1512 
Q 4547 1472 4500 1472 
L 2619 1472 
L 2619 -416 
Q 2619 -466 2578 -498 
Q 2538 -531 2491 -531 
Q 2438 -531 2400 -498 
Q 2363 -466 2363 -416 
L 2363 1472 
L 481 1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-6d" d="M 494 109 
Q 494 147 500 166 
L 978 2075 
Q 1025 2253 1025 2388 
Q 1025 2663 838 2663 
Q 638 2663 541 2423 
Q 444 2184 353 1819 
Q 353 1800 334 1789 
Q 316 1778 300 1778 
L 225 1778 
Q 203 1778 187 1801 
Q 172 1825 172 1844 
Q 241 2122 305 2315 
Q 369 2509 505 2668 
Q 641 2828 844 2828 
Q 1084 2828 1268 2676 
Q 1453 2525 1453 2291 
Q 1644 2541 1900 2684 
Q 2156 2828 2444 2828 
Q 2747 2828 2967 2673 
Q 3188 2519 3188 2234 
Q 3384 2513 3648 2670 
Q 3913 2828 4225 2828 
Q 4556 2828 4757 2648 
Q 4959 2469 4959 2138 
Q 4959 1875 4842 1503 
Q 4725 1131 4550 672 
Q 4459 450 4459 288 
Q 4459 97 4609 97 
Q 4859 97 5025 365 
Q 5191 634 5259 941 
Q 5278 978 5313 978 
L 5388 978 
Q 5413 978 5430 961 
Q 5447 944 5447 922 
Q 5447 916 5441 903 
Q 5353 541 5136 234 
Q 4919 -72 4594 -72 
Q 4369 -72 4209 83 
Q 4050 238 4050 459 
Q 4050 572 4103 709 
Q 4284 1191 4404 1569 
Q 4525 1947 4525 2234 
Q 4525 2413 4453 2538 
Q 4381 2663 4213 2663 
Q 3863 2663 3606 2448 
Q 3350 2234 3163 1881 
Q 3150 1819 3144 1784 
L 2731 141 
Q 2709 53 2632 -9 
Q 2556 -72 2463 -72 
Q 2388 -72 2330 -22 
Q 2272 28 2272 109 
Q 2272 147 2278 166 
L 2688 1797 
Q 2753 2059 2753 2234 
Q 2753 2413 2679 2538 
Q 2606 2663 2431 2663 
Q 2197 2663 2000 2559 
Q 1803 2456 1656 2286 
Q 1509 2116 1388 1881 
L 953 141 
Q 931 53 854 -9 
Q 778 -72 684 -72 
Q 606 -72 550 -22 
Q 494 28 494 109 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-4c" d="M 300 0 
Q 238 0 238 84 
Q 241 100 250 139 
Q 259 178 276 201 
Q 294 225 319 225 
Q 709 225 863 269 
Q 947 297 984 441 
L 1863 3956 
Q 1875 4019 1875 4044 
Q 1875 4113 1797 4122 
Q 1678 4147 1338 4147 
Q 1275 4147 1275 4231 
Q 1297 4313 1309 4342 
Q 1322 4372 1381 4372 
L 3272 4372 
Q 3328 4372 3328 4288 
Q 3319 4222 3306 4184 
Q 3294 4147 3244 4147 
Q 2772 4147 2613 4116 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1516 338 1516 275 
Q 1516 225 1734 225 
L 2328 225 
Q 2831 225 3143 425 
Q 3456 625 3606 876 
Q 3756 1128 3857 1398 
Q 3959 1669 4006 1678 
L 4063 1678 
Q 4128 1678 4128 1594 
L 3559 44 
Q 3550 0 3500 0 
L 300 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-42" d="M 319 0 
Q 256 0 256 84 
Q 259 100 268 137 
Q 278 175 293 200 
Q 309 225 341 225 
Q 522 225 656 234 
Q 791 244 884 269 
Q 959 297 1006 441 
L 1881 3956 
Q 1894 4019 1894 4044 
Q 1894 4113 1819 4122 
Q 1697 4147 1356 4147 
Q 1294 4147 1294 4231 
Q 1297 4247 1306 4286 
Q 1316 4325 1333 4348 
Q 1350 4372 1375 4372 
L 3669 4372 
Q 3878 4372 4083 4320 
Q 4288 4269 4461 4156 
Q 4634 4044 4736 3876 
Q 4838 3709 4838 3488 
Q 4838 3247 4714 3040 
Q 4591 2834 4395 2681 
Q 4200 2528 3973 2429 
Q 3747 2331 3500 2284 
Q 3675 2284 3854 2215 
Q 4034 2147 4175 2028 
Q 4316 1909 4402 1743 
Q 4488 1578 4488 1388 
Q 4488 1003 4219 684 
Q 3950 366 3542 183 
Q 3134 0 2753 0 
L 319 0 
z
M 1497 275 
Q 1497 225 1716 225 
L 2631 225 
Q 2944 225 3231 398 
Q 3519 572 3692 859 
Q 3866 1147 3866 1459 
Q 3866 1650 3786 1820 
Q 3706 1991 3556 2089 
Q 3406 2188 3213 2188 
L 1966 2188 
L 1522 416 
Q 1497 328 1497 275 
z
M 2009 2356 
L 2981 2356 
Q 3288 2356 3577 2512 
Q 3866 2669 4048 2937 
Q 4231 3206 4231 3506 
Q 4231 3784 4057 3965 
Q 3884 4147 3609 4147 
L 2731 4147 
Q 2559 4147 2500 4115 
Q 2441 4084 2400 3928 
L 2009 2356 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-44" d="M 313 0 
Q 250 0 250 84 
Q 253 100 262 139 
Q 272 178 289 201 
Q 306 225 331 225 
Q 722 225 878 269 
Q 959 297 997 441 
L 1875 3956 
Q 1888 4019 1888 4044 
Q 1888 4113 1813 4122 
Q 1691 4147 1350 4147 
Q 1288 4147 1288 4231 
Q 1291 4247 1300 4286 
Q 1309 4325 1326 4348 
Q 1344 4372 1369 4372 
L 3669 4372 
Q 4116 4372 4450 4155 
Q 4784 3938 4962 3570 
Q 5141 3203 5141 2759 
Q 5141 2269 4937 1778 
Q 4734 1288 4368 881 
Q 4003 475 3534 237 
Q 3066 0 2572 0 
L 313 0 
z
M 1509 275 
Q 1509 225 1728 225 
L 2472 225 
Q 2828 225 3159 372 
Q 3491 519 3750 775 
Q 3991 1016 4175 1406 
Q 4359 1797 4461 2222 
Q 4563 2647 4563 3003 
Q 4563 3263 4486 3472 
Q 4409 3681 4270 3831 
Q 4131 3981 3922 4064 
Q 3713 4147 3450 4147 
L 2747 4147 
Q 2572 4147 2515 4117 
Q 2459 4088 2413 3928 
L 1538 416 
Q 1509 338 1509 275 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmsy10-72" transform="translate(0 0.78125)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(100.859375 0.78125)"/>
    <use xlink:href="#Cmmi10-6e" transform="translate(253.103516 39.06875) scale(0.7)"/>
    <use xlink:href="#Cmmi10-6e" transform="translate(196.103516 -39.595313) scale(0.7)"/>
    <use xlink:href="#Cmr10-2b" transform="translate(250.401367 -39.595313) scale(0.7)"/>
    <use xlink:href="#Cmr10-31" transform="translate(317.072266 -39.595313) scale(0.7)"/>
    <use xlink:href="#Cmmi10-6d" transform="translate(421.572266 39.06875) scale(0.7)"/>
    <use xlink:href="#Cmmi10-6d" transform="translate(364.572266 -39.595313) scale(0.7)"/>
    <use xlink:href="#Cmr10-2b" transform="translate(438.318359 -39.595313) scale(0.7)"/>
    <use xlink:href="#Cmr10-31" transform="translate(504.989258 -39.595313) scale(0.7)"/>
    <use xlink:href="#Cmmi10-4c" transform="translate(552.489258 0.78125)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(620.506836 0.78125)"/>
    <use xlink:href="#Cmmi10-44" transform="translate(696.288086 0.78125)"/>
    <path d="M 196.103516 13.28125 
L 196.103516 19.53125 
L 352.072266 19.53125 
L 352.072266 13.28125 
L 196.103516 13.28125 
z
"/>
    <path d="M 364.572266 13.28125 
L 364.572266 19.53125 
L 539.989258 19.53125 
L 539.989258 13.28125 
L 364.572266 13.28125 
z
"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0096", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="149.76" height="27.02" viewBox="0 0 149.76 27.02" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 27.02 
L 149.76 27.02 
L 149.76 0 
L 0 0 
L 0 27.02 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 18.1) scale(0.17 -0.17)">
    <defs>
     <path id="Cmmi10-42" d="M 319 0 
Q 256 0 256 84 
Q 259 100 268 137 
Q 278 175 293 200 
Q 309 225 341 225 
Q 522 225 656 234 
Q 791 244 884 269 
Q 959 297 1006 441 
L 1881 3956 
Q 1894 4019 1894 4044 
Q 1894 4113 1819 4122 
Q 1697 4147 1356 4147 
Q 1294 4147 1294 4231 
Q 1297 4247 1306 4286 
Q 1316 4325 1333 4348 
Q 1350 4372 1375 4372 
L 3669 4372 
Q 3878 4372 4083 4320 
Q 4288 4269 4461 4156 
Q 4634 4044 4736 3876 
Q 4838 3709 4838 3488 
Q 4838 3247 4714 3040 
Q 4591 2834 4395 2681 
Q 4200 2528 3973 2429 
Q 3747 2331 3500 2284 
Q 3675 2284 3854 2215 
Q 4034 2147 4175 2028 
Q 4316 1909 4402 1743 
Q 4488 1578 4488 1388 
Q 4488 1003 4219 684 
Q 3950 366 3542 183 
Q 3134 0 2753 0 
L 319 0 
z
M 1497 275 
Q 1497 225 1716 225 
L 2631 225 
Q 2944 225 3231 398 
Q 3519 572 3692 859 
Q 3866 1147 3866 1459 
Q 3866 1650 3786 1820 
Q 3706 1991 3556 2089 
Q 3406 2188 3213 2188 
L 1966 2188 
L 1522 416 
Q 1497 328 1497 275 
z
M 2009 2356 
L 2981 2356 
Q 3288 2356 3577 2512 
Q 3866 2669 4048 2937 
Q 4231 3206 4231 3506 
Q 4231 3784 4057 3965 
Q 3884 4147 3609 4147 
L 2731 4147 
Q 2559 4147 2500 4115 
Q 2441 4084 2400 3928 
L 2009 2356 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-4d" d="M 325 0 
Q 263 0 263 84 
Q 266 100 275 137 
Q 284 175 300 200 
Q 316 225 347 225 
Q 956 225 1056 616 
L 1888 3956 
Q 1900 4019 1900 4044 
Q 1900 4113 1825 4122 
Q 1703 4147 1363 4147 
Q 1300 4147 1300 4231 
Q 1303 4247 1312 4286 
Q 1322 4325 1339 4348 
Q 1356 4372 1381 4372 
L 2509 4372 
Q 2581 4372 2591 4300 
L 3091 634 
L 5422 4300 
Q 5466 4372 5544 4372 
L 6631 4372 
Q 6694 4372 6694 4288 
Q 6691 4272 6681 4233 
Q 6672 4194 6655 4170 
Q 6638 4147 6613 4147 
Q 6222 4147 6069 4103 
Q 5984 4075 5947 3928 
L 5069 416 
Q 5056 353 5056 325 
Q 5056 300 5064 283 
Q 5072 266 5086 261 
Q 5100 256 5131 250 
Q 5253 225 5594 225 
Q 5656 225 5656 141 
Q 5634 50 5621 25 
Q 5609 0 5550 0 
L 3878 0 
Q 3816 0 3816 84 
Q 3819 100 3828 139 
Q 3838 178 3855 201 
Q 3872 225 3897 225 
Q 4288 225 4441 269 
Q 4525 297 4563 441 
L 5484 4147 
L 2900 72 
Q 2863 0 2772 0 
Q 2691 0 2681 72 
L 2138 4097 
L 1259 588 
Q 1253 572 1250 548 
Q 1247 525 1241 494 
Q 1241 328 1386 276 
Q 1531 225 1741 225 
Q 1806 225 1806 141 
Q 1784 56 1770 28 
Q 1756 0 1697 0 
L 325 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-49" d="M 269 0 
Q 206 0 206 84 
Q 231 225 288 225 
Q 666 225 800 250 
Q 947 284 984 441 
L 1863 3956 
Q 1875 4019 1875 4038 
Q 1875 4078 1854 4095 
Q 1834 4113 1791 4122 
Q 1663 4147 1306 4147 
Q 1241 4147 1241 4231 
Q 1263 4313 1275 4342 
Q 1288 4372 1350 4372 
L 3138 4372 
Q 3200 4372 3200 4288 
Q 3197 4272 3187 4234 
Q 3178 4197 3162 4172 
Q 3147 4147 3116 4147 
Q 2741 4147 2597 4122 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1528 338 1528 331 
Q 1528 316 1533 302 
Q 1538 288 1552 277 
Q 1566 266 1580 261 
Q 1594 256 1613 250 
Q 1734 225 2100 225 
Q 2163 225 2163 141 
Q 2141 50 2128 25 
Q 2116 0 2053 0 
L 269 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-78" d="M 500 184 
Q 613 97 819 97 
Q 1019 97 1172 289 
Q 1325 481 1381 709 
L 1672 1844 
Q 1741 2153 1741 2266 
Q 1741 2425 1652 2544 
Q 1563 2663 1403 2663 
Q 1200 2663 1022 2536 
Q 844 2409 722 2214 
Q 600 2019 550 1819 
Q 538 1778 500 1778 
L 422 1778 
Q 372 1778 372 1838 
L 372 1856 
Q 434 2094 584 2320 
Q 734 2547 951 2687 
Q 1169 2828 1416 2828 
Q 1650 2828 1839 2703 
Q 2028 2578 2106 2363 
Q 2216 2559 2386 2693 
Q 2556 2828 2759 2828 
Q 2897 2828 3040 2779 
Q 3184 2731 3275 2631 
Q 3366 2531 3366 2381 
Q 3366 2219 3261 2101 
Q 3156 1984 2994 1984 
Q 2891 1984 2822 2050 
Q 2753 2116 2753 2216 
Q 2753 2350 2845 2451 
Q 2938 2553 3066 2572 
Q 2950 2663 2747 2663 
Q 2541 2663 2389 2472 
Q 2238 2281 2175 2047 
L 1894 916 
Q 1825 659 1825 494 
Q 1825 331 1917 214 
Q 2009 97 2163 97 
Q 2463 97 2698 361 
Q 2934 625 3009 941 
Q 3022 978 3059 978 
L 3138 978 
Q 3163 978 3178 961 
Q 3194 944 3194 922 
Q 3194 916 3188 903 
Q 3097 522 2806 225 
Q 2516 -72 2150 -72 
Q 1916 -72 1727 54 
Q 1538 181 1459 397 
Q 1359 209 1182 68 
Q 1006 -72 806 -72 
Q 669 -72 523 -23 
Q 378 25 287 125 
Q 197 225 197 378 
Q 197 528 301 651 
Q 406 775 563 775 
Q 669 775 741 711 
Q 813 647 813 544 
Q 813 409 723 309 
Q 634 209 500 184 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-72" d="M 2503 -141 
L 300 4300 
Q 300 4306 298 4311 
Q 297 4316 294 4319 
Q 294 4372 347 4372 
L 4978 4372 
Q 5031 4372 5031 4319 
Q 5031 4313 5029 4309 
Q 5028 4306 5025 4300 
L 2822 -141 
Q 2791 -213 2706 -213 
L 2619 -213 
Q 2534 -213 2503 -141 
z
M 2847 416 
L 4569 3891 
L 1125 3891 
L 2847 416 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-2f" d="M 1466 -72 
Q 947 -72 653 379 
Q 359 831 359 1381 
Q 359 1725 487 2059 
Q 616 2394 872 2611 
Q 1128 2828 1484 2828 
Q 1891 2828 2234 2587 
Q 2578 2347 2822 1966 
L 2963 1753 
Q 3200 2222 3562 2525 
Q 3925 2828 4397 2828 
Q 4519 2828 4616 2803 
L 4622 2606 
Q 4534 2625 4453 2625 
Q 4144 2625 3889 2465 
Q 3634 2306 3440 2051 
Q 3247 1797 3122 1503 
L 3419 1050 
Q 3563 822 3709 644 
Q 3856 466 4048 342 
Q 4241 219 4469 219 
Q 4516 219 4622 231 
L 4622 -38 
Q 4469 -72 4378 -72 
Q 3978 -72 3628 173 
Q 3278 419 3041 794 
L 2900 1006 
Q 2747 706 2539 464 
Q 2331 222 2057 75 
Q 1784 -72 1466 -72 
z
M 1409 134 
Q 1859 134 2196 457 
Q 2534 781 2741 1253 
L 2444 1709 
Q 2219 2075 1967 2308 
Q 1716 2541 1394 2541 
Q 1113 2541 917 2364 
Q 722 2188 623 1917 
Q 525 1647 525 1375 
Q 525 1097 620 808 
Q 716 519 916 326 
Q 1116 134 1409 134 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-33" d="M 609 494 
Q 759 275 1012 169 
Q 1266 63 1556 63 
Q 1928 63 2084 380 
Q 2241 697 2241 1100 
Q 2241 1281 2208 1462 
Q 2175 1644 2097 1800 
Q 2019 1956 1883 2050 
Q 1747 2144 1550 2144 
L 1125 2144 
Q 1069 2144 1069 2203 
L 1069 2259 
Q 1069 2309 1125 2309 
L 1478 2338 
Q 1703 2338 1851 2506 
Q 2000 2675 2069 2917 
Q 2138 3159 2138 3378 
Q 2138 3684 1994 3881 
Q 1850 4078 1556 4078 
Q 1313 4078 1091 3986 
Q 869 3894 738 3706 
Q 750 3709 759 3711 
Q 769 3713 781 3713 
Q 925 3713 1022 3613 
Q 1119 3513 1119 3372 
Q 1119 3234 1022 3134 
Q 925 3034 781 3034 
Q 641 3034 541 3134 
Q 441 3234 441 3372 
Q 441 3647 606 3850 
Q 772 4053 1033 4158 
Q 1294 4263 1556 4263 
Q 1750 4263 1965 4205 
Q 2181 4147 2356 4039 
Q 2531 3931 2642 3762 
Q 2753 3594 2753 3378 
Q 2753 3109 2633 2881 
Q 2513 2653 2303 2487 
Q 2094 2322 1844 2241 
Q 2122 2188 2372 2031 
Q 2622 1875 2773 1631 
Q 2925 1388 2925 1106 
Q 2925 753 2731 467 
Q 2538 181 2222 20 
Q 1906 -141 1556 -141 
Q 1256 -141 954 -26 
Q 653 88 461 316 
Q 269 544 269 863 
Q 269 1022 375 1128 
Q 481 1234 641 1234 
Q 744 1234 830 1186 
Q 916 1138 964 1050 
Q 1013 963 1013 863 
Q 1013 706 903 600 
Q 794 494 641 494 
L 609 494 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-32" d="M 319 0 
L 319 172 
Q 319 188 331 206 
L 1325 1306 
Q 1550 1550 1690 1715 
Q 1831 1881 1968 2097 
Q 2106 2313 2186 2536 
Q 2266 2759 2266 3009 
Q 2266 3272 2169 3511 
Q 2072 3750 1880 3894 
Q 1688 4038 1416 4038 
Q 1138 4038 916 3870 
Q 694 3703 603 3438 
Q 628 3444 672 3444 
Q 816 3444 917 3347 
Q 1019 3250 1019 3097 
Q 1019 2950 917 2848 
Q 816 2747 672 2747 
Q 522 2747 420 2851 
Q 319 2956 319 3097 
Q 319 3338 409 3548 
Q 500 3759 670 3923 
Q 841 4088 1055 4175 
Q 1269 4263 1509 4263 
Q 1875 4263 2190 4108 
Q 2506 3953 2690 3670 
Q 2875 3388 2875 3009 
Q 2875 2731 2753 2481 
Q 2631 2231 2440 2026 
Q 2250 1822 1953 1562 
Q 1656 1303 1563 1216 
L 838 519 
L 1453 519 
Q 1906 519 2211 526 
Q 2516 534 2534 550 
Q 2609 631 2688 1141 
L 2875 1141 
L 2694 0 
L 319 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3a" d="M 538 353 
Q 538 497 644 600 
Q 750 703 891 703 
Q 978 703 1062 656 
Q 1147 609 1194 525 
Q 1241 441 1241 353 
Q 1241 213 1137 106 
Q 1034 0 891 0 
Q 750 0 644 106 
Q 538 213 538 353 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-42" transform="translate(0 0.225625)"/>
    <use xlink:href="#Cmmi10-4d" transform="translate(75.78125 0.225625)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(190.361328 0.225625)"/>
    <use xlink:href="#Cmmi10-49" transform="translate(285.605469 50.18125) scale(0.7)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(316.333008 38.276875) scale(0.49)"/>
    <use xlink:href="#Cmsy10-72" transform="translate(287.605469 -41.343125) scale(0.7)"/>
    <use xlink:href="#Cmsy10-2f" transform="translate(378.82498 0.225625)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(474.069121 37.725625) scale(0.7)"/>
    <use xlink:href="#Cmr10-33" transform="translate(535.074668 64.510469) scale(0.49)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(492.069121 -41.343125) scale(0.7)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(594.097402 0.225625)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(689.341543 0.225625)"/>
    <use xlink:href="#Cmr10-32" transform="translate(776.492324 38.489688) scale(0.7)"/>
    <use xlink:href="#Cmmi10-3a" transform="translate(817.869668 0.225625)"/>
    <path d="M 285.605469 12.725625 
L 285.605469 18.975625 
L 348.766387 18.975625 
L 348.766387 12.725625 
L 285.605469 12.725625 
z
"/>
    <path d="M 474.069121 12.725625 
L 474.069121 18.975625 
L 564.038809 18.975625 
L 564.038809 12.725625 
L 474.069121 12.725625 
z
"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0097", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="30.24" height="14.88" viewBox="0 0 30.24 14.88" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.88 
L 30.24 14.88 
L 30.24 -0 
L 0 -0 
L 0 14.88 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.44) scale(0.12 -0.12)">
    <defs>
     <path id="Cmsy10-a3" d="M 941 184 
Q 941 234 972 275 
L 2303 1600 
L 972 2931 
Q 941 2963 941 3016 
Q 941 3063 978 3103 
Q 1016 3144 1069 3144 
Q 1113 3144 1166 3103 
L 2491 1778 
L 3809 3103 
Q 3863 3144 3903 3144 
Q 3956 3144 3993 3106 
Q 4031 3069 4031 3016 
Q 4031 2963 4000 2931 
L 2669 1600 
L 4000 275 
Q 4031 234 4031 184 
Q 4031 131 3993 93 
Q 3956 56 3903 56 
Q 3856 56 3809 103 
L 2491 1422 
L 1166 103 
Q 1119 56 1069 56 
Q 1016 56 978 97 
Q 941 138 941 184 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-34" d="M 178 1056 
L 178 1281 
L 2156 4231 
Q 2178 4263 2222 4263 
L 2316 4263 
Q 2388 4263 2388 4191 
L 2388 1281 
L 3016 1281 
L 3016 1056 
L 2388 1056 
L 2388 428 
Q 2388 297 2575 261 
Q 2763 225 3009 225 
L 3009 0 
L 1247 0 
L 1247 225 
Q 1494 225 1681 261 
Q 1869 297 1869 428 
L 1869 1056 
L 178 1056 
z
M 391 1281 
L 1906 1281 
L 1906 3547 
L 391 1281 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3d" d="M 359 -1472 
Q 359 -1453 366 -1447 
L 2591 4722 
Q 2603 4759 2634 4779 
Q 2666 4800 2706 4800 
Q 2763 4800 2798 4765 
Q 2834 4731 2834 4672 
L 2834 4647 
L 609 -1522 
Q 572 -1600 488 -1600 
Q 434 -1600 396 -1562 
Q 359 -1525 359 -1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-33" d="M 609 494 
Q 759 275 1012 169 
Q 1266 63 1556 63 
Q 1928 63 2084 380 
Q 2241 697 2241 1100 
Q 2241 1281 2208 1462 
Q 2175 1644 2097 1800 
Q 2019 1956 1883 2050 
Q 1747 2144 1550 2144 
L 1125 2144 
Q 1069 2144 1069 2203 
L 1069 2259 
Q 1069 2309 1125 2309 
L 1478 2338 
Q 1703 2338 1851 2506 
Q 2000 2675 2069 2917 
Q 2138 3159 2138 3378 
Q 2138 3684 1994 3881 
Q 1850 4078 1556 4078 
Q 1313 4078 1091 3986 
Q 869 3894 738 3706 
Q 750 3709 759 3711 
Q 769 3713 781 3713 
Q 925 3713 1022 3613 
Q 1119 3513 1119 3372 
Q 1119 3234 1022 3134 
Q 925 3034 781 3034 
Q 641 3034 541 3134 
Q 441 3234 441 3372 
Q 441 3647 606 3850 
Q 772 4053 1033 4158 
Q 1294 4263 1556 4263 
Q 1750 4263 1965 4205 
Q 2181 4147 2356 4039 
Q 2531 3931 2642 3762 
Q 2753 3594 2753 3378 
Q 2753 3109 2633 2881 
Q 2513 2653 2303 2487 
Q 2094 2322 1844 2241 
Q 2122 2188 2372 2031 
Q 2622 1875 2773 1631 
Q 2925 1388 2925 1106 
Q 2925 753 2731 467 
Q 2538 181 2222 20 
Q 1906 -141 1556 -141 
Q 1256 -141 954 -26 
Q 653 88 461 316 
Q 269 544 269 863 
Q 269 1022 375 1128 
Q 481 1234 641 1234 
Q 744 1234 830 1186 
Q 916 1138 964 1050 
Q 1013 963 1013 863 
Q 1013 706 903 600 
Q 794 494 641 494 
L 609 494 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmsy10-a3"/>
    <use xlink:href="#Cmr10-34" transform="translate(77.685547 0)"/>
    <use xlink:href="#Cmmi10-3d" transform="translate(127.685547 0)"/>
    <use xlink:href="#Cmr10-33" transform="translate(177.685547 0)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0098", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="70.56" height="16.08" viewBox="0 0 70.56 16.08" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 16.08 
L 70.56 16.08 
L 70.56 0 
L 0 0 
L 0 16.08 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 11.64) scale(0.12 -0.12)">
    <defs>
     <path id="Cmr10-28" d="M 1984 -1588 
Q 1628 -1306 1370 -942 
Q 1113 -578 948 -165 
Q 784 247 703 697 
Q 622 1147 622 1600 
Q 622 2059 703 2509 
Q 784 2959 951 3375 
Q 1119 3791 1378 4153 
Q 1638 4516 1984 4788 
Q 1984 4800 2016 4800 
L 2075 4800 
Q 2094 4800 2109 4783 
Q 2125 4766 2125 4744 
Q 2125 4716 2113 4703 
Q 1800 4397 1592 4047 
Q 1384 3697 1257 3301 
Q 1131 2906 1075 2482 
Q 1019 2059 1019 1600 
Q 1019 -434 2106 -1491 
Q 2125 -1509 2125 -1544 
Q 2125 -1559 2108 -1579 
Q 2091 -1600 2075 -1600 
L 2016 -1600 
Q 1984 -1600 1984 -1588 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-34" d="M 178 1056 
L 178 1281 
L 2156 4231 
Q 2178 4263 2222 4263 
L 2316 4263 
Q 2388 4263 2388 4191 
L 2388 1281 
L 3016 1281 
L 3016 1056 
L 2388 1056 
L 2388 428 
Q 2388 297 2575 261 
Q 2763 225 3009 225 
L 3009 0 
L 1247 0 
L 1247 225 
Q 1494 225 1681 261 
Q 1869 297 1869 428 
L 1869 1056 
L 178 1056 
z
M 391 1281 
L 1906 1281 
L 1906 3547 
L 391 1281 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3d" d="M 359 -1472 
Q 359 -1453 366 -1447 
L 2591 4722 
Q 2603 4759 2634 4779 
Q 2666 4800 2706 4800 
Q 2763 4800 2798 4765 
Q 2834 4731 2834 4672 
L 2834 4647 
L 609 -1522 
Q 572 -1600 488 -1600 
Q 434 -1600 396 -1562 
Q 359 -1525 359 -1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-33" d="M 609 494 
Q 759 275 1012 169 
Q 1266 63 1556 63 
Q 1928 63 2084 380 
Q 2241 697 2241 1100 
Q 2241 1281 2208 1462 
Q 2175 1644 2097 1800 
Q 2019 1956 1883 2050 
Q 1747 2144 1550 2144 
L 1125 2144 
Q 1069 2144 1069 2203 
L 1069 2259 
Q 1069 2309 1125 2309 
L 1478 2338 
Q 1703 2338 1851 2506 
Q 2000 2675 2069 2917 
Q 2138 3159 2138 3378 
Q 2138 3684 1994 3881 
Q 1850 4078 1556 4078 
Q 1313 4078 1091 3986 
Q 869 3894 738 3706 
Q 750 3709 759 3711 
Q 769 3713 781 3713 
Q 925 3713 1022 3613 
Q 1119 3513 1119 3372 
Q 1119 3234 1022 3134 
Q 925 3034 781 3034 
Q 641 3034 541 3134 
Q 441 3234 441 3372 
Q 441 3647 606 3850 
Q 772 4053 1033 4158 
Q 1294 4263 1556 4263 
Q 1750 4263 1965 4205 
Q 2181 4147 2356 4039 
Q 2531 3931 2642 3762 
Q 2753 3594 2753 3378 
Q 2753 3109 2633 2881 
Q 2513 2653 2303 2487 
Q 2094 2322 1844 2241 
Q 2122 2188 2372 2031 
Q 2622 1875 2773 1631 
Q 2925 1388 2925 1106 
Q 2925 753 2731 467 
Q 2538 181 2222 20 
Q 1906 -141 1556 -141 
Q 1256 -141 954 -26 
Q 653 88 461 316 
Q 269 544 269 863 
Q 269 1022 375 1128 
Q 481 1234 641 1234 
Q 744 1234 830 1186 
Q 916 1138 964 1050 
Q 1013 963 1013 863 
Q 1013 706 903 600 
Q 794 494 641 494 
L 609 494 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-29" d="M 416 -1600 
Q 359 -1600 359 -1544 
Q 359 -1516 372 -1503 
Q 1466 -434 1466 1600 
Q 1466 3634 384 4691 
Q 359 4706 359 4744 
Q 359 4766 376 4783 
Q 394 4800 416 4800 
L 475 4800 
Q 494 4800 506 4788 
Q 966 4425 1272 3906 
Q 1578 3388 1720 2800 
Q 1863 2213 1863 1600 
Q 1863 1147 1786 708 
Q 1709 269 1542 -157 
Q 1375 -584 1119 -945 
Q 863 -1306 506 -1588 
Q 494 -1600 475 -1600 
L 416 -1600 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-32" d="M 319 0 
L 319 172 
Q 319 188 331 206 
L 1325 1306 
Q 1550 1550 1690 1715 
Q 1831 1881 1968 2097 
Q 2106 2313 2186 2536 
Q 2266 2759 2266 3009 
Q 2266 3272 2169 3511 
Q 2072 3750 1880 3894 
Q 1688 4038 1416 4038 
Q 1138 4038 916 3870 
Q 694 3703 603 3438 
Q 628 3444 672 3444 
Q 816 3444 917 3347 
Q 1019 3250 1019 3097 
Q 1019 2950 917 2848 
Q 816 2747 672 2747 
Q 522 2747 420 2851 
Q 319 2956 319 3097 
Q 319 3338 409 3548 
Q 500 3759 670 3923 
Q 841 4088 1055 4175 
Q 1269 4263 1509 4263 
Q 1875 4263 2190 4108 
Q 2506 3953 2690 3670 
Q 2875 3388 2875 3009 
Q 2875 2731 2753 2481 
Q 2631 2231 2440 2026 
Q 2250 1822 1953 1562 
Q 1656 1303 1563 1216 
L 838 519 
L 1453 519 
Q 1906 519 2211 526 
Q 2516 534 2534 550 
Q 2609 631 2688 1141 
L 2875 1141 
L 2694 0 
L 319 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-bc" d="M 447 359 
Q 378 359 359 519 
L 359 556 
Q 359 847 501 1087 
Q 644 1328 891 1464 
Q 1138 1600 1422 1600 
Q 1766 1600 2130 1379 
Q 2494 1159 2853 937 
Q 3213 716 3553 716 
Q 3881 716 4157 919 
Q 4434 1122 4434 1441 
Q 4453 1600 4525 1600 
Q 4597 1600 4616 1441 
L 4616 1403 
Q 4616 1113 4472 872 
Q 4328 631 4083 495 
Q 3838 359 3553 359 
Q 3284 359 3048 470 
Q 2813 581 2495 795 
Q 2178 1009 1937 1125 
Q 1697 1241 1422 1241 
Q 1219 1241 1009 1150 
Q 800 1059 669 895 
Q 538 731 538 519 
Q 519 359 447 359 
z
M 447 1850 
Q 378 1850 359 2009 
L 359 2047 
Q 359 2338 501 2578 
Q 644 2819 891 2955 
Q 1138 3091 1422 3091 
Q 1766 3091 2130 2870 
Q 2494 2650 2853 2429 
Q 3213 2209 3553 2209 
Q 3881 2209 4157 2412 
Q 4434 2616 4434 2931 
Q 4453 3091 4525 3091 
Q 4597 3091 4616 2931 
L 4616 2894 
Q 4616 2603 4472 2362 
Q 4328 2122 4083 1986 
Q 3838 1850 3553 1850 
Q 3284 1850 3048 1961 
Q 2813 2072 2495 2286 
Q 2178 2500 1937 2615 
Q 1697 2731 1422 2731 
Q 1219 2731 1009 2640 
Q 800 2550 669 2386 
Q 538 2222 538 2009 
Q 519 1850 447 1850 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3a" d="M 538 353 
Q 538 497 644 600 
Q 750 703 891 703 
Q 978 703 1062 656 
Q 1147 609 1194 525 
Q 1241 441 1241 353 
Q 1241 213 1137 106 
Q 1034 0 891 0 
Q 750 0 644 106 
Q 538 213 538 353 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-37" d="M 1113 166 
Q 1113 522 1175 862 
Q 1238 1203 1358 1536 
Q 1478 1869 1648 2189 
Q 1819 2509 2022 2791 
L 2606 3603 
L 1875 3603 
Q 738 3603 703 3572 
Q 619 3469 544 2981 
L 359 2981 
L 569 4325 
L 756 4325 
L 756 4306 
Q 756 4191 1147 4156 
Q 1538 4122 1913 4122 
L 3103 4122 
L 3103 3956 
Q 3103 3950 3101 3947 
Q 3100 3944 3097 3938 
L 2216 2700 
Q 1891 2219 1809 1631 
Q 1728 1044 1728 166 
Q 1728 41 1637 -50 
Q 1547 -141 1422 -141 
Q 1294 -141 1203 -50 
Q 1113 41 1113 166 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-38" d="M 269 972 
Q 269 1356 522 1651 
Q 775 1947 1172 2144 
L 934 2297 
Q 716 2441 578 2680 
Q 441 2919 441 3181 
Q 441 3488 602 3734 
Q 763 3981 1030 4122 
Q 1297 4263 1600 4263 
Q 1884 4263 2148 4147 
Q 2413 4031 2583 3815 
Q 2753 3600 2753 3303 
Q 2753 3088 2651 2903 
Q 2550 2719 2373 2572 
Q 2197 2425 1997 2322 
L 2363 2088 
Q 2616 1922 2770 1653 
Q 2925 1384 2925 1088 
Q 2925 741 2739 456 
Q 2553 172 2247 15 
Q 1941 -141 1600 -141 
Q 1269 -141 961 -6 
Q 653 128 461 383 
Q 269 638 269 972 
z
M 616 972 
Q 616 719 755 509 
Q 894 300 1122 181 
Q 1350 63 1600 63 
Q 1972 63 2275 280 
Q 2578 497 2578 856 
Q 2578 978 2529 1098 
Q 2481 1219 2395 1317 
Q 2309 1416 2203 1478 
L 1344 2034 
Q 1144 1928 976 1765 
Q 809 1603 712 1400 
Q 616 1197 616 972 
z
M 1056 2925 
L 1831 2425 
Q 2100 2581 2272 2803 
Q 2444 3025 2444 3303 
Q 2444 3519 2323 3698 
Q 2203 3878 2009 3978 
Q 1816 4078 1594 4078 
Q 1400 4078 1203 4003 
Q 1006 3928 878 3779 
Q 750 3631 750 3431 
Q 750 3131 1056 2925 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmr10-28" transform="translate(0 0.109375)"/>
    <use xlink:href="#Cmr10-34" transform="translate(38.818359 0.109375)"/>
    <use xlink:href="#Cmmi10-3d" transform="translate(88.818359 0.109375)"/>
    <use xlink:href="#Cmr10-33" transform="translate(138.818359 0.109375)"/>
    <use xlink:href="#Cmr10-29" transform="translate(188.818359 0.109375)"/>
    <use xlink:href="#Cmr10-32" transform="translate(232.100859 38.373438) scale(0.7)"/>
    <use xlink:href="#Cmsy10-bc" transform="translate(291.036797 0.109375)"/>
    <use xlink:href="#Cmr10-31" transform="translate(386.280937 0.109375)"/>
    <use xlink:href="#Cmmi10-3a" transform="translate(436.280937 0.109375)"/>
    <use xlink:href="#Cmr10-37" transform="translate(463.966484 0.109375)"/>
    <use xlink:href="#Cmr10-38" transform="translate(513.966484 0.109375)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0099", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="42.72" height="15.24" viewBox="0 0 42.72 15.24" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 15.24 
L 42.72 15.24 
L 42.72 0 
L 0 0 
L 0 15.24 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 11.304375) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-49" d="M 269 0 
Q 206 0 206 84 
Q 231 225 288 225 
Q 666 225 800 250 
Q 947 284 984 441 
L 1863 3956 
Q 1875 4019 1875 4038 
Q 1875 4078 1854 4095 
Q 1834 4113 1791 4122 
Q 1663 4147 1306 4147 
Q 1241 4147 1241 4231 
Q 1263 4313 1275 4342 
Q 1288 4372 1350 4372 
L 3138 4372 
Q 3200 4372 3200 4288 
Q 3197 4272 3187 4234 
Q 3178 4197 3162 4172 
Q 3147 4147 3116 4147 
Q 2741 4147 2597 4122 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1528 338 1528 331 
Q 1528 316 1533 302 
Q 1538 288 1552 277 
Q 1566 266 1580 261 
Q 1594 256 1613 250 
Q 1734 225 2100 225 
Q 2163 225 2163 141 
Q 2141 50 2128 25 
Q 2116 0 2053 0 
L 269 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-78" d="M 500 184 
Q 613 97 819 97 
Q 1019 97 1172 289 
Q 1325 481 1381 709 
L 1672 1844 
Q 1741 2153 1741 2266 
Q 1741 2425 1652 2544 
Q 1563 2663 1403 2663 
Q 1200 2663 1022 2536 
Q 844 2409 722 2214 
Q 600 2019 550 1819 
Q 538 1778 500 1778 
L 422 1778 
Q 372 1778 372 1838 
L 372 1856 
Q 434 2094 584 2320 
Q 734 2547 951 2687 
Q 1169 2828 1416 2828 
Q 1650 2828 1839 2703 
Q 2028 2578 2106 2363 
Q 2216 2559 2386 2693 
Q 2556 2828 2759 2828 
Q 2897 2828 3040 2779 
Q 3184 2731 3275 2631 
Q 3366 2531 3366 2381 
Q 3366 2219 3261 2101 
Q 3156 1984 2994 1984 
Q 2891 1984 2822 2050 
Q 2753 2116 2753 2216 
Q 2753 2350 2845 2451 
Q 2938 2553 3066 2572 
Q 2950 2663 2747 2663 
Q 2541 2663 2389 2472 
Q 2238 2281 2175 2047 
L 1894 916 
Q 1825 659 1825 494 
Q 1825 331 1917 214 
Q 2009 97 2163 97 
Q 2463 97 2698 361 
Q 2934 625 3009 941 
Q 3022 978 3059 978 
L 3138 978 
Q 3163 978 3178 961 
Q 3194 944 3194 922 
Q 3194 916 3188 903 
Q 3097 522 2806 225 
Q 2516 -72 2150 -72 
Q 1916 -72 1727 54 
Q 1538 181 1459 397 
Q 1359 209 1182 68 
Q 1006 -72 806 -72 
Q 669 -72 523 -23 
Q 378 25 287 125 
Q 197 225 197 378 
Q 197 528 301 651 
Q 406 775 563 775 
Q 669 775 741 711 
Q 813 647 813 544 
Q 813 409 723 309 
Q 634 209 500 184 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-2f" d="M 1466 -72 
Q 947 -72 653 379 
Q 359 831 359 1381 
Q 359 1725 487 2059 
Q 616 2394 872 2611 
Q 1128 2828 1484 2828 
Q 1891 2828 2234 2587 
Q 2578 2347 2822 1966 
L 2963 1753 
Q 3200 2222 3562 2525 
Q 3925 2828 4397 2828 
Q 4519 2828 4616 2803 
L 4622 2606 
Q 4534 2625 4453 2625 
Q 4144 2625 3889 2465 
Q 3634 2306 3440 2051 
Q 3247 1797 3122 1503 
L 3419 1050 
Q 3563 822 3709 644 
Q 3856 466 4048 342 
Q 4241 219 4469 219 
Q 4516 219 4622 231 
L 4622 -38 
Q 4469 -72 4378 -72 
Q 3978 -72 3628 173 
Q 3278 419 3041 794 
L 2900 1006 
Q 2747 706 2539 464 
Q 2331 222 2057 75 
Q 1784 -72 1466 -72 
z
M 1409 134 
Q 1859 134 2196 457 
Q 2534 781 2741 1253 
L 2444 1709 
Q 2219 2075 1967 2308 
Q 1716 2541 1394 2541 
Q 1113 2541 917 2364 
Q 722 2188 623 1917 
Q 525 1647 525 1375 
Q 525 1097 620 808 
Q 716 519 916 326 
Q 1116 134 1409 134 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-42" d="M 319 0 
Q 256 0 256 84 
Q 259 100 268 137 
Q 278 175 293 200 
Q 309 225 341 225 
Q 522 225 656 234 
Q 791 244 884 269 
Q 959 297 1006 441 
L 1881 3956 
Q 1894 4019 1894 4044 
Q 1894 4113 1819 4122 
Q 1697 4147 1356 4147 
Q 1294 4147 1294 4231 
Q 1297 4247 1306 4286 
Q 1316 4325 1333 4348 
Q 1350 4372 1375 4372 
L 3669 4372 
Q 3878 4372 4083 4320 
Q 4288 4269 4461 4156 
Q 4634 4044 4736 3876 
Q 4838 3709 4838 3488 
Q 4838 3247 4714 3040 
Q 4591 2834 4395 2681 
Q 4200 2528 3973 2429 
Q 3747 2331 3500 2284 
Q 3675 2284 3854 2215 
Q 4034 2147 4175 2028 
Q 4316 1909 4402 1743 
Q 4488 1578 4488 1388 
Q 4488 1003 4219 684 
Q 3950 366 3542 183 
Q 3134 0 2753 0 
L 319 0 
z
M 1497 275 
Q 1497 225 1716 225 
L 2631 225 
Q 2944 225 3231 398 
Q 3519 572 3692 859 
Q 3866 1147 3866 1459 
Q 3866 1650 3786 1820 
Q 3706 1991 3556 2089 
Q 3406 2188 3213 2188 
L 1966 2188 
L 1522 416 
Q 1497 328 1497 275 
z
M 2009 2356 
L 2981 2356 
Q 3288 2356 3577 2512 
Q 3866 2669 4048 2937 
Q 4231 3206 4231 3506 
Q 4231 3784 4057 3965 
Q 3884 4147 3609 4147 
L 2731 4147 
Q 2559 4147 2500 4115 
Q 2441 4084 2400 3928 
L 2009 2356 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-33" d="M 609 494 
Q 759 275 1012 169 
Q 1266 63 1556 63 
Q 1928 63 2084 380 
Q 2241 697 2241 1100 
Q 2241 1281 2208 1462 
Q 2175 1644 2097 1800 
Q 2019 1956 1883 2050 
Q 1747 2144 1550 2144 
L 1125 2144 
Q 1069 2144 1069 2203 
L 1069 2259 
Q 1069 2309 1125 2309 
L 1478 2338 
Q 1703 2338 1851 2506 
Q 2000 2675 2069 2917 
Q 2138 3159 2138 3378 
Q 2138 3684 1994 3881 
Q 1850 4078 1556 4078 
Q 1313 4078 1091 3986 
Q 869 3894 738 3706 
Q 750 3709 759 3711 
Q 769 3713 781 3713 
Q 925 3713 1022 3613 
Q 1119 3513 1119 3372 
Q 1119 3234 1022 3134 
Q 925 3034 781 3034 
Q 641 3034 541 3134 
Q 441 3234 441 3372 
Q 441 3647 606 3850 
Q 772 4053 1033 4158 
Q 1294 4263 1556 4263 
Q 1750 4263 1965 4205 
Q 2181 4147 2356 4039 
Q 2531 3931 2642 3762 
Q 2753 3594 2753 3378 
Q 2753 3109 2633 2881 
Q 2513 2653 2303 2487 
Q 2094 2322 1844 2241 
Q 2122 2188 2372 2031 
Q 2622 1875 2773 1631 
Q 2925 1388 2925 1106 
Q 2925 753 2731 467 
Q 2538 181 2222 20 
Q 1906 -141 1556 -141 
Q 1256 -141 954 -26 
Q 653 88 461 316 
Q 269 544 269 863 
Q 269 1022 375 1128 
Q 481 1234 641 1234 
Q 744 1234 830 1186 
Q 916 1138 964 1050 
Q 1013 963 1013 863 
Q 1013 706 903 600 
Q 794 494 641 494 
L 609 494 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-49" transform="translate(0 0.109375)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(43.896484 -16.896875) scale(0.7)"/>
    <use xlink:href="#Cmsy10-2f" transform="translate(107.788477 0.109375)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(203.032617 0.109375)"/>
    <use xlink:href="#Cmr10-33" transform="translate(290.183398 38.373438) scale(0.7)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0100", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="35.52" height="14.49375" viewBox="0 0 35.52 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 35.52 14.49375 
L 35.52 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmsy10-72" d="M 2503 -141 
L 300 4300 
Q 300 4306 298 4311 
Q 297 4316 294 4319 
Q 294 4372 347 4372 
L 4978 4372 
Q 5031 4372 5031 4319 
Q 5031 4313 5029 4309 
Q 5028 4306 5025 4300 
L 2822 -141 
Q 2791 -213 2706 -213 
L 2619 -213 
Q 2534 -213 2503 -141 
z
M 2847 416 
L 4569 3891 
L 1125 3891 
L 2847 416 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-2f" d="M 1466 -72 
Q 947 -72 653 379 
Q 359 831 359 1381 
Q 359 1725 487 2059 
Q 616 2394 872 2611 
Q 1128 2828 1484 2828 
Q 1891 2828 2234 2587 
Q 2578 2347 2822 1966 
L 2963 1753 
Q 3200 2222 3562 2525 
Q 3925 2828 4397 2828 
Q 4519 2828 4616 2803 
L 4622 2606 
Q 4534 2625 4453 2625 
Q 4144 2625 3889 2465 
Q 3634 2306 3440 2051 
Q 3247 1797 3122 1503 
L 3419 1050 
Q 3563 822 3709 644 
Q 3856 466 4048 342 
Q 4241 219 4469 219 
Q 4516 219 4622 231 
L 4622 -38 
Q 4469 -72 4378 -72 
Q 3978 -72 3628 173 
Q 3278 419 3041 794 
L 2900 1006 
Q 2747 706 2539 464 
Q 2331 222 2057 75 
Q 1784 -72 1466 -72 
z
M 1409 134 
Q 1859 134 2196 457 
Q 2534 781 2741 1253 
L 2444 1709 
Q 2219 2075 1967 2308 
Q 1716 2541 1394 2541 
Q 1113 2541 917 2364 
Q 722 2188 623 1917 
Q 525 1647 525 1375 
Q 525 1097 620 808 
Q 716 519 916 326 
Q 1116 134 1409 134 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-42" d="M 319 0 
Q 256 0 256 84 
Q 259 100 268 137 
Q 278 175 293 200 
Q 309 225 341 225 
Q 522 225 656 234 
Q 791 244 884 269 
Q 959 297 1006 441 
L 1881 3956 
Q 1894 4019 1894 4044 
Q 1894 4113 1819 4122 
Q 1697 4147 1356 4147 
Q 1294 4147 1294 4231 
Q 1297 4247 1306 4286 
Q 1316 4325 1333 4348 
Q 1350 4372 1375 4372 
L 3669 4372 
Q 3878 4372 4083 4320 
Q 4288 4269 4461 4156 
Q 4634 4044 4736 3876 
Q 4838 3709 4838 3488 
Q 4838 3247 4714 3040 
Q 4591 2834 4395 2681 
Q 4200 2528 3973 2429 
Q 3747 2331 3500 2284 
Q 3675 2284 3854 2215 
Q 4034 2147 4175 2028 
Q 4316 1909 4402 1743 
Q 4488 1578 4488 1388 
Q 4488 1003 4219 684 
Q 3950 366 3542 183 
Q 3134 0 2753 0 
L 319 0 
z
M 1497 275 
Q 1497 225 1716 225 
L 2631 225 
Q 2944 225 3231 398 
Q 3519 572 3692 859 
Q 3866 1147 3866 1459 
Q 3866 1650 3786 1820 
Q 3706 1991 3556 2089 
Q 3406 2188 3213 2188 
L 1966 2188 
L 1522 416 
Q 1497 328 1497 275 
z
M 2009 2356 
L 2981 2356 
Q 3288 2356 3577 2512 
Q 3866 2669 4048 2937 
Q 4231 3206 4231 3506 
Q 4231 3784 4057 3965 
Q 3884 4147 3609 4147 
L 2731 4147 
Q 2559 4147 2500 4115 
Q 2441 4084 2400 3928 
L 2009 2356 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmsy10-72" transform="translate(0 0.6875)"/>
    <use xlink:href="#Cmsy10-2f" transform="translate(100.859375 0.6875)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(196.103516 0.6875)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0101", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="75.84" height="17.76" viewBox="0 0 75.84 17.76" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 17.76 
L 75.84 17.76 
L 75.84 0 
L 0 0 
L 0 17.76 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 11.52) scale(0.12 -0.12)">
    <defs>
     <path id="Cmsy10-72" d="M 2503 -141 
L 300 4300 
Q 300 4306 298 4311 
Q 297 4316 294 4319 
Q 294 4372 347 4372 
L 4978 4372 
Q 5031 4372 5031 4319 
Q 5031 4313 5029 4309 
Q 5028 4306 5025 4300 
L 2822 -141 
Q 2791 -213 2706 -213 
L 2619 -213 
Q 2534 -213 2503 -141 
z
M 2847 416 
L 4569 3891 
L 1125 3891 
L 2847 416 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-28" d="M 1984 -1588 
Q 1628 -1306 1370 -942 
Q 1113 -578 948 -165 
Q 784 247 703 697 
Q 622 1147 622 1600 
Q 622 2059 703 2509 
Q 784 2959 951 3375 
Q 1119 3791 1378 4153 
Q 1638 4516 1984 4788 
Q 1984 4800 2016 4800 
L 2075 4800 
Q 2094 4800 2109 4783 
Q 2125 4766 2125 4744 
Q 2125 4716 2113 4703 
Q 1800 4397 1592 4047 
Q 1384 3697 1257 3301 
Q 1131 2906 1075 2482 
Q 1019 2059 1019 1600 
Q 1019 -434 2106 -1491 
Q 2125 -1509 2125 -1544 
Q 2125 -1559 2108 -1579 
Q 2091 -1600 2075 -1600 
L 2016 -1600 
Q 1984 -1600 1984 -1588 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-64" d="M 1113 -72 
Q 709 -72 476 233 
Q 244 538 244 953 
Q 244 1363 456 1803 
Q 669 2244 1030 2536 
Q 1391 2828 1806 2828 
Q 1994 2828 2145 2723 
Q 2297 2619 2381 2444 
L 2741 3872 
Q 2766 3981 2772 4044 
Q 2772 4147 2356 4147 
Q 2291 4147 2291 4231 
Q 2294 4247 2305 4287 
Q 2316 4328 2333 4350 
Q 2350 4372 2381 4372 
L 3244 4441 
Q 3322 4441 3322 4359 
L 2400 678 
Q 2356 572 2356 372 
Q 2356 97 2541 97 
Q 2741 97 2845 351 
Q 2950 606 3022 941 
Q 3034 978 3072 978 
L 3150 978 
Q 3175 978 3190 956 
Q 3206 934 3206 916 
Q 3094 469 2961 198 
Q 2828 -72 2528 -72 
Q 2313 -72 2147 54 
Q 1981 181 1941 391 
Q 1528 -72 1113 -72 
z
M 1119 97 
Q 1350 97 1567 270 
Q 1784 444 1941 678 
Q 1947 684 1947 703 
L 2297 2113 
Q 2259 2338 2131 2500 
Q 2003 2663 1791 2663 
Q 1575 2663 1389 2486 
Q 1203 2309 1075 2069 
Q 950 1813 836 1366 
Q 722 919 722 672 
Q 722 450 817 273 
Q 913 97 1119 97 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-29" d="M 416 -1600 
Q 359 -1600 359 -1544 
Q 359 -1516 372 -1503 
Q 1466 -434 1466 1600 
Q 1466 3634 384 4691 
Q 359 4706 359 4744 
Q 359 4766 376 4783 
Q 394 4800 416 4800 
L 475 4800 
Q 494 4800 506 4788 
Q 966 4425 1272 3906 
Q 1578 3388 1720 2800 
Q 1863 2213 1863 1600 
Q 1863 1147 1786 708 
Q 1709 269 1542 -157 
Q 1375 -584 1119 -945 
Q 863 -1306 506 -1588 
Q 494 -1600 475 -1600 
L 416 -1600 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-bd" d="M 178 -1203 
Q 178 -1166 184 -1153 
L 819 1403 
Q 909 1747 1129 2076 
Q 1350 2406 1662 2617 
Q 1975 2828 2322 2828 
Q 2600 2828 2808 2683 
Q 3016 2538 3120 2302 
Q 3225 2066 3225 1784 
Q 3225 1475 3098 1144 
Q 2972 813 2748 538 
Q 2525 263 2234 95 
Q 1944 -72 1625 -72 
Q 1438 -72 1272 39 
Q 1106 150 1013 331 
L 634 -1178 
Q 616 -1269 541 -1325 
Q 466 -1381 372 -1381 
Q 294 -1381 236 -1332 
Q 178 -1284 178 -1203 
z
M 1638 97 
Q 1978 97 2229 445 
Q 2481 794 2614 1264 
Q 2747 1734 2747 2059 
Q 2747 2303 2640 2483 
Q 2534 2663 2309 2663 
Q 2031 2663 1818 2452 
Q 1606 2241 1478 1956 
Q 1350 1672 1269 1363 
L 1094 647 
Q 1134 416 1276 256 
Q 1419 97 1638 97 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-77" d="M 691 744 
Q 691 878 727 1053 
Q 763 1228 806 1364 
Q 850 1500 954 1781 
Q 1059 2063 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1441 1853 1339 1581 
Q 1238 1309 1181 1087 
Q 1125 866 1125 659 
Q 1125 409 1256 253 
Q 1388 97 1638 97 
Q 1978 97 2203 616 
Q 2194 653 2194 722 
Q 2194 894 2247 1113 
L 2606 2553 
Q 2628 2638 2706 2698 
Q 2784 2759 2875 2759 
Q 2950 2759 3008 2709 
Q 3066 2659 3066 2578 
Q 3066 2541 3059 2528 
L 2700 1100 
Q 2638 844 2638 641 
Q 2638 400 2748 248 
Q 2859 97 3097 97 
Q 3509 97 3775 641 
Q 3875 834 3998 1212 
Q 4122 1591 4122 1791 
Q 4122 1975 4062 2083 
Q 4003 2191 3898 2316 
Q 3794 2441 3794 2503 
Q 3794 2625 3898 2729 
Q 4003 2834 4128 2834 
Q 4281 2834 4348 2693 
Q 4416 2553 4416 2375 
Q 4416 2159 4344 1826 
Q 4272 1494 4162 1158 
Q 4053 822 3956 622 
Q 3606 -72 3084 -72 
Q 2816 -72 2594 31 
Q 2372 134 2266 359 
Q 2163 175 1995 51 
Q 1828 -72 1625 -72 
Q 1203 -72 947 129 
Q 691 331 691 744 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-66" d="M 206 0 
L 206 225 
Q 422 225 562 259 
Q 703 294 703 428 
L 703 2534 
L 213 2534 
L 213 2759 
L 703 2759 
L 703 3525 
Q 703 3731 789 3911 
Q 875 4091 1020 4225 
Q 1166 4359 1355 4436 
Q 1544 4513 1747 4513 
Q 1963 4513 2136 4384 
Q 2309 4256 2309 4044 
Q 2309 3922 2226 3839 
Q 2144 3756 2022 3756 
Q 1900 3756 1814 3839 
Q 1728 3922 1728 4044 
Q 1728 4244 1900 4313 
Q 1797 4347 1716 4347 
Q 1528 4347 1395 4214 
Q 1263 4081 1197 3890 
Q 1131 3700 1131 3513 
L 1131 2759 
L 1869 2759 
L 1869 2534 
L 1153 2534 
L 1153 428 
Q 1153 297 1340 261 
Q 1528 225 1772 225 
L 1772 0 
L 206 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-75" d="M 691 763 
L 691 2175 
Q 691 2347 639 2423 
Q 588 2500 491 2517 
Q 394 2534 191 2534 
L 191 2759 
L 1159 2828 
L 1159 763 
Q 1159 513 1195 373 
Q 1231 234 1348 165 
Q 1466 97 1722 97 
Q 2066 97 2269 384 
Q 2472 672 2472 1038 
L 2472 2175 
Q 2472 2347 2419 2423 
Q 2366 2500 2270 2517 
Q 2175 2534 1972 2534 
L 1972 2759 
L 2938 2828 
L 2938 581 
Q 2938 413 2989 336 
Q 3041 259 3137 242 
Q 3234 225 3438 225 
L 3438 0 
L 2491 -72 
L 2491 469 
Q 2372 228 2159 78 
Q 1947 -72 1691 -72 
Q 1231 -72 961 123 
Q 691 319 691 763 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-6c" d="M 197 0 
L 197 225 
Q 416 225 556 259 
Q 697 294 697 428 
L 697 3788 
Q 697 3959 645 4036 
Q 594 4113 497 4130 
Q 400 4147 197 4147 
L 197 4372 
L 1147 4441 
L 1147 428 
Q 1147 294 1287 259 
Q 1428 225 1644 225 
L 1644 0 
L 197 0 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmsy10-72" transform="translate(0 0.464063)"/>
    <use xlink:href="#Cmr10-28" transform="translate(83.300781 0.464063)"/>
    <use xlink:href="#Cmmi10-64" transform="translate(122.119141 0.464063)"/>
    <use xlink:href="#Cmr10-29" transform="translate(174.121094 0.464063)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(230.498047 0.464063)"/>
    <use xlink:href="#Cmmi10-bd" transform="translate(345.742188 53.06875) scale(0.7)"/>
    <use xlink:href="#Cmmi10-bd" transform="translate(325.742188 -24.217187) scale(0.7)"/>
    <use xlink:href="#Cmmi10-77" transform="translate(361.938477 -36.121562) scale(0.49)"/>
    <use xlink:href="#Cmsy10-72" transform="translate(413.929961 0.464063)"/>
    <use xlink:href="#Cmr10-66" transform="translate(501.694883 -16.542187) scale(0.7)"/>
    <use xlink:href="#Cmr10-75" transform="translate(523.057188 -16.542187) scale(0.7)"/>
    <use xlink:href="#Cmr10-6c" transform="translate(561.919492 -16.542187) scale(0.7)"/>
    <use xlink:href="#Cmr10-6c" transform="translate(581.299375 -16.542187) scale(0.7)"/>
    <path d="M 325.742188 12.964063 
L 325.742188 19.214063 
L 401.429961 19.214063 
L 401.429961 12.964063 
L 325.742188 12.964063 
z
"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0102", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="28.08" height="14.88" viewBox="0 0 28.08 14.88" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.88 
L 28.08 14.88 
L 28.08 -0 
L 0 -0 
L 0 14.88 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.44) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-bd" d="M 178 -1203 
Q 178 -1166 184 -1153 
L 819 1403 
Q 909 1747 1129 2076 
Q 1350 2406 1662 2617 
Q 1975 2828 2322 2828 
Q 2600 2828 2808 2683 
Q 3016 2538 3120 2302 
Q 3225 2066 3225 1784 
Q 3225 1475 3098 1144 
Q 2972 813 2748 538 
Q 2525 263 2234 95 
Q 1944 -72 1625 -72 
Q 1438 -72 1272 39 
Q 1106 150 1013 331 
L 634 -1178 
Q 616 -1269 541 -1325 
Q 466 -1381 372 -1381 
Q 294 -1381 236 -1332 
Q 178 -1284 178 -1203 
z
M 1638 97 
Q 1978 97 2229 445 
Q 2481 794 2614 1264 
Q 2747 1734 2747 2059 
Q 2747 2303 2640 2483 
Q 2534 2663 2309 2663 
Q 2031 2663 1818 2452 
Q 1606 2241 1478 1956 
Q 1350 1672 1269 1363 
L 1094 647 
Q 1134 416 1276 256 
Q 1419 97 1638 97 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3d" d="M 359 -1472 
Q 359 -1453 366 -1447 
L 2591 4722 
Q 2603 4759 2634 4779 
Q 2666 4800 2706 4800 
Q 2763 4800 2798 4765 
Q 2834 4731 2834 4672 
L 2834 4647 
L 609 -1522 
Q 572 -1600 488 -1600 
Q 434 -1600 396 -1562 
Q 359 -1525 359 -1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-77" d="M 691 744 
Q 691 878 727 1053 
Q 763 1228 806 1364 
Q 850 1500 954 1781 
Q 1059 2063 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1441 1853 1339 1581 
Q 1238 1309 1181 1087 
Q 1125 866 1125 659 
Q 1125 409 1256 253 
Q 1388 97 1638 97 
Q 1978 97 2203 616 
Q 2194 653 2194 722 
Q 2194 894 2247 1113 
L 2606 2553 
Q 2628 2638 2706 2698 
Q 2784 2759 2875 2759 
Q 2950 2759 3008 2709 
Q 3066 2659 3066 2578 
Q 3066 2541 3059 2528 
L 2700 1100 
Q 2638 844 2638 641 
Q 2638 400 2748 248 
Q 2859 97 3097 97 
Q 3509 97 3775 641 
Q 3875 834 3998 1212 
Q 4122 1591 4122 1791 
Q 4122 1975 4062 2083 
Q 4003 2191 3898 2316 
Q 3794 2441 3794 2503 
Q 3794 2625 3898 2729 
Q 4003 2834 4128 2834 
Q 4281 2834 4348 2693 
Q 4416 2553 4416 2375 
Q 4416 2159 4344 1826 
Q 4272 1494 4162 1158 
Q 4053 822 3956 622 
Q 3606 -72 3084 -72 
Q 2816 -72 2594 31 
Q 2372 134 2266 359 
Q 2163 175 1995 51 
Q 1828 -72 1625 -72 
Q 1203 -72 947 129 
Q 691 331 691 744 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-bd"/>
    <use xlink:href="#Cmmi10-3d" transform="translate(51.708984 0)"/>
    <use xlink:href="#Cmmi10-bd" transform="translate(101.708984 0)"/>
    <use xlink:href="#Cmmi10-77" transform="translate(153.417969 -17.00625) scale(0.7)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0103", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="63" height="14.88" viewBox="0 0 63 14.88" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.88 
L 63 14.88 
L 63 -0 
L 0 -0 
L 0 14.88 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.44) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-bd" d="M 178 -1203 
Q 178 -1166 184 -1153 
L 819 1403 
Q 909 1747 1129 2076 
Q 1350 2406 1662 2617 
Q 1975 2828 2322 2828 
Q 2600 2828 2808 2683 
Q 3016 2538 3120 2302 
Q 3225 2066 3225 1784 
Q 3225 1475 3098 1144 
Q 2972 813 2748 538 
Q 2525 263 2234 95 
Q 1944 -72 1625 -72 
Q 1438 -72 1272 39 
Q 1106 150 1013 331 
L 634 -1178 
Q 616 -1269 541 -1325 
Q 466 -1381 372 -1381 
Q 294 -1381 236 -1332 
Q 178 -1284 178 -1203 
z
M 1638 97 
Q 1978 97 2229 445 
Q 2481 794 2614 1264 
Q 2747 1734 2747 2059 
Q 2747 2303 2640 2483 
Q 2534 2663 2309 2663 
Q 2031 2663 1818 2452 
Q 1606 2241 1478 1956 
Q 1350 1672 1269 1363 
L 1094 647 
Q 1134 416 1276 256 
Q 1419 97 1638 97 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3d" d="M 359 -1472 
Q 359 -1453 366 -1447 
L 2591 4722 
Q 2603 4759 2634 4779 
Q 2666 4800 2706 4800 
Q 2763 4800 2798 4765 
Q 2834 4731 2834 4672 
L 2834 4647 
L 609 -1522 
Q 572 -1600 488 -1600 
Q 434 -1600 396 -1562 
Q 359 -1525 359 -1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-77" d="M 691 744 
Q 691 878 727 1053 
Q 763 1228 806 1364 
Q 850 1500 954 1781 
Q 1059 2063 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1441 1853 1339 1581 
Q 1238 1309 1181 1087 
Q 1125 866 1125 659 
Q 1125 409 1256 253 
Q 1388 97 1638 97 
Q 1978 97 2203 616 
Q 2194 653 2194 722 
Q 2194 894 2247 1113 
L 2606 2553 
Q 2628 2638 2706 2698 
Q 2784 2759 2875 2759 
Q 2950 2759 3008 2709 
Q 3066 2659 3066 2578 
Q 3066 2541 3059 2528 
L 2700 1100 
Q 2638 844 2638 641 
Q 2638 400 2748 248 
Q 2859 97 3097 97 
Q 3509 97 3775 641 
Q 3875 834 3998 1212 
Q 4122 1591 4122 1791 
Q 4122 1975 4062 2083 
Q 4003 2191 3898 2316 
Q 3794 2441 3794 2503 
Q 3794 2625 3898 2729 
Q 4003 2834 4128 2834 
Q 4281 2834 4348 2693 
Q 4416 2553 4416 2375 
Q 4416 2159 4344 1826 
Q 4272 1494 4162 1158 
Q 4053 822 3956 622 
Q 3606 -72 3084 -72 
Q 2816 -72 2594 31 
Q 2372 134 2266 359 
Q 2163 175 1995 51 
Q 1828 -72 1625 -72 
Q 1203 -72 947 129 
Q 691 331 691 744 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-30" d="M 1600 -141 
Q 816 -141 533 504 
Q 250 1150 250 2041 
Q 250 2597 351 3087 
Q 453 3578 754 3920 
Q 1056 4263 1600 4263 
Q 2022 4263 2290 4056 
Q 2559 3850 2700 3523 
Q 2841 3197 2892 2823 
Q 2944 2450 2944 2041 
Q 2944 1491 2842 1011 
Q 2741 531 2444 195 
Q 2147 -141 1600 -141 
z
M 1600 25 
Q 1956 25 2131 390 
Q 2306 756 2347 1200 
Q 2388 1644 2388 2144 
Q 2388 2625 2347 3031 
Q 2306 3438 2132 3767 
Q 1959 4097 1600 4097 
Q 1238 4097 1063 3765 
Q 888 3434 847 3029 
Q 806 2625 806 2144 
Q 806 1788 823 1472 
Q 841 1156 916 820 
Q 991 484 1158 254 
Q 1325 25 1600 25 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3a" d="M 538 353 
Q 538 497 644 600 
Q 750 703 891 703 
Q 978 703 1062 656 
Q 1147 609 1194 525 
Q 1241 441 1241 353 
Q 1241 213 1137 106 
Q 1034 0 891 0 
Q 750 0 644 106 
Q 538 213 538 353 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-39" d="M 722 269 
Q 897 63 1331 63 
Q 1575 63 1786 228 
Q 1997 394 2113 634 
Q 2247 906 2284 1214 
Q 2322 1522 2322 1978 
Q 2213 1719 2008 1553 
Q 1803 1388 1538 1388 
Q 1166 1388 873 1589 
Q 581 1791 425 2120 
Q 269 2450 269 2822 
Q 269 3206 444 3539 
Q 619 3872 928 4067 
Q 1238 4263 1631 4263 
Q 2019 4263 2280 4052 
Q 2541 3841 2678 3508 
Q 2816 3175 2870 2803 
Q 2925 2431 2925 2069 
Q 2925 1575 2744 1061 
Q 2563 547 2202 203 
Q 1841 -141 1331 -141 
Q 953 -141 690 37 
Q 428 216 428 575 
Q 428 706 517 795 
Q 606 884 738 884 
Q 866 884 955 795 
Q 1044 706 1044 575 
Q 1044 450 953 359 
Q 863 269 738 269 
L 722 269 
z
M 1563 1556 
Q 1825 1556 1992 1732 
Q 2159 1909 2234 2171 
Q 2309 2434 2309 2694 
L 2309 2816 
L 2309 2841 
Q 2309 3322 2168 3700 
Q 2028 4078 1631 4078 
Q 1378 4078 1220 3967 
Q 1063 3856 988 3672 
Q 913 3488 892 3278 
Q 872 3069 872 2822 
Q 872 2459 906 2203 
Q 941 1947 1094 1751 
Q 1247 1556 1563 1556 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-35" d="M 556 728 
Q 622 541 758 387 
Q 894 234 1080 148 
Q 1266 63 1466 63 
Q 1928 63 2103 422 
Q 2278 781 2278 1294 
Q 2278 1516 2270 1667 
Q 2263 1819 2228 1959 
Q 2169 2184 2020 2353 
Q 1872 2522 1656 2522 
Q 1441 2522 1286 2456 
Q 1131 2391 1034 2303 
Q 938 2216 863 2119 
Q 788 2022 769 2016 
L 697 2016 
Q 681 2016 657 2036 
Q 634 2056 634 2075 
L 634 4213 
Q 634 4228 654 4245 
Q 675 4263 697 4263 
L 716 4263 
Q 1147 4056 1631 4056 
Q 2106 4056 2547 4263 
L 2566 4263 
Q 2588 4263 2606 4247 
Q 2625 4231 2625 4213 
L 2625 4153 
Q 2625 4122 2613 4122 
Q 2394 3831 2064 3668 
Q 1734 3506 1381 3506 
Q 1125 3506 856 3578 
L 856 2369 
Q 1069 2541 1236 2614 
Q 1403 2688 1663 2688 
Q 2016 2688 2295 2484 
Q 2575 2281 2725 1954 
Q 2875 1628 2875 1288 
Q 2875 903 2686 575 
Q 2497 247 2172 53 
Q 1847 -141 1466 -141 
Q 1150 -141 886 21 
Q 622 184 470 459 
Q 319 734 319 1044 
Q 319 1188 412 1278 
Q 506 1369 647 1369 
Q 788 1369 883 1276 
Q 978 1184 978 1044 
Q 978 906 883 811 
Q 788 716 647 716 
Q 625 716 597 720 
Q 569 725 556 728 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-bd"/>
    <use xlink:href="#Cmmi10-3d" transform="translate(51.708984 0)"/>
    <use xlink:href="#Cmmi10-bd" transform="translate(101.708984 0)"/>
    <use xlink:href="#Cmmi10-77" transform="translate(153.417969 -17.00625) scale(0.7)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(227.392969 0)"/>
    <use xlink:href="#Cmr10-30" transform="translate(322.637109 0)"/>
    <use xlink:href="#Cmmi10-3a" transform="translate(372.637109 0)"/>
    <use xlink:href="#Cmr10-39" transform="translate(400.322656 0)"/>
    <use xlink:href="#Cmr10-35" transform="translate(450.322656 0)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0104", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="63" height="14.88" viewBox="0 0 63 14.88" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.88 
L 63 14.88 
L 63 -0 
L 0 -0 
L 0 14.88 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.44) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-bd" d="M 178 -1203 
Q 178 -1166 184 -1153 
L 819 1403 
Q 909 1747 1129 2076 
Q 1350 2406 1662 2617 
Q 1975 2828 2322 2828 
Q 2600 2828 2808 2683 
Q 3016 2538 3120 2302 
Q 3225 2066 3225 1784 
Q 3225 1475 3098 1144 
Q 2972 813 2748 538 
Q 2525 263 2234 95 
Q 1944 -72 1625 -72 
Q 1438 -72 1272 39 
Q 1106 150 1013 331 
L 634 -1178 
Q 616 -1269 541 -1325 
Q 466 -1381 372 -1381 
Q 294 -1381 236 -1332 
Q 178 -1284 178 -1203 
z
M 1638 97 
Q 1978 97 2229 445 
Q 2481 794 2614 1264 
Q 2747 1734 2747 2059 
Q 2747 2303 2640 2483 
Q 2534 2663 2309 2663 
Q 2031 2663 1818 2452 
Q 1606 2241 1478 1956 
Q 1350 1672 1269 1363 
L 1094 647 
Q 1134 416 1276 256 
Q 1419 97 1638 97 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3d" d="M 359 -1472 
Q 359 -1453 366 -1447 
L 2591 4722 
Q 2603 4759 2634 4779 
Q 2666 4800 2706 4800 
Q 2763 4800 2798 4765 
Q 2834 4731 2834 4672 
L 2834 4647 
L 609 -1522 
Q 572 -1600 488 -1600 
Q 434 -1600 396 -1562 
Q 359 -1525 359 -1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-77" d="M 691 744 
Q 691 878 727 1053 
Q 763 1228 806 1364 
Q 850 1500 954 1781 
Q 1059 2063 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1441 1853 1339 1581 
Q 1238 1309 1181 1087 
Q 1125 866 1125 659 
Q 1125 409 1256 253 
Q 1388 97 1638 97 
Q 1978 97 2203 616 
Q 2194 653 2194 722 
Q 2194 894 2247 1113 
L 2606 2553 
Q 2628 2638 2706 2698 
Q 2784 2759 2875 2759 
Q 2950 2759 3008 2709 
Q 3066 2659 3066 2578 
Q 3066 2541 3059 2528 
L 2700 1100 
Q 2638 844 2638 641 
Q 2638 400 2748 248 
Q 2859 97 3097 97 
Q 3509 97 3775 641 
Q 3875 834 3998 1212 
Q 4122 1591 4122 1791 
Q 4122 1975 4062 2083 
Q 4003 2191 3898 2316 
Q 3794 2441 3794 2503 
Q 3794 2625 3898 2729 
Q 4003 2834 4128 2834 
Q 4281 2834 4348 2693 
Q 4416 2553 4416 2375 
Q 4416 2159 4344 1826 
Q 4272 1494 4162 1158 
Q 4053 822 3956 622 
Q 3606 -72 3084 -72 
Q 2816 -72 2594 31 
Q 2372 134 2266 359 
Q 2163 175 1995 51 
Q 1828 -72 1625 -72 
Q 1203 -72 947 129 
Q 691 331 691 744 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-30" d="M 1600 -141 
Q 816 -141 533 504 
Q 250 1150 250 2041 
Q 250 2597 351 3087 
Q 453 3578 754 3920 
Q 1056 4263 1600 4263 
Q 2022 4263 2290 4056 
Q 2559 3850 2700 3523 
Q 2841 3197 2892 2823 
Q 2944 2450 2944 2041 
Q 2944 1491 2842 1011 
Q 2741 531 2444 195 
Q 2147 -141 1600 -141 
z
M 1600 25 
Q 1956 25 2131 390 
Q 2306 756 2347 1200 
Q 2388 1644 2388 2144 
Q 2388 2625 2347 3031 
Q 2306 3438 2132 3767 
Q 1959 4097 1600 4097 
Q 1238 4097 1063 3765 
Q 888 3434 847 3029 
Q 806 2625 806 2144 
Q 806 1788 823 1472 
Q 841 1156 916 820 
Q 991 484 1158 254 
Q 1325 25 1600 25 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3a" d="M 538 353 
Q 538 497 644 600 
Q 750 703 891 703 
Q 978 703 1062 656 
Q 1147 609 1194 525 
Q 1241 441 1241 353 
Q 1241 213 1137 106 
Q 1034 0 891 0 
Q 750 0 644 106 
Q 538 213 538 353 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-bd"/>
    <use xlink:href="#Cmmi10-3d" transform="translate(51.708984 0)"/>
    <use xlink:href="#Cmmi10-bd" transform="translate(101.708984 0)"/>
    <use xlink:href="#Cmmi10-77" transform="translate(153.417969 -17.00625) scale(0.7)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(227.392969 0)"/>
    <use xlink:href="#Cmr10-30" transform="translate(322.637109 0)"/>
    <use xlink:href="#Cmmi10-3a" transform="translate(372.637109 0)"/>
    <use xlink:href="#Cmr10-31" transform="translate(400.322656 0)"/>
    <use xlink:href="#Cmr10-30" transform="translate(450.322656 0)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0105", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="12.84" height="14.49375" viewBox="0 0 12.84 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 12.84 14.49375 
L 12.84 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-44" d="M 313 0 
Q 250 0 250 84 
Q 253 100 262 139 
Q 272 178 289 201 
Q 306 225 331 225 
Q 722 225 878 269 
Q 959 297 997 441 
L 1875 3956 
Q 1888 4019 1888 4044 
Q 1888 4113 1813 4122 
Q 1691 4147 1350 4147 
Q 1288 4147 1288 4231 
Q 1291 4247 1300 4286 
Q 1309 4325 1326 4348 
Q 1344 4372 1369 4372 
L 3669 4372 
Q 4116 4372 4450 4155 
Q 4784 3938 4962 3570 
Q 5141 3203 5141 2759 
Q 5141 2269 4937 1778 
Q 4734 1288 4368 881 
Q 4003 475 3534 237 
Q 3066 0 2572 0 
L 313 0 
z
M 1509 275 
Q 1509 225 1728 225 
L 2472 225 
Q 2828 225 3159 372 
Q 3491 519 3750 775 
Q 3991 1016 4175 1406 
Q 4359 1797 4461 2222 
Q 4563 2647 4563 3003 
Q 4563 3263 4486 3472 
Q 4409 3681 4270 3831 
Q 4131 3981 3922 4064 
Q 3713 4147 3450 4147 
L 2747 4147 
Q 2572 4147 2515 4117 
Q 2459 4088 2413 3928 
L 1538 416 
Q 1509 338 1509 275 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-44" transform="translate(0 0.6875)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0106", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="59.28" height="23.16" viewBox="0 0 59.28 23.16" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 23.16 
L 59.28 23.16 
L 59.28 0 
L 0 0 
L 0 23.16 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 13.2) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-43" d="M 934 1381 
Q 934 997 1082 705 
Q 1231 413 1514 248 
Q 1797 84 2181 84 
Q 2584 84 2957 290 
Q 3331 497 3595 842 
Q 3859 1188 3956 1575 
Q 3969 1613 4006 1613 
L 4084 1613 
Q 4109 1613 4125 1595 
Q 4141 1578 4141 1556 
Q 4141 1550 4134 1538 
Q 4025 1094 3711 705 
Q 3397 316 2959 87 
Q 2522 -141 2059 -141 
Q 1559 -141 1162 84 
Q 766 309 545 709 
Q 325 1109 325 1613 
Q 325 2150 565 2676 
Q 806 3203 1212 3614 
Q 1619 4025 2139 4269 
Q 2659 4513 3194 4513 
Q 3406 4513 3600 4448 
Q 3794 4384 3959 4253 
Q 4125 4122 4231 3950 
L 4738 4500 
Q 4738 4513 4769 4513 
L 4806 4513 
Q 4831 4513 4847 4491 
Q 4863 4469 4863 4447 
L 4428 2719 
Q 4428 2675 4378 2675 
L 4263 2675 
Q 4213 2675 4213 2747 
Q 4238 2888 4238 3084 
Q 4238 3397 4131 3673 
Q 4025 3950 3801 4119 
Q 3578 4288 3256 4288 
Q 2734 4288 2300 4025 
Q 1866 3763 1564 3336 
Q 1263 2909 1098 2389 
Q 934 1869 934 1381 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-69" d="M 500 459 
Q 500 578 550 709 
L 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
L 997 672 
Q 909 459 909 288 
Q 909 97 1056 97 
Q 1306 97 1473 364 
Q 1641 631 1709 941 
Q 1722 978 1759 978 
L 1838 978 
Q 1863 978 1878 961 
Q 1894 944 1894 922 
Q 1894 916 1888 903 
Q 1800 541 1583 234 
Q 1366 -72 1044 -72 
Q 819 -72 659 83 
Q 500 238 500 459 
z
M 1222 3878 
Q 1222 4013 1334 4122 
Q 1447 4231 1581 4231 
Q 1691 4231 1761 4164 
Q 1831 4097 1831 3994 
Q 1831 3850 1717 3742 
Q 1603 3634 1466 3634 
Q 1363 3634 1292 3704 
Q 1222 3775 1222 3878 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-49" d="M 269 0 
Q 206 0 206 84 
Q 231 225 288 225 
Q 666 225 800 250 
Q 947 284 984 441 
L 1863 3956 
Q 1875 4019 1875 4038 
Q 1875 4078 1854 4095 
Q 1834 4113 1791 4122 
Q 1663 4147 1306 4147 
Q 1241 4147 1241 4231 
Q 1263 4313 1275 4342 
Q 1288 4372 1350 4372 
L 3138 4372 
Q 3200 4372 3200 4288 
Q 3197 4272 3187 4234 
Q 3178 4197 3162 4172 
Q 3147 4147 3116 4147 
Q 2741 4147 2597 4122 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1528 338 1528 331 
Q 1528 316 1533 302 
Q 1538 288 1552 277 
Q 1566 266 1580 261 
Q 1594 256 1613 250 
Q 1734 225 2100 225 
Q 2163 225 2163 141 
Q 2141 50 2128 25 
Q 2116 0 2053 0 
L 269 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-78" d="M 500 184 
Q 613 97 819 97 
Q 1019 97 1172 289 
Q 1325 481 1381 709 
L 1672 1844 
Q 1741 2153 1741 2266 
Q 1741 2425 1652 2544 
Q 1563 2663 1403 2663 
Q 1200 2663 1022 2536 
Q 844 2409 722 2214 
Q 600 2019 550 1819 
Q 538 1778 500 1778 
L 422 1778 
Q 372 1778 372 1838 
L 372 1856 
Q 434 2094 584 2320 
Q 734 2547 951 2687 
Q 1169 2828 1416 2828 
Q 1650 2828 1839 2703 
Q 2028 2578 2106 2363 
Q 2216 2559 2386 2693 
Q 2556 2828 2759 2828 
Q 2897 2828 3040 2779 
Q 3184 2731 3275 2631 
Q 3366 2531 3366 2381 
Q 3366 2219 3261 2101 
Q 3156 1984 2994 1984 
Q 2891 1984 2822 2050 
Q 2753 2116 2753 2216 
Q 2753 2350 2845 2451 
Q 2938 2553 3066 2572 
Q 2950 2663 2747 2663 
Q 2541 2663 2389 2472 
Q 2238 2281 2175 2047 
L 1894 916 
Q 1825 659 1825 494 
Q 1825 331 1917 214 
Q 2009 97 2163 97 
Q 2463 97 2698 361 
Q 2934 625 3009 941 
Q 3022 978 3059 978 
L 3138 978 
Q 3163 978 3178 961 
Q 3194 944 3194 922 
Q 3194 916 3188 903 
Q 3097 522 2806 225 
Q 2516 -72 2150 -72 
Q 1916 -72 1727 54 
Q 1538 181 1459 397 
Q 1359 209 1182 68 
Q 1006 -72 806 -72 
Q 669 -72 523 -23 
Q 378 25 287 125 
Q 197 225 197 378 
Q 197 528 301 651 
Q 406 775 563 775 
Q 669 775 741 711 
Q 813 647 813 544 
Q 813 409 723 309 
Q 634 209 500 184 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-4c" d="M 300 0 
Q 238 0 238 84 
Q 241 100 250 139 
Q 259 178 276 201 
Q 294 225 319 225 
Q 709 225 863 269 
Q 947 297 984 441 
L 1863 3956 
Q 1875 4019 1875 4044 
Q 1875 4113 1797 4122 
Q 1678 4147 1338 4147 
Q 1275 4147 1275 4231 
Q 1297 4313 1309 4342 
Q 1322 4372 1381 4372 
L 3272 4372 
Q 3328 4372 3328 4288 
Q 3319 4222 3306 4184 
Q 3294 4147 3244 4147 
Q 2772 4147 2613 4116 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1516 338 1516 275 
Q 1516 225 1734 225 
L 2328 225 
Q 2831 225 3143 425 
Q 3456 625 3606 876 
Q 3756 1128 3857 1398 
Q 3959 1669 4006 1678 
L 4063 1678 
Q 4128 1678 4128 1594 
L 3559 44 
Q 3550 0 3500 0 
L 300 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-42" d="M 319 0 
Q 256 0 256 84 
Q 259 100 268 137 
Q 278 175 293 200 
Q 309 225 341 225 
Q 522 225 656 234 
Q 791 244 884 269 
Q 959 297 1006 441 
L 1881 3956 
Q 1894 4019 1894 4044 
Q 1894 4113 1819 4122 
Q 1697 4147 1356 4147 
Q 1294 4147 1294 4231 
Q 1297 4247 1306 4286 
Q 1316 4325 1333 4348 
Q 1350 4372 1375 4372 
L 3669 4372 
Q 3878 4372 4083 4320 
Q 4288 4269 4461 4156 
Q 4634 4044 4736 3876 
Q 4838 3709 4838 3488 
Q 4838 3247 4714 3040 
Q 4591 2834 4395 2681 
Q 4200 2528 3973 2429 
Q 3747 2331 3500 2284 
Q 3675 2284 3854 2215 
Q 4034 2147 4175 2028 
Q 4316 1909 4402 1743 
Q 4488 1578 4488 1388 
Q 4488 1003 4219 684 
Q 3950 366 3542 183 
Q 3134 0 2753 0 
L 319 0 
z
M 1497 275 
Q 1497 225 1716 225 
L 2631 225 
Q 2944 225 3231 398 
Q 3519 572 3692 859 
Q 3866 1147 3866 1459 
Q 3866 1650 3786 1820 
Q 3706 1991 3556 2089 
Q 3406 2188 3213 2188 
L 1966 2188 
L 1522 416 
Q 1497 328 1497 275 
z
M 2009 2356 
L 2981 2356 
Q 3288 2356 3577 2512 
Q 3866 2669 4048 2937 
Q 4231 3206 4231 3506 
Q 4231 3784 4057 3965 
Q 3884 4147 3609 4147 
L 2731 4147 
Q 2559 4147 2500 4115 
Q 2441 4084 2400 3928 
L 2009 2356 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-33" d="M 609 494 
Q 759 275 1012 169 
Q 1266 63 1556 63 
Q 1928 63 2084 380 
Q 2241 697 2241 1100 
Q 2241 1281 2208 1462 
Q 2175 1644 2097 1800 
Q 2019 1956 1883 2050 
Q 1747 2144 1550 2144 
L 1125 2144 
Q 1069 2144 1069 2203 
L 1069 2259 
Q 1069 2309 1125 2309 
L 1478 2338 
Q 1703 2338 1851 2506 
Q 2000 2675 2069 2917 
Q 2138 3159 2138 3378 
Q 2138 3684 1994 3881 
Q 1850 4078 1556 4078 
Q 1313 4078 1091 3986 
Q 869 3894 738 3706 
Q 750 3709 759 3711 
Q 769 3713 781 3713 
Q 925 3713 1022 3613 
Q 1119 3513 1119 3372 
Q 1119 3234 1022 3134 
Q 925 3034 781 3034 
Q 641 3034 541 3134 
Q 441 3234 441 3372 
Q 441 3647 606 3850 
Q 772 4053 1033 4158 
Q 1294 4263 1556 4263 
Q 1750 4263 1965 4205 
Q 2181 4147 2356 4039 
Q 2531 3931 2642 3762 
Q 2753 3594 2753 3378 
Q 2753 3109 2633 2881 
Q 2513 2653 2303 2487 
Q 2094 2322 1844 2241 
Q 2122 2188 2372 2031 
Q 2622 1875 2773 1631 
Q 2925 1388 2925 1106 
Q 2925 753 2731 467 
Q 2538 181 2222 20 
Q 1906 -141 1556 -141 
Q 1256 -141 954 -26 
Q 653 88 461 316 
Q 269 544 269 863 
Q 269 1022 375 1128 
Q 481 1234 641 1234 
Q 744 1234 830 1186 
Q 916 1138 964 1050 
Q 1013 963 1013 863 
Q 1013 706 903 600 
Q 794 494 641 494 
L 609 494 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3d" d="M 359 -1472 
Q 359 -1453 366 -1447 
L 2591 4722 
Q 2603 4759 2634 4779 
Q 2666 4800 2706 4800 
Q 2763 4800 2798 4765 
Q 2834 4731 2834 4672 
L 2834 4647 
L 609 -1522 
Q 572 -1600 488 -1600 
Q 434 -1600 396 -1562 
Q 359 -1525 359 -1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-32" d="M 319 0 
L 319 172 
Q 319 188 331 206 
L 1325 1306 
Q 1550 1550 1690 1715 
Q 1831 1881 1968 2097 
Q 2106 2313 2186 2536 
Q 2266 2759 2266 3009 
Q 2266 3272 2169 3511 
Q 2072 3750 1880 3894 
Q 1688 4038 1416 4038 
Q 1138 4038 916 3870 
Q 694 3703 603 3438 
Q 628 3444 672 3444 
Q 816 3444 917 3347 
Q 1019 3250 1019 3097 
Q 1019 2950 917 2848 
Q 816 2747 672 2747 
Q 522 2747 420 2851 
Q 319 2956 319 3097 
Q 319 3338 409 3548 
Q 500 3759 670 3923 
Q 841 4088 1055 4175 
Q 1269 4263 1509 4263 
Q 1875 4263 2190 4108 
Q 2506 3953 2690 3670 
Q 2875 3388 2875 3009 
Q 2875 2731 2753 2481 
Q 2631 2231 2440 2026 
Q 2250 1822 1953 1562 
Q 1656 1303 1563 1216 
L 838 519 
L 1453 519 
Q 1906 519 2211 526 
Q 2516 534 2534 550 
Q 2609 631 2688 1141 
L 2875 1141 
L 2694 0 
L 319 0 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-43" transform="translate(0 0.225625)"/>
    <use xlink:href="#Cmmi10-69" transform="translate(71.386719 -16.780625) scale(0.7)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(119.419336 0.225625)"/>
    <use xlink:href="#Cmmi10-49" transform="translate(304.663477 50.18125) scale(0.7)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(335.391016 38.276875) scale(0.49)"/>
    <use xlink:href="#Cmmi10-4c" transform="translate(214.663477 -52.947812) scale(0.7)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(262.275781 -52.947812) scale(0.7)"/>
    <use xlink:href="#Cmr10-33" transform="translate(323.281328 -26.162969) scale(0.49)"/>
    <use xlink:href="#Cmmi10-3d" transform="translate(352.245469 -52.947812) scale(0.7)"/>
    <use xlink:href="#Cmr10-31" transform="translate(387.245469 -52.947812) scale(0.7)"/>
    <use xlink:href="#Cmr10-32" transform="translate(422.245469 -52.947812) scale(0.7)"/>
    <path d="M 214.663477 12.725625 
L 214.663477 18.975625 
L 457.245469 18.975625 
L 457.245469 12.725625 
L 214.663477 12.725625 
z
"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0107", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="59.28" height="19.44" viewBox="0 0 59.28 19.44" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 19.44 
L 59.28 19.44 
L 59.28 0 
L 0 0 
L 0 19.44 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 13.08) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-49" d="M 269 0 
Q 206 0 206 84 
Q 231 225 288 225 
Q 666 225 800 250 
Q 947 284 984 441 
L 1863 3956 
Q 1875 4019 1875 4038 
Q 1875 4078 1854 4095 
Q 1834 4113 1791 4122 
Q 1663 4147 1306 4147 
Q 1241 4147 1241 4231 
Q 1263 4313 1275 4342 
Q 1288 4372 1350 4372 
L 3138 4372 
Q 3200 4372 3200 4288 
Q 3197 4272 3187 4234 
Q 3178 4197 3162 4172 
Q 3147 4147 3116 4147 
Q 2741 4147 2597 4122 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1528 338 1528 331 
Q 1528 316 1533 302 
Q 1538 288 1552 277 
Q 1566 266 1580 261 
Q 1594 256 1613 250 
Q 1734 225 2100 225 
Q 2163 225 2163 141 
Q 2141 50 2128 25 
Q 2116 0 2053 0 
L 269 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-78" d="M 500 184 
Q 613 97 819 97 
Q 1019 97 1172 289 
Q 1325 481 1381 709 
L 1672 1844 
Q 1741 2153 1741 2266 
Q 1741 2425 1652 2544 
Q 1563 2663 1403 2663 
Q 1200 2663 1022 2536 
Q 844 2409 722 2214 
Q 600 2019 550 1819 
Q 538 1778 500 1778 
L 422 1778 
Q 372 1778 372 1838 
L 372 1856 
Q 434 2094 584 2320 
Q 734 2547 951 2687 
Q 1169 2828 1416 2828 
Q 1650 2828 1839 2703 
Q 2028 2578 2106 2363 
Q 2216 2559 2386 2693 
Q 2556 2828 2759 2828 
Q 2897 2828 3040 2779 
Q 3184 2731 3275 2631 
Q 3366 2531 3366 2381 
Q 3366 2219 3261 2101 
Q 3156 1984 2994 1984 
Q 2891 1984 2822 2050 
Q 2753 2116 2753 2216 
Q 2753 2350 2845 2451 
Q 2938 2553 3066 2572 
Q 2950 2663 2747 2663 
Q 2541 2663 2389 2472 
Q 2238 2281 2175 2047 
L 1894 916 
Q 1825 659 1825 494 
Q 1825 331 1917 214 
Q 2009 97 2163 97 
Q 2463 97 2698 361 
Q 2934 625 3009 941 
Q 3022 978 3059 978 
L 3138 978 
Q 3163 978 3178 961 
Q 3194 944 3194 922 
Q 3194 916 3188 903 
Q 3097 522 2806 225 
Q 2516 -72 2150 -72 
Q 1916 -72 1727 54 
Q 1538 181 1459 397 
Q 1359 209 1182 68 
Q 1006 -72 806 -72 
Q 669 -72 523 -23 
Q 378 25 287 125 
Q 197 225 197 378 
Q 197 528 301 651 
Q 406 775 563 775 
Q 669 775 741 711 
Q 813 647 813 544 
Q 813 409 723 309 
Q 634 209 500 184 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-43" d="M 934 1381 
Q 934 997 1082 705 
Q 1231 413 1514 248 
Q 1797 84 2181 84 
Q 2584 84 2957 290 
Q 3331 497 3595 842 
Q 3859 1188 3956 1575 
Q 3969 1613 4006 1613 
L 4084 1613 
Q 4109 1613 4125 1595 
Q 4141 1578 4141 1556 
Q 4141 1550 4134 1538 
Q 4025 1094 3711 705 
Q 3397 316 2959 87 
Q 2522 -141 2059 -141 
Q 1559 -141 1162 84 
Q 766 309 545 709 
Q 325 1109 325 1613 
Q 325 2150 565 2676 
Q 806 3203 1212 3614 
Q 1619 4025 2139 4269 
Q 2659 4513 3194 4513 
Q 3406 4513 3600 4448 
Q 3794 4384 3959 4253 
Q 4125 4122 4231 3950 
L 4738 4500 
Q 4738 4513 4769 4513 
L 4806 4513 
Q 4831 4513 4847 4491 
Q 4863 4469 4863 4447 
L 4428 2719 
Q 4428 2675 4378 2675 
L 4263 2675 
Q 4213 2675 4213 2747 
Q 4238 2888 4238 3084 
Q 4238 3397 4131 3673 
Q 4025 3950 3801 4119 
Q 3578 4288 3256 4288 
Q 2734 4288 2300 4025 
Q 1866 3763 1564 3336 
Q 1263 2909 1098 2389 
Q 934 1869 934 1381 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-69" d="M 500 459 
Q 500 578 550 709 
L 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
L 997 672 
Q 909 459 909 288 
Q 909 97 1056 97 
Q 1306 97 1473 364 
Q 1641 631 1709 941 
Q 1722 978 1759 978 
L 1838 978 
Q 1863 978 1878 961 
Q 1894 944 1894 922 
Q 1894 916 1888 903 
Q 1800 541 1583 234 
Q 1366 -72 1044 -72 
Q 819 -72 659 83 
Q 500 238 500 459 
z
M 1222 3878 
Q 1222 4013 1334 4122 
Q 1447 4231 1581 4231 
Q 1691 4231 1761 4164 
Q 1831 4097 1831 3994 
Q 1831 3850 1717 3742 
Q 1603 3634 1466 3634 
Q 1363 3634 1292 3704 
Q 1222 3775 1222 3878 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-4c" d="M 300 0 
Q 238 0 238 84 
Q 241 100 250 139 
Q 259 178 276 201 
Q 294 225 319 225 
Q 709 225 863 269 
Q 947 297 984 441 
L 1863 3956 
Q 1875 4019 1875 4044 
Q 1875 4113 1797 4122 
Q 1678 4147 1338 4147 
Q 1275 4147 1275 4231 
Q 1297 4313 1309 4342 
Q 1322 4372 1381 4372 
L 3272 4372 
Q 3328 4372 3328 4288 
Q 3319 4222 3306 4184 
Q 3294 4147 3244 4147 
Q 2772 4147 2613 4116 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1516 338 1516 275 
Q 1516 225 1734 225 
L 2328 225 
Q 2831 225 3143 425 
Q 3456 625 3606 876 
Q 3756 1128 3857 1398 
Q 3959 1669 4006 1678 
L 4063 1678 
Q 4128 1678 4128 1594 
L 3559 44 
Q 3550 0 3500 0 
L 300 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-42" d="M 319 0 
Q 256 0 256 84 
Q 259 100 268 137 
Q 278 175 293 200 
Q 309 225 341 225 
Q 522 225 656 234 
Q 791 244 884 269 
Q 959 297 1006 441 
L 1881 3956 
Q 1894 4019 1894 4044 
Q 1894 4113 1819 4122 
Q 1697 4147 1356 4147 
Q 1294 4147 1294 4231 
Q 1297 4247 1306 4286 
Q 1316 4325 1333 4348 
Q 1350 4372 1375 4372 
L 3669 4372 
Q 3878 4372 4083 4320 
Q 4288 4269 4461 4156 
Q 4634 4044 4736 3876 
Q 4838 3709 4838 3488 
Q 4838 3247 4714 3040 
Q 4591 2834 4395 2681 
Q 4200 2528 3973 2429 
Q 3747 2331 3500 2284 
Q 3675 2284 3854 2215 
Q 4034 2147 4175 2028 
Q 4316 1909 4402 1743 
Q 4488 1578 4488 1388 
Q 4488 1003 4219 684 
Q 3950 366 3542 183 
Q 3134 0 2753 0 
L 319 0 
z
M 1497 275 
Q 1497 225 1716 225 
L 2631 225 
Q 2944 225 3231 398 
Q 3519 572 3692 859 
Q 3866 1147 3866 1459 
Q 3866 1650 3786 1820 
Q 3706 1991 3556 2089 
Q 3406 2188 3213 2188 
L 1966 2188 
L 1522 416 
Q 1497 328 1497 275 
z
M 2009 2356 
L 2981 2356 
Q 3288 2356 3577 2512 
Q 3866 2669 4048 2937 
Q 4231 3206 4231 3506 
Q 4231 3784 4057 3965 
Q 3884 4147 3609 4147 
L 2731 4147 
Q 2559 4147 2500 4115 
Q 2441 4084 2400 3928 
L 2009 2356 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-33" d="M 609 494 
Q 759 275 1012 169 
Q 1266 63 1556 63 
Q 1928 63 2084 380 
Q 2241 697 2241 1100 
Q 2241 1281 2208 1462 
Q 2175 1644 2097 1800 
Q 2019 1956 1883 2050 
Q 1747 2144 1550 2144 
L 1125 2144 
Q 1069 2144 1069 2203 
L 1069 2259 
Q 1069 2309 1125 2309 
L 1478 2338 
Q 1703 2338 1851 2506 
Q 2000 2675 2069 2917 
Q 2138 3159 2138 3378 
Q 2138 3684 1994 3881 
Q 1850 4078 1556 4078 
Q 1313 4078 1091 3986 
Q 869 3894 738 3706 
Q 750 3709 759 3711 
Q 769 3713 781 3713 
Q 925 3713 1022 3613 
Q 1119 3513 1119 3372 
Q 1119 3234 1022 3134 
Q 925 3034 781 3034 
Q 641 3034 541 3134 
Q 441 3234 441 3372 
Q 441 3647 606 3850 
Q 772 4053 1033 4158 
Q 1294 4263 1556 4263 
Q 1750 4263 1965 4205 
Q 2181 4147 2356 4039 
Q 2531 3931 2642 3762 
Q 2753 3594 2753 3378 
Q 2753 3109 2633 2881 
Q 2513 2653 2303 2487 
Q 2094 2322 1844 2241 
Q 2122 2188 2372 2031 
Q 2622 1875 2773 1631 
Q 2925 1388 2925 1106 
Q 2925 753 2731 467 
Q 2538 181 2222 20 
Q 1906 -141 1556 -141 
Q 1256 -141 954 -26 
Q 653 88 461 316 
Q 269 544 269 863 
Q 269 1022 375 1128 
Q 481 1234 641 1234 
Q 744 1234 830 1186 
Q 916 1138 964 1050 
Q 1013 963 1013 863 
Q 1013 706 903 600 
Q 794 494 641 494 
L 609 494 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-32" d="M 319 0 
L 319 172 
Q 319 188 331 206 
L 1325 1306 
Q 1550 1550 1690 1715 
Q 1831 1881 1968 2097 
Q 2106 2313 2186 2536 
Q 2266 2759 2266 3009 
Q 2266 3272 2169 3511 
Q 2072 3750 1880 3894 
Q 1688 4038 1416 4038 
Q 1138 4038 916 3870 
Q 694 3703 603 3438 
Q 628 3444 672 3444 
Q 816 3444 917 3347 
Q 1019 3250 1019 3097 
Q 1019 2950 917 2848 
Q 816 2747 672 2747 
Q 522 2747 420 2851 
Q 319 2956 319 3097 
Q 319 3338 409 3548 
Q 500 3759 670 3923 
Q 841 4088 1055 4175 
Q 1269 4263 1509 4263 
Q 1875 4263 2190 4108 
Q 2506 3953 2690 3670 
Q 2875 3388 2875 3009 
Q 2875 2731 2753 2481 
Q 2631 2231 2440 2026 
Q 2250 1822 1953 1562 
Q 1656 1303 1563 1216 
L 838 519 
L 1453 519 
Q 1906 519 2211 526 
Q 2516 534 2534 550 
Q 2609 631 2688 1141 
L 2875 1141 
L 2694 0 
L 319 0 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-49" transform="translate(0 0.076562)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(43.896484 -16.929688) scale(0.7)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(107.788477 0.076562)"/>
    <use xlink:href="#Cmmi10-43" transform="translate(203.032617 0.076562)"/>
    <use xlink:href="#Cmmi10-69" transform="translate(274.419336 -16.929688) scale(0.7)"/>
    <use xlink:href="#Cmmi10-4c" transform="translate(319.525813 37.576563) scale(0.7)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(367.138118 37.576563) scale(0.7)"/>
    <use xlink:href="#Cmr10-33" transform="translate(428.143665 64.361406) scale(0.49)"/>
    <use xlink:href="#Cmr10-31" transform="translate(353.525813 -40.3) scale(0.7)"/>
    <use xlink:href="#Cmr10-32" transform="translate(388.525813 -40.3) scale(0.7)"/>
    <path d="M 319.525813 12.576562 
L 319.525813 18.826562 
L 457.107806 18.826562 
L 457.107806 12.576562 
L 319.525813 12.576562 
z
"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0108", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="46.32" height="19.92" viewBox="0 0 46.32 19.92" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 19.92 
L 46.32 19.92 
L 46.32 0 
L 0 0 
L 0 19.92 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 13.2) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-42" d="M 319 0 
Q 256 0 256 84 
Q 259 100 268 137 
Q 278 175 293 200 
Q 309 225 341 225 
Q 522 225 656 234 
Q 791 244 884 269 
Q 959 297 1006 441 
L 1881 3956 
Q 1894 4019 1894 4044 
Q 1894 4113 1819 4122 
Q 1697 4147 1356 4147 
Q 1294 4147 1294 4231 
Q 1297 4247 1306 4286 
Q 1316 4325 1333 4348 
Q 1350 4372 1375 4372 
L 3669 4372 
Q 3878 4372 4083 4320 
Q 4288 4269 4461 4156 
Q 4634 4044 4736 3876 
Q 4838 3709 4838 3488 
Q 4838 3247 4714 3040 
Q 4591 2834 4395 2681 
Q 4200 2528 3973 2429 
Q 3747 2331 3500 2284 
Q 3675 2284 3854 2215 
Q 4034 2147 4175 2028 
Q 4316 1909 4402 1743 
Q 4488 1578 4488 1388 
Q 4488 1003 4219 684 
Q 3950 366 3542 183 
Q 3134 0 2753 0 
L 319 0 
z
M 1497 275 
Q 1497 225 1716 225 
L 2631 225 
Q 2944 225 3231 398 
Q 3519 572 3692 859 
Q 3866 1147 3866 1459 
Q 3866 1650 3786 1820 
Q 3706 1991 3556 2089 
Q 3406 2188 3213 2188 
L 1966 2188 
L 1522 416 
Q 1497 328 1497 275 
z
M 2009 2356 
L 2981 2356 
Q 3288 2356 3577 2512 
Q 3866 2669 4048 2937 
Q 4231 3206 4231 3506 
Q 4231 3784 4057 3965 
Q 3884 4147 3609 4147 
L 2731 4147 
Q 2559 4147 2500 4115 
Q 2441 4084 2400 3928 
L 2009 2356 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-4d" d="M 325 0 
Q 263 0 263 84 
Q 266 100 275 137 
Q 284 175 300 200 
Q 316 225 347 225 
Q 956 225 1056 616 
L 1888 3956 
Q 1900 4019 1900 4044 
Q 1900 4113 1825 4122 
Q 1703 4147 1363 4147 
Q 1300 4147 1300 4231 
Q 1303 4247 1312 4286 
Q 1322 4325 1339 4348 
Q 1356 4372 1381 4372 
L 2509 4372 
Q 2581 4372 2591 4300 
L 3091 634 
L 5422 4300 
Q 5466 4372 5544 4372 
L 6631 4372 
Q 6694 4372 6694 4288 
Q 6691 4272 6681 4233 
Q 6672 4194 6655 4170 
Q 6638 4147 6613 4147 
Q 6222 4147 6069 4103 
Q 5984 4075 5947 3928 
L 5069 416 
Q 5056 353 5056 325 
Q 5056 300 5064 283 
Q 5072 266 5086 261 
Q 5100 256 5131 250 
Q 5253 225 5594 225 
Q 5656 225 5656 141 
Q 5634 50 5621 25 
Q 5609 0 5550 0 
L 3878 0 
Q 3816 0 3816 84 
Q 3819 100 3828 139 
Q 3838 178 3855 201 
Q 3872 225 3897 225 
Q 4288 225 4441 269 
Q 4525 297 4563 441 
L 5484 4147 
L 2900 72 
Q 2863 0 2772 0 
Q 2691 0 2681 72 
L 2138 4097 
L 1259 588 
Q 1253 572 1250 548 
Q 1247 525 1241 494 
Q 1241 328 1386 276 
Q 1531 225 1741 225 
Q 1806 225 1806 141 
Q 1784 56 1770 28 
Q 1756 0 1697 0 
L 325 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-49" d="M 269 0 
Q 206 0 206 84 
Q 231 225 288 225 
Q 666 225 800 250 
Q 947 284 984 441 
L 1863 3956 
Q 1875 4019 1875 4038 
Q 1875 4078 1854 4095 
Q 1834 4113 1791 4122 
Q 1663 4147 1306 4147 
Q 1241 4147 1241 4231 
Q 1263 4313 1275 4342 
Q 1288 4372 1350 4372 
L 3138 4372 
Q 3200 4372 3200 4288 
Q 3197 4272 3187 4234 
Q 3178 4197 3162 4172 
Q 3147 4147 3116 4147 
Q 2741 4147 2597 4122 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1528 338 1528 331 
Q 1528 316 1533 302 
Q 1538 288 1552 277 
Q 1566 266 1580 261 
Q 1594 256 1613 250 
Q 1734 225 2100 225 
Q 2163 225 2163 141 
Q 2141 50 2128 25 
Q 2116 0 2053 0 
L 269 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-78" d="M 500 184 
Q 613 97 819 97 
Q 1019 97 1172 289 
Q 1325 481 1381 709 
L 1672 1844 
Q 1741 2153 1741 2266 
Q 1741 2425 1652 2544 
Q 1563 2663 1403 2663 
Q 1200 2663 1022 2536 
Q 844 2409 722 2214 
Q 600 2019 550 1819 
Q 538 1778 500 1778 
L 422 1778 
Q 372 1778 372 1838 
L 372 1856 
Q 434 2094 584 2320 
Q 734 2547 951 2687 
Q 1169 2828 1416 2828 
Q 1650 2828 1839 2703 
Q 2028 2578 2106 2363 
Q 2216 2559 2386 2693 
Q 2556 2828 2759 2828 
Q 2897 2828 3040 2779 
Q 3184 2731 3275 2631 
Q 3366 2531 3366 2381 
Q 3366 2219 3261 2101 
Q 3156 1984 2994 1984 
Q 2891 1984 2822 2050 
Q 2753 2116 2753 2216 
Q 2753 2350 2845 2451 
Q 2938 2553 3066 2572 
Q 2950 2663 2747 2663 
Q 2541 2663 2389 2472 
Q 2238 2281 2175 2047 
L 1894 916 
Q 1825 659 1825 494 
Q 1825 331 1917 214 
Q 2009 97 2163 97 
Q 2463 97 2698 361 
Q 2934 625 3009 941 
Q 3022 978 3059 978 
L 3138 978 
Q 3163 978 3178 961 
Q 3194 944 3194 922 
Q 3194 916 3188 903 
Q 3097 522 2806 225 
Q 2516 -72 2150 -72 
Q 1916 -72 1727 54 
Q 1538 181 1459 397 
Q 1359 209 1182 68 
Q 1006 -72 806 -72 
Q 669 -72 523 -23 
Q 378 25 287 125 
Q 197 225 197 378 
Q 197 528 301 651 
Q 406 775 563 775 
Q 669 775 741 711 
Q 813 647 813 544 
Q 813 409 723 309 
Q 634 209 500 184 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-72" d="M 2503 -141 
L 300 4300 
Q 300 4306 298 4311 
Q 297 4316 294 4319 
Q 294 4372 347 4372 
L 4978 4372 
Q 5031 4372 5031 4319 
Q 5031 4313 5029 4309 
Q 5028 4306 5025 4300 
L 2822 -141 
Q 2791 -213 2706 -213 
L 2619 -213 
Q 2534 -213 2503 -141 
z
M 2847 416 
L 4569 3891 
L 1125 3891 
L 2847 416 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-42" transform="translate(0 0.225625)"/>
    <use xlink:href="#Cmmi10-4d" transform="translate(75.78125 0.225625)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(190.361328 0.225625)"/>
    <use xlink:href="#Cmmi10-49" transform="translate(285.605469 50.18125) scale(0.7)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(316.333008 38.276875) scale(0.49)"/>
    <use xlink:href="#Cmsy10-72" transform="translate(287.605469 -41.343125) scale(0.7)"/>
    <path d="M 285.605469 12.725625 
L 285.605469 18.975625 
L 348.766387 18.975625 
L 348.766387 12.725625 
L 285.605469 12.725625 
z
"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0109", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="65.04" height="21.36" viewBox="0 0 65.04 21.36" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 21.36 
L 65.04 21.36 
L 65.04 0 
L 0 0 
L 0 21.36 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 14.64) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-42" d="M 319 0 
Q 256 0 256 84 
Q 259 100 268 137 
Q 278 175 293 200 
Q 309 225 341 225 
Q 522 225 656 234 
Q 791 244 884 269 
Q 959 297 1006 441 
L 1881 3956 
Q 1894 4019 1894 4044 
Q 1894 4113 1819 4122 
Q 1697 4147 1356 4147 
Q 1294 4147 1294 4231 
Q 1297 4247 1306 4286 
Q 1316 4325 1333 4348 
Q 1350 4372 1375 4372 
L 3669 4372 
Q 3878 4372 4083 4320 
Q 4288 4269 4461 4156 
Q 4634 4044 4736 3876 
Q 4838 3709 4838 3488 
Q 4838 3247 4714 3040 
Q 4591 2834 4395 2681 
Q 4200 2528 3973 2429 
Q 3747 2331 3500 2284 
Q 3675 2284 3854 2215 
Q 4034 2147 4175 2028 
Q 4316 1909 4402 1743 
Q 4488 1578 4488 1388 
Q 4488 1003 4219 684 
Q 3950 366 3542 183 
Q 3134 0 2753 0 
L 319 0 
z
M 1497 275 
Q 1497 225 1716 225 
L 2631 225 
Q 2944 225 3231 398 
Q 3519 572 3692 859 
Q 3866 1147 3866 1459 
Q 3866 1650 3786 1820 
Q 3706 1991 3556 2089 
Q 3406 2188 3213 2188 
L 1966 2188 
L 1522 416 
Q 1497 328 1497 275 
z
M 2009 2356 
L 2981 2356 
Q 3288 2356 3577 2512 
Q 3866 2669 4048 2937 
Q 4231 3206 4231 3506 
Q 4231 3784 4057 3965 
Q 3884 4147 3609 4147 
L 2731 4147 
Q 2559 4147 2500 4115 
Q 2441 4084 2400 3928 
L 2009 2356 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-4d" d="M 325 0 
Q 263 0 263 84 
Q 266 100 275 137 
Q 284 175 300 200 
Q 316 225 347 225 
Q 956 225 1056 616 
L 1888 3956 
Q 1900 4019 1900 4044 
Q 1900 4113 1825 4122 
Q 1703 4147 1363 4147 
Q 1300 4147 1300 4231 
Q 1303 4247 1312 4286 
Q 1322 4325 1339 4348 
Q 1356 4372 1381 4372 
L 2509 4372 
Q 2581 4372 2591 4300 
L 3091 634 
L 5422 4300 
Q 5466 4372 5544 4372 
L 6631 4372 
Q 6694 4372 6694 4288 
Q 6691 4272 6681 4233 
Q 6672 4194 6655 4170 
Q 6638 4147 6613 4147 
Q 6222 4147 6069 4103 
Q 5984 4075 5947 3928 
L 5069 416 
Q 5056 353 5056 325 
Q 5056 300 5064 283 
Q 5072 266 5086 261 
Q 5100 256 5131 250 
Q 5253 225 5594 225 
Q 5656 225 5656 141 
Q 5634 50 5621 25 
Q 5609 0 5550 0 
L 3878 0 
Q 3816 0 3816 84 
Q 3819 100 3828 139 
Q 3838 178 3855 201 
Q 3872 225 3897 225 
Q 4288 225 4441 269 
Q 4525 297 4563 441 
L 5484 4147 
L 2900 72 
Q 2863 0 2772 0 
Q 2691 0 2681 72 
L 2138 4097 
L 1259 588 
Q 1253 572 1250 548 
Q 1247 525 1241 494 
Q 1241 328 1386 276 
Q 1531 225 1741 225 
Q 1806 225 1806 141 
Q 1784 56 1770 28 
Q 1756 0 1697 0 
L 325 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-43" d="M 934 1381 
Q 934 997 1082 705 
Q 1231 413 1514 248 
Q 1797 84 2181 84 
Q 2584 84 2957 290 
Q 3331 497 3595 842 
Q 3859 1188 3956 1575 
Q 3969 1613 4006 1613 
L 4084 1613 
Q 4109 1613 4125 1595 
Q 4141 1578 4141 1556 
Q 4141 1550 4134 1538 
Q 4025 1094 3711 705 
Q 3397 316 2959 87 
Q 2522 -141 2059 -141 
Q 1559 -141 1162 84 
Q 766 309 545 709 
Q 325 1109 325 1613 
Q 325 2150 565 2676 
Q 806 3203 1212 3614 
Q 1619 4025 2139 4269 
Q 2659 4513 3194 4513 
Q 3406 4513 3600 4448 
Q 3794 4384 3959 4253 
Q 4125 4122 4231 3950 
L 4738 4500 
Q 4738 4513 4769 4513 
L 4806 4513 
Q 4831 4513 4847 4491 
Q 4863 4469 4863 4447 
L 4428 2719 
Q 4428 2675 4378 2675 
L 4263 2675 
Q 4213 2675 4213 2747 
Q 4238 2888 4238 3084 
Q 4238 3397 4131 3673 
Q 4025 3950 3801 4119 
Q 3578 4288 3256 4288 
Q 2734 4288 2300 4025 
Q 1866 3763 1564 3336 
Q 1263 2909 1098 2389 
Q 934 1869 934 1381 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-69" d="M 500 459 
Q 500 578 550 709 
L 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
L 997 672 
Q 909 459 909 288 
Q 909 97 1056 97 
Q 1306 97 1473 364 
Q 1641 631 1709 941 
Q 1722 978 1759 978 
L 1838 978 
Q 1863 978 1878 961 
Q 1894 944 1894 922 
Q 1894 916 1888 903 
Q 1800 541 1583 234 
Q 1366 -72 1044 -72 
Q 819 -72 659 83 
Q 500 238 500 459 
z
M 1222 3878 
Q 1222 4013 1334 4122 
Q 1447 4231 1581 4231 
Q 1691 4231 1761 4164 
Q 1831 4097 1831 3994 
Q 1831 3850 1717 3742 
Q 1603 3634 1466 3634 
Q 1363 3634 1292 3704 
Q 1222 3775 1222 3878 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-4c" d="M 300 0 
Q 238 0 238 84 
Q 241 100 250 139 
Q 259 178 276 201 
Q 294 225 319 225 
Q 709 225 863 269 
Q 947 297 984 441 
L 1863 3956 
Q 1875 4019 1875 4044 
Q 1875 4113 1797 4122 
Q 1678 4147 1338 4147 
Q 1275 4147 1275 4231 
Q 1297 4313 1309 4342 
Q 1322 4372 1381 4372 
L 3272 4372 
Q 3328 4372 3328 4288 
Q 3319 4222 3306 4184 
Q 3294 4147 3244 4147 
Q 2772 4147 2613 4116 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1516 338 1516 275 
Q 1516 225 1734 225 
L 2328 225 
Q 2831 225 3143 425 
Q 3456 625 3606 876 
Q 3756 1128 3857 1398 
Q 3959 1669 4006 1678 
L 4063 1678 
Q 4128 1678 4128 1594 
L 3559 44 
Q 3550 0 3500 0 
L 300 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-33" d="M 609 494 
Q 759 275 1012 169 
Q 1266 63 1556 63 
Q 1928 63 2084 380 
Q 2241 697 2241 1100 
Q 2241 1281 2208 1462 
Q 2175 1644 2097 1800 
Q 2019 1956 1883 2050 
Q 1747 2144 1550 2144 
L 1125 2144 
Q 1069 2144 1069 2203 
L 1069 2259 
Q 1069 2309 1125 2309 
L 1478 2338 
Q 1703 2338 1851 2506 
Q 2000 2675 2069 2917 
Q 2138 3159 2138 3378 
Q 2138 3684 1994 3881 
Q 1850 4078 1556 4078 
Q 1313 4078 1091 3986 
Q 869 3894 738 3706 
Q 750 3709 759 3711 
Q 769 3713 781 3713 
Q 925 3713 1022 3613 
Q 1119 3513 1119 3372 
Q 1119 3234 1022 3134 
Q 925 3034 781 3034 
Q 641 3034 541 3134 
Q 441 3234 441 3372 
Q 441 3647 606 3850 
Q 772 4053 1033 4158 
Q 1294 4263 1556 4263 
Q 1750 4263 1965 4205 
Q 2181 4147 2356 4039 
Q 2531 3931 2642 3762 
Q 2753 3594 2753 3378 
Q 2753 3109 2633 2881 
Q 2513 2653 2303 2487 
Q 2094 2322 1844 2241 
Q 2122 2188 2372 2031 
Q 2622 1875 2773 1631 
Q 2925 1388 2925 1106 
Q 2925 753 2731 467 
Q 2538 181 2222 20 
Q 1906 -141 1556 -141 
Q 1256 -141 954 -26 
Q 653 88 461 316 
Q 269 544 269 863 
Q 269 1022 375 1128 
Q 481 1234 641 1234 
Q 744 1234 830 1186 
Q 916 1138 964 1050 
Q 1013 963 1013 863 
Q 1013 706 903 600 
Q 794 494 641 494 
L 609 494 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-32" d="M 319 0 
L 319 172 
Q 319 188 331 206 
L 1325 1306 
Q 1550 1550 1690 1715 
Q 1831 1881 1968 2097 
Q 2106 2313 2186 2536 
Q 2266 2759 2266 3009 
Q 2266 3272 2169 3511 
Q 2072 3750 1880 3894 
Q 1688 4038 1416 4038 
Q 1138 4038 916 3870 
Q 694 3703 603 3438 
Q 628 3444 672 3444 
Q 816 3444 917 3347 
Q 1019 3250 1019 3097 
Q 1019 2950 917 2848 
Q 816 2747 672 2747 
Q 522 2747 420 2851 
Q 319 2956 319 3097 
Q 319 3338 409 3548 
Q 500 3759 670 3923 
Q 841 4088 1055 4175 
Q 1269 4263 1509 4263 
Q 1875 4263 2190 4108 
Q 2506 3953 2690 3670 
Q 2875 3388 2875 3009 
Q 2875 2731 2753 2481 
Q 2631 2231 2440 2026 
Q 2250 1822 1953 1562 
Q 1656 1303 1563 1216 
L 838 519 
L 1453 519 
Q 1906 519 2211 526 
Q 2516 534 2534 550 
Q 2609 631 2688 1141 
L 2875 1141 
L 2694 0 
L 319 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-72" d="M 2503 -141 
L 300 4300 
Q 300 4306 298 4311 
Q 297 4316 294 4319 
Q 294 4372 347 4372 
L 4978 4372 
Q 5031 4372 5031 4319 
Q 5031 4313 5029 4309 
Q 5028 4306 5025 4300 
L 2822 -141 
Q 2791 -213 2706 -213 
L 2619 -213 
Q 2534 -213 2503 -141 
z
M 2847 416 
L 4569 3891 
L 1125 3891 
L 2847 416 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-42" transform="translate(0 0.620937)"/>
    <use xlink:href="#Cmmi10-4d" transform="translate(75.78125 0.620937)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(190.361328 0.620937)"/>
    <use xlink:href="#Cmmi10-43" transform="translate(285.605469 50.576563) scale(0.7)"/>
    <use xlink:href="#Cmmi10-69" transform="translate(335.576172 38.672188) scale(0.49)"/>
    <use xlink:href="#Cmmi10-4c" transform="translate(367.150706 50.576563) scale(0.7)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(414.763011 50.576563) scale(0.7)"/>
    <use xlink:href="#Cmr10-33" transform="translate(475.768558 77.361406) scale(0.49)"/>
    <use xlink:href="#Cmr10-31" transform="translate(330.605469 -40.947812) scale(0.7)"/>
    <use xlink:href="#Cmr10-32" transform="translate(365.605469 -40.947812) scale(0.7)"/>
    <use xlink:href="#Cmsy10-72" transform="translate(400.605469 -40.947812) scale(0.7)"/>
    <path d="M 285.605469 13.120937 
L 285.605469 19.370937 
L 504.732698 19.370937 
L 504.732698 13.120937 
L 285.605469 13.120937 
z
"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0110", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="15.12" height="14.49375" viewBox="0 0 15.12 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 15.12 14.49375 
L 15.12 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-43" d="M 934 1381 
Q 934 997 1082 705 
Q 1231 413 1514 248 
Q 1797 84 2181 84 
Q 2584 84 2957 290 
Q 3331 497 3595 842 
Q 3859 1188 3956 1575 
Q 3969 1613 4006 1613 
L 4084 1613 
Q 4109 1613 4125 1595 
Q 4141 1578 4141 1556 
Q 4141 1550 4134 1538 
Q 4025 1094 3711 705 
Q 3397 316 2959 87 
Q 2522 -141 2059 -141 
Q 1559 -141 1162 84 
Q 766 309 545 709 
Q 325 1109 325 1613 
Q 325 2150 565 2676 
Q 806 3203 1212 3614 
Q 1619 4025 2139 4269 
Q 2659 4513 3194 4513 
Q 3406 4513 3600 4448 
Q 3794 4384 3959 4253 
Q 4125 4122 4231 3950 
L 4738 4500 
Q 4738 4513 4769 4513 
L 4806 4513 
Q 4831 4513 4847 4491 
Q 4863 4469 4863 4447 
L 4428 2719 
Q 4428 2675 4378 2675 
L 4263 2675 
Q 4213 2675 4213 2747 
Q 4238 2888 4238 3084 
Q 4238 3397 4131 3673 
Q 4025 3950 3801 4119 
Q 3578 4288 3256 4288 
Q 2734 4288 2300 4025 
Q 1866 3763 1564 3336 
Q 1263 2909 1098 2389 
Q 934 1869 934 1381 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-69" d="M 500 459 
Q 500 578 550 709 
L 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
L 997 672 
Q 909 459 909 288 
Q 909 97 1056 97 
Q 1306 97 1473 364 
Q 1641 631 1709 941 
Q 1722 978 1759 978 
L 1838 978 
Q 1863 978 1878 961 
Q 1894 944 1894 922 
Q 1894 916 1888 903 
Q 1800 541 1583 234 
Q 1366 -72 1044 -72 
Q 819 -72 659 83 
Q 500 238 500 459 
z
M 1222 3878 
Q 1222 4013 1334 4122 
Q 1447 4231 1581 4231 
Q 1691 4231 1761 4164 
Q 1831 4097 1831 3994 
Q 1831 3850 1717 3742 
Q 1603 3634 1466 3634 
Q 1363 3634 1292 3704 
Q 1222 3775 1222 3878 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-43" transform="translate(0 0.484375)"/>
    <use xlink:href="#Cmmi10-69" transform="translate(71.386719 -16.521875) scale(0.7)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0111", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="49.56" height="20.04" viewBox="0 0 49.56 20.04" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 20.04 
L 49.56 20.04 
L 49.56 0 
L 0 0 
L 0 20.04 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 13.56) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-43" d="M 934 1381 
Q 934 997 1082 705 
Q 1231 413 1514 248 
Q 1797 84 2181 84 
Q 2584 84 2957 290 
Q 3331 497 3595 842 
Q 3859 1188 3956 1575 
Q 3969 1613 4006 1613 
L 4084 1613 
Q 4109 1613 4125 1595 
Q 4141 1578 4141 1556 
Q 4141 1550 4134 1538 
Q 4025 1094 3711 705 
Q 3397 316 2959 87 
Q 2522 -141 2059 -141 
Q 1559 -141 1162 84 
Q 766 309 545 709 
Q 325 1109 325 1613 
Q 325 2150 565 2676 
Q 806 3203 1212 3614 
Q 1619 4025 2139 4269 
Q 2659 4513 3194 4513 
Q 3406 4513 3600 4448 
Q 3794 4384 3959 4253 
Q 4125 4122 4231 3950 
L 4738 4500 
Q 4738 4513 4769 4513 
L 4806 4513 
Q 4831 4513 4847 4491 
Q 4863 4469 4863 4447 
L 4428 2719 
Q 4428 2675 4378 2675 
L 4263 2675 
Q 4213 2675 4213 2747 
Q 4238 2888 4238 3084 
Q 4238 3397 4131 3673 
Q 4025 3950 3801 4119 
Q 3578 4288 3256 4288 
Q 2734 4288 2300 4025 
Q 1866 3763 1564 3336 
Q 1263 2909 1098 2389 
Q 934 1869 934 1381 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-77" d="M 691 744 
Q 691 878 727 1053 
Q 763 1228 806 1364 
Q 850 1500 954 1781 
Q 1059 2063 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1441 1853 1339 1581 
Q 1238 1309 1181 1087 
Q 1125 866 1125 659 
Q 1125 409 1256 253 
Q 1388 97 1638 97 
Q 1978 97 2203 616 
Q 2194 653 2194 722 
Q 2194 894 2247 1113 
L 2606 2553 
Q 2628 2638 2706 2698 
Q 2784 2759 2875 2759 
Q 2950 2759 3008 2709 
Q 3066 2659 3066 2578 
Q 3066 2541 3059 2528 
L 2700 1100 
Q 2638 844 2638 641 
Q 2638 400 2748 248 
Q 2859 97 3097 97 
Q 3509 97 3775 641 
Q 3875 834 3998 1212 
Q 4122 1591 4122 1791 
Q 4122 1975 4062 2083 
Q 4003 2191 3898 2316 
Q 3794 2441 3794 2503 
Q 3794 2625 3898 2729 
Q 4003 2834 4128 2834 
Q 4281 2834 4348 2693 
Q 4416 2553 4416 2375 
Q 4416 2159 4344 1826 
Q 4272 1494 4162 1158 
Q 4053 822 3956 622 
Q 3606 -72 3084 -72 
Q 2816 -72 2594 31 
Q 2372 134 2266 359 
Q 2163 175 1995 51 
Q 1828 -72 1625 -72 
Q 1203 -72 947 129 
Q 691 331 691 744 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-70" d="M -159 -1241 
Q -219 -1241 -219 -1159 
Q -197 -1019 -134 -1019 
Q 66 -1019 145 -983 
Q 225 -947 269 -800 
L 991 2081 
Q 1038 2200 1038 2388 
Q 1038 2663 850 2663 
Q 650 2663 553 2423 
Q 456 2184 366 1819 
Q 366 1778 313 1778 
L 238 1778 
Q 222 1778 203 1801 
Q 184 1825 184 1844 
Q 253 2122 317 2315 
Q 381 2509 517 2668 
Q 653 2828 856 2828 
Q 1075 2828 1240 2704 
Q 1406 2581 1453 2369 
Q 1628 2572 1840 2700 
Q 2053 2828 2278 2828 
Q 2547 2828 2745 2684 
Q 2944 2541 3044 2308 
Q 3144 2075 3144 1806 
Q 3144 1394 2933 953 
Q 2722 513 2361 220 
Q 2000 -72 1588 -72 
Q 1400 -72 1248 34 
Q 1097 141 1013 313 
L 722 -825 
Q 706 -919 703 -934 
Q 703 -1019 1125 -1019 
Q 1191 -1019 1191 -1100 
Q 1169 -1184 1155 -1212 
Q 1141 -1241 1081 -1241 
L -159 -1241 
z
M 1594 97 
Q 1816 97 2006 280 
Q 2197 463 2316 691 
Q 2403 863 2479 1111 
Q 2556 1359 2612 1640 
Q 2669 1922 2669 2088 
Q 2669 2234 2630 2362 
Q 2591 2491 2502 2577 
Q 2413 2663 2266 2663 
Q 2031 2663 1823 2495 
Q 1616 2328 1447 2081 
L 1447 2059 
L 1094 647 
Q 1138 419 1263 258 
Q 1388 97 1594 97 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-41" d="M 288 0 
Q 225 0 225 84 
Q 250 225 306 225 
Q 566 225 755 328 
Q 944 431 1081 647 
Q 1094 659 1094 659 
L 3378 4513 
Q 3428 4581 3500 4581 
L 3584 4581 
Q 3603 4581 3622 4573 
Q 3641 4566 3655 4548 
Q 3669 4531 3669 4513 
L 4056 378 
Q 4056 350 4084 294 
Q 4147 225 4563 225 
Q 4628 225 4628 141 
Q 4606 56 4592 28 
Q 4578 0 4519 0 
L 2919 0 
Q 2859 0 2859 84 
Q 2894 225 2944 225 
Q 3450 225 3481 397 
L 3384 1453 
L 1806 1453 
L 1294 594 
Q 1247 525 1247 434 
Q 1247 322 1355 273 
Q 1463 225 1594 225 
Q 1656 225 1656 141 
Q 1634 50 1621 25 
Q 1609 0 1550 0 
L 288 0 
z
M 1931 1678 
L 3359 1678 
L 3169 3750 
L 1931 1678 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-4c" d="M 300 0 
Q 238 0 238 84 
Q 241 100 250 139 
Q 259 178 276 201 
Q 294 225 319 225 
Q 709 225 863 269 
Q 947 297 984 441 
L 1863 3956 
Q 1875 4019 1875 4044 
Q 1875 4113 1797 4122 
Q 1678 4147 1338 4147 
Q 1275 4147 1275 4231 
Q 1297 4313 1309 4342 
Q 1322 4372 1381 4372 
L 3272 4372 
Q 3328 4372 3328 4288 
Q 3319 4222 3306 4184 
Q 3294 4147 3244 4147 
Q 2772 4147 2613 4116 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1516 338 1516 275 
Q 1516 225 1734 225 
L 2328 225 
Q 2831 225 3143 425 
Q 3456 625 3606 876 
Q 3756 1128 3857 1398 
Q 3959 1669 4006 1678 
L 4063 1678 
Q 4128 1678 4128 1594 
L 3559 44 
Q 3550 0 3500 0 
L 300 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-42" d="M 319 0 
Q 256 0 256 84 
Q 259 100 268 137 
Q 278 175 293 200 
Q 309 225 341 225 
Q 522 225 656 234 
Q 791 244 884 269 
Q 959 297 1006 441 
L 1881 3956 
Q 1894 4019 1894 4044 
Q 1894 4113 1819 4122 
Q 1697 4147 1356 4147 
Q 1294 4147 1294 4231 
Q 1297 4247 1306 4286 
Q 1316 4325 1333 4348 
Q 1350 4372 1375 4372 
L 3669 4372 
Q 3878 4372 4083 4320 
Q 4288 4269 4461 4156 
Q 4634 4044 4736 3876 
Q 4838 3709 4838 3488 
Q 4838 3247 4714 3040 
Q 4591 2834 4395 2681 
Q 4200 2528 3973 2429 
Q 3747 2331 3500 2284 
Q 3675 2284 3854 2215 
Q 4034 2147 4175 2028 
Q 4316 1909 4402 1743 
Q 4488 1578 4488 1388 
Q 4488 1003 4219 684 
Q 3950 366 3542 183 
Q 3134 0 2753 0 
L 319 0 
z
M 1497 275 
Q 1497 225 1716 225 
L 2631 225 
Q 2944 225 3231 398 
Q 3519 572 3692 859 
Q 3866 1147 3866 1459 
Q 3866 1650 3786 1820 
Q 3706 1991 3556 2089 
Q 3406 2188 3213 2188 
L 1966 2188 
L 1522 416 
Q 1497 328 1497 275 
z
M 2009 2356 
L 2981 2356 
Q 3288 2356 3577 2512 
Q 3866 2669 4048 2937 
Q 4231 3206 4231 3506 
Q 4231 3784 4057 3965 
Q 3884 4147 3609 4147 
L 2731 4147 
Q 2559 4147 2500 4115 
Q 2441 4084 2400 3928 
L 2009 2356 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-43" transform="translate(0 0.939688)"/>
    <use xlink:href="#Cmmi10-77" transform="translate(71.386719 -16.066562) scale(0.7)"/>
    <use xlink:href="#Cmmi10-70" transform="translate(121.425781 -16.066562) scale(0.7)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(180.566797 0.939688)"/>
    <use xlink:href="#Cmmi10-41" transform="translate(279.810938 50.895313) scale(0.7)"/>
    <use xlink:href="#Cmmi10-77" transform="translate(332.310938 38.990938) scale(0.49)"/>
    <use xlink:href="#Cmmi10-4c" transform="translate(275.810938 -40.629062) scale(0.7)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(323.423242 -40.629062) scale(0.7)"/>
    <path d="M 275.810938 13.439688 
L 275.810938 19.689688 
L 376.470117 19.689688 
L 376.470117 13.439688 
L 275.810938 13.439688 
z
"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0112", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="13.8" height="14.49375" viewBox="0 0 13.8 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 13.8 14.49375 
L 13.8 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-49" d="M 269 0 
Q 206 0 206 84 
Q 231 225 288 225 
Q 666 225 800 250 
Q 947 284 984 441 
L 1863 3956 
Q 1875 4019 1875 4038 
Q 1875 4078 1854 4095 
Q 1834 4113 1791 4122 
Q 1663 4147 1306 4147 
Q 1241 4147 1241 4231 
Q 1263 4313 1275 4342 
Q 1288 4372 1350 4372 
L 3138 4372 
Q 3200 4372 3200 4288 
Q 3197 4272 3187 4234 
Q 3178 4197 3162 4172 
Q 3147 4147 3116 4147 
Q 2741 4147 2597 4122 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1528 338 1528 331 
Q 1528 316 1533 302 
Q 1538 288 1552 277 
Q 1566 266 1580 261 
Q 1594 256 1613 250 
Q 1734 225 2100 225 
Q 2163 225 2163 141 
Q 2141 50 2128 25 
Q 2116 0 2053 0 
L 269 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-78" d="M 500 184 
Q 613 97 819 97 
Q 1019 97 1172 289 
Q 1325 481 1381 709 
L 1672 1844 
Q 1741 2153 1741 2266 
Q 1741 2425 1652 2544 
Q 1563 2663 1403 2663 
Q 1200 2663 1022 2536 
Q 844 2409 722 2214 
Q 600 2019 550 1819 
Q 538 1778 500 1778 
L 422 1778 
Q 372 1778 372 1838 
L 372 1856 
Q 434 2094 584 2320 
Q 734 2547 951 2687 
Q 1169 2828 1416 2828 
Q 1650 2828 1839 2703 
Q 2028 2578 2106 2363 
Q 2216 2559 2386 2693 
Q 2556 2828 2759 2828 
Q 2897 2828 3040 2779 
Q 3184 2731 3275 2631 
Q 3366 2531 3366 2381 
Q 3366 2219 3261 2101 
Q 3156 1984 2994 1984 
Q 2891 1984 2822 2050 
Q 2753 2116 2753 2216 
Q 2753 2350 2845 2451 
Q 2938 2553 3066 2572 
Q 2950 2663 2747 2663 
Q 2541 2663 2389 2472 
Q 2238 2281 2175 2047 
L 1894 916 
Q 1825 659 1825 494 
Q 1825 331 1917 214 
Q 2009 97 2163 97 
Q 2463 97 2698 361 
Q 2934 625 3009 941 
Q 3022 978 3059 978 
L 3138 978 
Q 3163 978 3178 961 
Q 3194 944 3194 922 
Q 3194 916 3188 903 
Q 3097 522 2806 225 
Q 2516 -72 2150 -72 
Q 1916 -72 1727 54 
Q 1538 181 1459 397 
Q 1359 209 1182 68 
Q 1006 -72 806 -72 
Q 669 -72 523 -23 
Q 378 25 287 125 
Q 197 225 197 378 
Q 197 528 301 651 
Q 406 775 563 775 
Q 669 775 741 711 
Q 813 647 813 544 
Q 813 409 723 309 
Q 634 209 500 184 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-49" transform="translate(0 0.6875)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(43.896484 -16.31875) scale(0.7)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0113", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="27.36" height="14.49375" viewBox="0 0 27.36 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 27.36 14.49375 
L 27.36 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-49" d="M 269 0 
Q 206 0 206 84 
Q 231 225 288 225 
Q 666 225 800 250 
Q 947 284 984 441 
L 1863 3956 
Q 1875 4019 1875 4038 
Q 1875 4078 1854 4095 
Q 1834 4113 1791 4122 
Q 1663 4147 1306 4147 
Q 1241 4147 1241 4231 
Q 1263 4313 1275 4342 
Q 1288 4372 1350 4372 
L 3138 4372 
Q 3200 4372 3200 4288 
Q 3197 4272 3187 4234 
Q 3178 4197 3162 4172 
Q 3147 4147 3116 4147 
Q 2741 4147 2597 4122 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1528 338 1528 331 
Q 1528 316 1533 302 
Q 1538 288 1552 277 
Q 1566 266 1580 261 
Q 1594 256 1613 250 
Q 1734 225 2100 225 
Q 2163 225 2163 141 
Q 2141 50 2128 25 
Q 2116 0 2053 0 
L 269 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-78" d="M 500 184 
Q 613 97 819 97 
Q 1019 97 1172 289 
Q 1325 481 1381 709 
L 1672 1844 
Q 1741 2153 1741 2266 
Q 1741 2425 1652 2544 
Q 1563 2663 1403 2663 
Q 1200 2663 1022 2536 
Q 844 2409 722 2214 
Q 600 2019 550 1819 
Q 538 1778 500 1778 
L 422 1778 
Q 372 1778 372 1838 
L 372 1856 
Q 434 2094 584 2320 
Q 734 2547 951 2687 
Q 1169 2828 1416 2828 
Q 1650 2828 1839 2703 
Q 2028 2578 2106 2363 
Q 2216 2559 2386 2693 
Q 2556 2828 2759 2828 
Q 2897 2828 3040 2779 
Q 3184 2731 3275 2631 
Q 3366 2531 3366 2381 
Q 3366 2219 3261 2101 
Q 3156 1984 2994 1984 
Q 2891 1984 2822 2050 
Q 2753 2116 2753 2216 
Q 2753 2350 2845 2451 
Q 2938 2553 3066 2572 
Q 2950 2663 2747 2663 
Q 2541 2663 2389 2472 
Q 2238 2281 2175 2047 
L 1894 916 
Q 1825 659 1825 494 
Q 1825 331 1917 214 
Q 2009 97 2163 97 
Q 2463 97 2698 361 
Q 2934 625 3009 941 
Q 3022 978 3059 978 
L 3138 978 
Q 3163 978 3178 961 
Q 3194 944 3194 922 
Q 3194 916 3188 903 
Q 3097 522 2806 225 
Q 2516 -72 2150 -72 
Q 1916 -72 1727 54 
Q 1538 181 1459 397 
Q 1359 209 1182 68 
Q 1006 -72 806 -72 
Q 669 -72 523 -23 
Q 378 25 287 125 
Q 197 225 197 378 
Q 197 528 301 651 
Q 406 775 563 775 
Q 669 775 741 711 
Q 813 647 813 544 
Q 813 409 723 309 
Q 634 209 500 184 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-2f" d="M 1466 -72 
Q 947 -72 653 379 
Q 359 831 359 1381 
Q 359 1725 487 2059 
Q 616 2394 872 2611 
Q 1128 2828 1484 2828 
Q 1891 2828 2234 2587 
Q 2578 2347 2822 1966 
L 2963 1753 
Q 3200 2222 3562 2525 
Q 3925 2828 4397 2828 
Q 4519 2828 4616 2803 
L 4622 2606 
Q 4534 2625 4453 2625 
Q 4144 2625 3889 2465 
Q 3634 2306 3440 2051 
Q 3247 1797 3122 1503 
L 3419 1050 
Q 3563 822 3709 644 
Q 3856 466 4048 342 
Q 4241 219 4469 219 
Q 4516 219 4622 231 
L 4622 -38 
Q 4469 -72 4378 -72 
Q 3978 -72 3628 173 
Q 3278 419 3041 794 
L 2900 1006 
Q 2747 706 2539 464 
Q 2331 222 2057 75 
Q 1784 -72 1466 -72 
z
M 1409 134 
Q 1859 134 2196 457 
Q 2534 781 2741 1253 
L 2444 1709 
Q 2219 2075 1967 2308 
Q 1716 2541 1394 2541 
Q 1113 2541 917 2364 
Q 722 2188 623 1917 
Q 525 1647 525 1375 
Q 525 1097 620 808 
Q 716 519 916 326 
Q 1116 134 1409 134 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-49" transform="translate(0 0.6875)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(43.896484 -16.31875) scale(0.7)"/>
    <use xlink:href="#Cmsy10-2f" transform="translate(107.788477 0.6875)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0114", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="15.12" height="14.49375" viewBox="0 0 15.12 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 15.12 14.49375 
L 15.12 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-43" d="M 934 1381 
Q 934 997 1082 705 
Q 1231 413 1514 248 
Q 1797 84 2181 84 
Q 2584 84 2957 290 
Q 3331 497 3595 842 
Q 3859 1188 3956 1575 
Q 3969 1613 4006 1613 
L 4084 1613 
Q 4109 1613 4125 1595 
Q 4141 1578 4141 1556 
Q 4141 1550 4134 1538 
Q 4025 1094 3711 705 
Q 3397 316 2959 87 
Q 2522 -141 2059 -141 
Q 1559 -141 1162 84 
Q 766 309 545 709 
Q 325 1109 325 1613 
Q 325 2150 565 2676 
Q 806 3203 1212 3614 
Q 1619 4025 2139 4269 
Q 2659 4513 3194 4513 
Q 3406 4513 3600 4448 
Q 3794 4384 3959 4253 
Q 4125 4122 4231 3950 
L 4738 4500 
Q 4738 4513 4769 4513 
L 4806 4513 
Q 4831 4513 4847 4491 
Q 4863 4469 4863 4447 
L 4428 2719 
Q 4428 2675 4378 2675 
L 4263 2675 
Q 4213 2675 4213 2747 
Q 4238 2888 4238 3084 
Q 4238 3397 4131 3673 
Q 4025 3950 3801 4119 
Q 3578 4288 3256 4288 
Q 2734 4288 2300 4025 
Q 1866 3763 1564 3336 
Q 1263 2909 1098 2389 
Q 934 1869 934 1381 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-69" d="M 500 459 
Q 500 578 550 709 
L 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
L 997 672 
Q 909 459 909 288 
Q 909 97 1056 97 
Q 1306 97 1473 364 
Q 1641 631 1709 941 
Q 1722 978 1759 978 
L 1838 978 
Q 1863 978 1878 961 
Q 1894 944 1894 922 
Q 1894 916 1888 903 
Q 1800 541 1583 234 
Q 1366 -72 1044 -72 
Q 819 -72 659 83 
Q 500 238 500 459 
z
M 1222 3878 
Q 1222 4013 1334 4122 
Q 1447 4231 1581 4231 
Q 1691 4231 1761 4164 
Q 1831 4097 1831 3994 
Q 1831 3850 1717 3742 
Q 1603 3634 1466 3634 
Q 1363 3634 1292 3704 
Q 1222 3775 1222 3878 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-43" transform="translate(0 0.484375)"/>
    <use xlink:href="#Cmmi10-69" transform="translate(71.386719 -16.521875) scale(0.7)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0115", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="40.68" height="14.88" viewBox="0 0 40.68 14.88" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.88 
L 40.68 14.88 
L 40.68 -0 
L 0 -0 
L 0 14.88 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.44) scale(0.12 -0.12)">
    <defs>
     <path id="Cmr10-31" d="M 594 0 
L 594 225 
Q 1394 225 1394 428 
L 1394 3788 
Q 1063 3628 556 3628 
L 556 3853 
Q 1341 3853 1741 4263 
L 1831 4263 
Q 1853 4263 1873 4245 
Q 1894 4228 1894 4206 
L 1894 428 
Q 1894 225 2694 225 
L 2694 0 
L 594 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-a1" d="M 653 1472 
Q 600 1472 565 1512 
Q 531 1553 531 1600 
Q 531 1647 565 1687 
Q 600 1728 653 1728 
L 4325 1728 
Q 4375 1728 4408 1687 
Q 4441 1647 4441 1600 
Q 4441 1553 4408 1512 
Q 4375 1472 4325 1472 
L 653 1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-6a" d="M 763 -1484 
L 763 4684 
Q 763 4734 800 4767 
Q 838 4800 891 4800 
Q 938 4800 978 4767 
Q 1019 4734 1019 4684 
L 1019 -1484 
Q 1019 -1534 978 -1567 
Q 938 -1600 891 -1600 
Q 838 -1600 800 -1567 
Q 763 -1534 763 -1484 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-bb" d="M 1044 -997 
Q 1053 -922 1131 -922 
Q 1138 -922 1252 -984 
Q 1366 -1047 1503 -1097 
Q 1641 -1147 1778 -1147 
Q 1897 -1147 1978 -1045 
Q 2059 -944 2059 -825 
Q 2059 -656 1881 -588 
L 794 -166 
Q 513 -56 330 161 
Q 147 378 147 653 
Q 147 900 278 1167 
Q 409 1434 615 1651 
Q 822 1869 1056 2003 
Q 869 2116 764 2292 
Q 659 2469 659 2681 
Q 659 2906 751 3100 
Q 844 3294 1003 3453 
Q 1163 3613 1359 3723 
Q 1556 3834 1759 3891 
Q 1728 4022 1728 4128 
Q 1728 4475 1863 4475 
Q 1897 4475 1922 4450 
Q 1947 4425 1947 4391 
Q 1947 4359 1930 4253 
Q 1913 4147 1913 4122 
Q 1913 4013 1941 3928 
Q 2106 3963 2259 3963 
Q 2847 3963 2847 3781 
Q 2847 3566 2194 3566 
Q 1994 3566 1869 3700 
Q 1684 3606 1528 3434 
Q 1372 3263 1284 3052 
Q 1197 2841 1197 2625 
Q 1197 2325 1369 2144 
Q 1597 2222 1825 2222 
Q 2413 2222 2413 2041 
Q 2413 1825 1759 1825 
Q 1494 1825 1259 1906 
Q 975 1753 737 1440 
Q 500 1128 500 838 
Q 500 650 636 508 
Q 772 366 972 281 
L 2106 -159 
Q 2253 -216 2345 -339 
Q 2438 -463 2438 -622 
Q 2438 -884 2236 -1098 
Q 2034 -1313 1772 -1313 
Q 1691 -1313 1506 -1269 
Q 1322 -1225 1183 -1153 
Q 1044 -1081 1044 -997 
z
M 1563 2022 
Q 1647 1991 1772 1991 
Q 2081 1991 2216 2028 
Q 2094 2053 1819 2053 
Q 1709 2053 1563 2022 
z
M 2053 3769 
Q 2109 3731 2209 3731 
Q 2516 3731 2650 3769 
L 2053 3769 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-6e" d="M 494 109 
Q 494 147 500 166 
L 978 2075 
Q 1025 2253 1025 2388 
Q 1025 2663 838 2663 
Q 638 2663 541 2423 
Q 444 2184 353 1819 
Q 353 1800 334 1789 
Q 316 1778 300 1778 
L 225 1778 
Q 203 1778 187 1801 
Q 172 1825 172 1844 
Q 241 2122 305 2315 
Q 369 2509 505 2668 
Q 641 2828 844 2828 
Q 1084 2828 1268 2676 
Q 1453 2525 1453 2291 
Q 1644 2541 1900 2684 
Q 2156 2828 2444 2828 
Q 2672 2828 2837 2750 
Q 3003 2672 3095 2514 
Q 3188 2356 3188 2138 
Q 3188 1875 3070 1503 
Q 2953 1131 2778 672 
Q 2688 463 2688 288 
Q 2688 97 2834 97 
Q 3084 97 3251 365 
Q 3419 634 3488 941 
Q 3500 978 3541 978 
L 3616 978 
Q 3641 978 3658 962 
Q 3675 947 3675 922 
Q 3675 916 3669 903 
Q 3581 541 3364 234 
Q 3147 -72 2822 -72 
Q 2597 -72 2437 83 
Q 2278 238 2278 459 
Q 2278 578 2328 709 
Q 2409 919 2514 1209 
Q 2619 1500 2686 1765 
Q 2753 2031 2753 2234 
Q 2753 2413 2679 2538 
Q 2606 2663 2431 2663 
Q 2197 2663 2000 2559 
Q 1803 2456 1656 2286 
Q 1509 2116 1388 1881 
L 953 141 
Q 931 53 854 -9 
Q 778 -72 684 -72 
Q 606 -72 550 -22 
Q 494 28 494 109 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmr10-31"/>
    <use xlink:href="#Cmsy10-a1" transform="translate(67.558594 0)"/>
    <use xlink:href="#Cmsy10-6a" transform="translate(162.802734 0)"/>
    <use xlink:href="#Cmmi10-bb" transform="translate(190.488281 0)"/>
    <use xlink:href="#Cmsy10-6a" transform="translate(234.189453 0)"/>
    <use xlink:href="#Cmmi10-6e" transform="translate(266.339141 38.264063) scale(0.7)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0116", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="13.8" height="14.49375" viewBox="0 0 13.8 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 13.8 14.49375 
L 13.8 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-49" d="M 269 0 
Q 206 0 206 84 
Q 231 225 288 225 
Q 666 225 800 250 
Q 947 284 984 441 
L 1863 3956 
Q 1875 4019 1875 4038 
Q 1875 4078 1854 4095 
Q 1834 4113 1791 4122 
Q 1663 4147 1306 4147 
Q 1241 4147 1241 4231 
Q 1263 4313 1275 4342 
Q 1288 4372 1350 4372 
L 3138 4372 
Q 3200 4372 3200 4288 
Q 3197 4272 3187 4234 
Q 3178 4197 3162 4172 
Q 3147 4147 3116 4147 
Q 2741 4147 2597 4122 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1528 338 1528 331 
Q 1528 316 1533 302 
Q 1538 288 1552 277 
Q 1566 266 1580 261 
Q 1594 256 1613 250 
Q 1734 225 2100 225 
Q 2163 225 2163 141 
Q 2141 50 2128 25 
Q 2116 0 2053 0 
L 269 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-78" d="M 500 184 
Q 613 97 819 97 
Q 1019 97 1172 289 
Q 1325 481 1381 709 
L 1672 1844 
Q 1741 2153 1741 2266 
Q 1741 2425 1652 2544 
Q 1563 2663 1403 2663 
Q 1200 2663 1022 2536 
Q 844 2409 722 2214 
Q 600 2019 550 1819 
Q 538 1778 500 1778 
L 422 1778 
Q 372 1778 372 1838 
L 372 1856 
Q 434 2094 584 2320 
Q 734 2547 951 2687 
Q 1169 2828 1416 2828 
Q 1650 2828 1839 2703 
Q 2028 2578 2106 2363 
Q 2216 2559 2386 2693 
Q 2556 2828 2759 2828 
Q 2897 2828 3040 2779 
Q 3184 2731 3275 2631 
Q 3366 2531 3366 2381 
Q 3366 2219 3261 2101 
Q 3156 1984 2994 1984 
Q 2891 1984 2822 2050 
Q 2753 2116 2753 2216 
Q 2753 2350 2845 2451 
Q 2938 2553 3066 2572 
Q 2950 2663 2747 2663 
Q 2541 2663 2389 2472 
Q 2238 2281 2175 2047 
L 1894 916 
Q 1825 659 1825 494 
Q 1825 331 1917 214 
Q 2009 97 2163 97 
Q 2463 97 2698 361 
Q 2934 625 3009 941 
Q 3022 978 3059 978 
L 3138 978 
Q 3163 978 3178 961 
Q 3194 944 3194 922 
Q 3194 916 3188 903 
Q 3097 522 2806 225 
Q 2516 -72 2150 -72 
Q 1916 -72 1727 54 
Q 1538 181 1459 397 
Q 1359 209 1182 68 
Q 1006 -72 806 -72 
Q 669 -72 523 -23 
Q 378 25 287 125 
Q 197 225 197 378 
Q 197 528 301 651 
Q 406 775 563 775 
Q 669 775 741 711 
Q 813 647 813 544 
Q 813 409 723 309 
Q 634 209 500 184 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-49" transform="translate(0 0.6875)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(43.896484 -16.31875) scale(0.7)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0117", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="64.08" height="14.88" viewBox="0 0 64.08 14.88" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.88 
L 64.08 14.88 
L 64.08 -0 
L 0 -0 
L 0 14.88 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.44) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-42" d="M 319 0 
Q 256 0 256 84 
Q 259 100 268 137 
Q 278 175 293 200 
Q 309 225 341 225 
Q 522 225 656 234 
Q 791 244 884 269 
Q 959 297 1006 441 
L 1881 3956 
Q 1894 4019 1894 4044 
Q 1894 4113 1819 4122 
Q 1697 4147 1356 4147 
Q 1294 4147 1294 4231 
Q 1297 4247 1306 4286 
Q 1316 4325 1333 4348 
Q 1350 4372 1375 4372 
L 3669 4372 
Q 3878 4372 4083 4320 
Q 4288 4269 4461 4156 
Q 4634 4044 4736 3876 
Q 4838 3709 4838 3488 
Q 4838 3247 4714 3040 
Q 4591 2834 4395 2681 
Q 4200 2528 3973 2429 
Q 3747 2331 3500 2284 
Q 3675 2284 3854 2215 
Q 4034 2147 4175 2028 
Q 4316 1909 4402 1743 
Q 4488 1578 4488 1388 
Q 4488 1003 4219 684 
Q 3950 366 3542 183 
Q 3134 0 2753 0 
L 319 0 
z
M 1497 275 
Q 1497 225 1716 225 
L 2631 225 
Q 2944 225 3231 398 
Q 3519 572 3692 859 
Q 3866 1147 3866 1459 
Q 3866 1650 3786 1820 
Q 3706 1991 3556 2089 
Q 3406 2188 3213 2188 
L 1966 2188 
L 1522 416 
Q 1497 328 1497 275 
z
M 2009 2356 
L 2981 2356 
Q 3288 2356 3577 2512 
Q 3866 2669 4048 2937 
Q 4231 3206 4231 3506 
Q 4231 3784 4057 3965 
Q 3884 4147 3609 4147 
L 2731 4147 
Q 2559 4147 2500 4115 
Q 2441 4084 2400 3928 
L 2009 2356 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-4d" d="M 325 0 
Q 263 0 263 84 
Q 266 100 275 137 
Q 284 175 300 200 
Q 316 225 347 225 
Q 956 225 1056 616 
L 1888 3956 
Q 1900 4019 1900 4044 
Q 1900 4113 1825 4122 
Q 1703 4147 1363 4147 
Q 1300 4147 1300 4231 
Q 1303 4247 1312 4286 
Q 1322 4325 1339 4348 
Q 1356 4372 1381 4372 
L 2509 4372 
Q 2581 4372 2591 4300 
L 3091 634 
L 5422 4300 
Q 5466 4372 5544 4372 
L 6631 4372 
Q 6694 4372 6694 4288 
Q 6691 4272 6681 4233 
Q 6672 4194 6655 4170 
Q 6638 4147 6613 4147 
Q 6222 4147 6069 4103 
Q 5984 4075 5947 3928 
L 5069 416 
Q 5056 353 5056 325 
Q 5056 300 5064 283 
Q 5072 266 5086 261 
Q 5100 256 5131 250 
Q 5253 225 5594 225 
Q 5656 225 5656 141 
Q 5634 50 5621 25 
Q 5609 0 5550 0 
L 3878 0 
Q 3816 0 3816 84 
Q 3819 100 3828 139 
Q 3838 178 3855 201 
Q 3872 225 3897 225 
Q 4288 225 4441 269 
Q 4525 297 4563 441 
L 5484 4147 
L 2900 72 
Q 2863 0 2772 0 
Q 2691 0 2681 72 
L 2138 4097 
L 1259 588 
Q 1253 572 1250 548 
Q 1247 525 1241 494 
Q 1241 328 1386 276 
Q 1531 225 1741 225 
Q 1806 225 1806 141 
Q 1784 56 1770 28 
Q 1756 0 1697 0 
L 325 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-49" d="M 269 0 
Q 206 0 206 84 
Q 231 225 288 225 
Q 666 225 800 250 
Q 947 284 984 441 
L 1863 3956 
Q 1875 4019 1875 4038 
Q 1875 4078 1854 4095 
Q 1834 4113 1791 4122 
Q 1663 4147 1306 4147 
Q 1241 4147 1241 4231 
Q 1263 4313 1275 4342 
Q 1288 4372 1350 4372 
L 3138 4372 
Q 3200 4372 3200 4288 
Q 3197 4272 3187 4234 
Q 3178 4197 3162 4172 
Q 3147 4147 3116 4147 
Q 2741 4147 2597 4122 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1528 338 1528 331 
Q 1528 316 1533 302 
Q 1538 288 1552 277 
Q 1566 266 1580 261 
Q 1594 256 1613 250 
Q 1734 225 2100 225 
Q 2163 225 2163 141 
Q 2141 50 2128 25 
Q 2116 0 2053 0 
L 269 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-78" d="M 500 184 
Q 613 97 819 97 
Q 1019 97 1172 289 
Q 1325 481 1381 709 
L 1672 1844 
Q 1741 2153 1741 2266 
Q 1741 2425 1652 2544 
Q 1563 2663 1403 2663 
Q 1200 2663 1022 2536 
Q 844 2409 722 2214 
Q 600 2019 550 1819 
Q 538 1778 500 1778 
L 422 1778 
Q 372 1778 372 1838 
L 372 1856 
Q 434 2094 584 2320 
Q 734 2547 951 2687 
Q 1169 2828 1416 2828 
Q 1650 2828 1839 2703 
Q 2028 2578 2106 2363 
Q 2216 2559 2386 2693 
Q 2556 2828 2759 2828 
Q 2897 2828 3040 2779 
Q 3184 2731 3275 2631 
Q 3366 2531 3366 2381 
Q 3366 2219 3261 2101 
Q 3156 1984 2994 1984 
Q 2891 1984 2822 2050 
Q 2753 2116 2753 2216 
Q 2753 2350 2845 2451 
Q 2938 2553 3066 2572 
Q 2950 2663 2747 2663 
Q 2541 2663 2389 2472 
Q 2238 2281 2175 2047 
L 1894 916 
Q 1825 659 1825 494 
Q 1825 331 1917 214 
Q 2009 97 2163 97 
Q 2463 97 2698 361 
Q 2934 625 3009 941 
Q 3022 978 3059 978 
L 3138 978 
Q 3163 978 3178 961 
Q 3194 944 3194 922 
Q 3194 916 3188 903 
Q 3097 522 2806 225 
Q 2516 -72 2150 -72 
Q 1916 -72 1727 54 
Q 1538 181 1459 397 
Q 1359 209 1182 68 
Q 1006 -72 806 -72 
Q 669 -72 523 -23 
Q 378 25 287 125 
Q 197 225 197 378 
Q 197 528 301 651 
Q 406 775 563 775 
Q 669 775 741 711 
Q 813 647 813 544 
Q 813 409 723 309 
Q 634 209 500 184 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3d" d="M 359 -1472 
Q 359 -1453 366 -1447 
L 2591 4722 
Q 2603 4759 2634 4779 
Q 2666 4800 2706 4800 
Q 2763 4800 2798 4765 
Q 2834 4731 2834 4672 
L 2834 4647 
L 609 -1522 
Q 572 -1600 488 -1600 
Q 434 -1600 396 -1562 
Q 359 -1525 359 -1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmsy10-72" d="M 2503 -141 
L 300 4300 
Q 300 4306 298 4311 
Q 297 4316 294 4319 
Q 294 4372 347 4372 
L 4978 4372 
Q 5031 4372 5031 4319 
Q 5031 4313 5029 4309 
Q 5028 4306 5025 4300 
L 2822 -141 
Q 2791 -213 2706 -213 
L 2619 -213 
Q 2534 -213 2503 -141 
z
M 2847 416 
L 4569 3891 
L 1125 3891 
L 2847 416 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-42"/>
    <use xlink:href="#Cmmi10-4d" transform="translate(75.78125 0)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(190.361328 0)"/>
    <use xlink:href="#Cmmi10-49" transform="translate(285.605469 0)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(329.501953 -17.00625) scale(0.7)"/>
    <use xlink:href="#Cmmi10-3d" transform="translate(375.835352 0)"/>
    <use xlink:href="#Cmsy10-72" transform="translate(425.835352 0)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0118", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="13.8" height="14.49375" viewBox="0 0 13.8 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 13.8 14.49375 
L 13.8 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-49" d="M 269 0 
Q 206 0 206 84 
Q 231 225 288 225 
Q 666 225 800 250 
Q 947 284 984 441 
L 1863 3956 
Q 1875 4019 1875 4038 
Q 1875 4078 1854 4095 
Q 1834 4113 1791 4122 
Q 1663 4147 1306 4147 
Q 1241 4147 1241 4231 
Q 1263 4313 1275 4342 
Q 1288 4372 1350 4372 
L 3138 4372 
Q 3200 4372 3200 4288 
Q 3197 4272 3187 4234 
Q 3178 4197 3162 4172 
Q 3147 4147 3116 4147 
Q 2741 4147 2597 4122 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1528 338 1528 331 
Q 1528 316 1533 302 
Q 1538 288 1552 277 
Q 1566 266 1580 261 
Q 1594 256 1613 250 
Q 1734 225 2100 225 
Q 2163 225 2163 141 
Q 2141 50 2128 25 
Q 2116 0 2053 0 
L 269 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-78" d="M 500 184 
Q 613 97 819 97 
Q 1019 97 1172 289 
Q 1325 481 1381 709 
L 1672 1844 
Q 1741 2153 1741 2266 
Q 1741 2425 1652 2544 
Q 1563 2663 1403 2663 
Q 1200 2663 1022 2536 
Q 844 2409 722 2214 
Q 600 2019 550 1819 
Q 538 1778 500 1778 
L 422 1778 
Q 372 1778 372 1838 
L 372 1856 
Q 434 2094 584 2320 
Q 734 2547 951 2687 
Q 1169 2828 1416 2828 
Q 1650 2828 1839 2703 
Q 2028 2578 2106 2363 
Q 2216 2559 2386 2693 
Q 2556 2828 2759 2828 
Q 2897 2828 3040 2779 
Q 3184 2731 3275 2631 
Q 3366 2531 3366 2381 
Q 3366 2219 3261 2101 
Q 3156 1984 2994 1984 
Q 2891 1984 2822 2050 
Q 2753 2116 2753 2216 
Q 2753 2350 2845 2451 
Q 2938 2553 3066 2572 
Q 2950 2663 2747 2663 
Q 2541 2663 2389 2472 
Q 2238 2281 2175 2047 
L 1894 916 
Q 1825 659 1825 494 
Q 1825 331 1917 214 
Q 2009 97 2163 97 
Q 2463 97 2698 361 
Q 2934 625 3009 941 
Q 3022 978 3059 978 
L 3138 978 
Q 3163 978 3178 961 
Q 3194 944 3194 922 
Q 3194 916 3188 903 
Q 3097 522 2806 225 
Q 2516 -72 2150 -72 
Q 1916 -72 1727 54 
Q 1538 181 1459 397 
Q 1359 209 1182 68 
Q 1006 -72 806 -72 
Q 669 -72 523 -23 
Q 378 25 287 125 
Q 197 225 197 378 
Q 197 528 301 651 
Q 406 775 563 775 
Q 669 775 741 711 
Q 813 647 813 544 
Q 813 409 723 309 
Q 634 209 500 184 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-49" transform="translate(0 0.6875)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(43.896484 -16.31875) scale(0.7)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0119", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="13.8" height="14.49375" viewBox="0 0 13.8 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 13.8 14.49375 
L 13.8 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-49" d="M 269 0 
Q 206 0 206 84 
Q 231 225 288 225 
Q 666 225 800 250 
Q 947 284 984 441 
L 1863 3956 
Q 1875 4019 1875 4038 
Q 1875 4078 1854 4095 
Q 1834 4113 1791 4122 
Q 1663 4147 1306 4147 
Q 1241 4147 1241 4231 
Q 1263 4313 1275 4342 
Q 1288 4372 1350 4372 
L 3138 4372 
Q 3200 4372 3200 4288 
Q 3197 4272 3187 4234 
Q 3178 4197 3162 4172 
Q 3147 4147 3116 4147 
Q 2741 4147 2597 4122 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1528 338 1528 331 
Q 1528 316 1533 302 
Q 1538 288 1552 277 
Q 1566 266 1580 261 
Q 1594 256 1613 250 
Q 1734 225 2100 225 
Q 2163 225 2163 141 
Q 2141 50 2128 25 
Q 2116 0 2053 0 
L 269 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-78" d="M 500 184 
Q 613 97 819 97 
Q 1019 97 1172 289 
Q 1325 481 1381 709 
L 1672 1844 
Q 1741 2153 1741 2266 
Q 1741 2425 1652 2544 
Q 1563 2663 1403 2663 
Q 1200 2663 1022 2536 
Q 844 2409 722 2214 
Q 600 2019 550 1819 
Q 538 1778 500 1778 
L 422 1778 
Q 372 1778 372 1838 
L 372 1856 
Q 434 2094 584 2320 
Q 734 2547 951 2687 
Q 1169 2828 1416 2828 
Q 1650 2828 1839 2703 
Q 2028 2578 2106 2363 
Q 2216 2559 2386 2693 
Q 2556 2828 2759 2828 
Q 2897 2828 3040 2779 
Q 3184 2731 3275 2631 
Q 3366 2531 3366 2381 
Q 3366 2219 3261 2101 
Q 3156 1984 2994 1984 
Q 2891 1984 2822 2050 
Q 2753 2116 2753 2216 
Q 2753 2350 2845 2451 
Q 2938 2553 3066 2572 
Q 2950 2663 2747 2663 
Q 2541 2663 2389 2472 
Q 2238 2281 2175 2047 
L 1894 916 
Q 1825 659 1825 494 
Q 1825 331 1917 214 
Q 2009 97 2163 97 
Q 2463 97 2698 361 
Q 2934 625 3009 941 
Q 3022 978 3059 978 
L 3138 978 
Q 3163 978 3178 961 
Q 3194 944 3194 922 
Q 3194 916 3188 903 
Q 3097 522 2806 225 
Q 2516 -72 2150 -72 
Q 1916 -72 1727 54 
Q 1538 181 1459 397 
Q 1359 209 1182 68 
Q 1006 -72 806 -72 
Q 669 -72 523 -23 
Q 378 25 287 125 
Q 197 225 197 378 
Q 197 528 301 651 
Q 406 775 563 775 
Q 669 775 741 711 
Q 813 647 813 544 
Q 813 409 723 309 
Q 634 209 500 184 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-49" transform="translate(0 0.6875)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(43.896484 -16.31875) scale(0.7)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0120", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="33" height="14.88" viewBox="0 0 33 14.88" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.88 
L 33 14.88 
L 33 -0 
L 0 -0 
L 0 14.88 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.44) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-49" d="M 269 0 
Q 206 0 206 84 
Q 231 225 288 225 
Q 666 225 800 250 
Q 947 284 984 441 
L 1863 3956 
Q 1875 4019 1875 4038 
Q 1875 4078 1854 4095 
Q 1834 4113 1791 4122 
Q 1663 4147 1306 4147 
Q 1241 4147 1241 4231 
Q 1263 4313 1275 4342 
Q 1288 4372 1350 4372 
L 3138 4372 
Q 3200 4372 3200 4288 
Q 3197 4272 3187 4234 
Q 3178 4197 3162 4172 
Q 3147 4147 3116 4147 
Q 2741 4147 2597 4122 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1528 338 1528 331 
Q 1528 316 1533 302 
Q 1538 288 1552 277 
Q 1566 266 1580 261 
Q 1594 256 1613 250 
Q 1734 225 2100 225 
Q 2163 225 2163 141 
Q 2141 50 2128 25 
Q 2116 0 2053 0 
L 269 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-78" d="M 500 184 
Q 613 97 819 97 
Q 1019 97 1172 289 
Q 1325 481 1381 709 
L 1672 1844 
Q 1741 2153 1741 2266 
Q 1741 2425 1652 2544 
Q 1563 2663 1403 2663 
Q 1200 2663 1022 2536 
Q 844 2409 722 2214 
Q 600 2019 550 1819 
Q 538 1778 500 1778 
L 422 1778 
Q 372 1778 372 1838 
L 372 1856 
Q 434 2094 584 2320 
Q 734 2547 951 2687 
Q 1169 2828 1416 2828 
Q 1650 2828 1839 2703 
Q 2028 2578 2106 2363 
Q 2216 2559 2386 2693 
Q 2556 2828 2759 2828 
Q 2897 2828 3040 2779 
Q 3184 2731 3275 2631 
Q 3366 2531 3366 2381 
Q 3366 2219 3261 2101 
Q 3156 1984 2994 1984 
Q 2891 1984 2822 2050 
Q 2753 2116 2753 2216 
Q 2753 2350 2845 2451 
Q 2938 2553 3066 2572 
Q 2950 2663 2747 2663 
Q 2541 2663 2389 2472 
Q 2238 2281 2175 2047 
L 1894 916 
Q 1825 659 1825 494 
Q 1825 331 1917 214 
Q 2009 97 2163 97 
Q 2463 97 2698 361 
Q 2934 625 3009 941 
Q 3022 978 3059 978 
L 3138 978 
Q 3163 978 3178 961 
Q 3194 944 3194 922 
Q 3194 916 3188 903 
Q 3097 522 2806 225 
Q 2516 -72 2150 -72 
Q 1916 -72 1727 54 
Q 1538 181 1459 397 
Q 1359 209 1182 68 
Q 1006 -72 806 -72 
Q 669 -72 523 -23 
Q 378 25 287 125 
Q 197 225 197 378 
Q 197 528 301 651 
Q 406 775 563 775 
Q 669 775 741 711 
Q 813 647 813 544 
Q 813 409 723 309 
Q 634 209 500 184 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-28" d="M 1984 -1588 
Q 1628 -1306 1370 -942 
Q 1113 -578 948 -165 
Q 784 247 703 697 
Q 622 1147 622 1600 
Q 622 2059 703 2509 
Q 784 2959 951 3375 
Q 1119 3791 1378 4153 
Q 1638 4516 1984 4788 
Q 1984 4800 2016 4800 
L 2075 4800 
Q 2094 4800 2109 4783 
Q 2125 4766 2125 4744 
Q 2125 4716 2113 4703 
Q 1800 4397 1592 4047 
Q 1384 3697 1257 3301 
Q 1131 2906 1075 2482 
Q 1019 2059 1019 1600 
Q 1019 -434 2106 -1491 
Q 2125 -1509 2125 -1544 
Q 2125 -1559 2108 -1579 
Q 2091 -1600 2075 -1600 
L 2016 -1600 
Q 1984 -1600 1984 -1588 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-44" d="M 313 0 
Q 250 0 250 84 
Q 253 100 262 139 
Q 272 178 289 201 
Q 306 225 331 225 
Q 722 225 878 269 
Q 959 297 997 441 
L 1875 3956 
Q 1888 4019 1888 4044 
Q 1888 4113 1813 4122 
Q 1691 4147 1350 4147 
Q 1288 4147 1288 4231 
Q 1291 4247 1300 4286 
Q 1309 4325 1326 4348 
Q 1344 4372 1369 4372 
L 3669 4372 
Q 4116 4372 4450 4155 
Q 4784 3938 4962 3570 
Q 5141 3203 5141 2759 
Q 5141 2269 4937 1778 
Q 4734 1288 4368 881 
Q 4003 475 3534 237 
Q 3066 0 2572 0 
L 313 0 
z
M 1509 275 
Q 1509 225 1728 225 
L 2472 225 
Q 2828 225 3159 372 
Q 3491 519 3750 775 
Q 3991 1016 4175 1406 
Q 4359 1797 4461 2222 
Q 4563 2647 4563 3003 
Q 4563 3263 4486 3472 
Q 4409 3681 4270 3831 
Q 4131 3981 3922 4064 
Q 3713 4147 3450 4147 
L 2747 4147 
Q 2572 4147 2515 4117 
Q 2459 4088 2413 3928 
L 1538 416 
Q 1509 338 1509 275 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-29" d="M 416 -1600 
Q 359 -1600 359 -1544 
Q 359 -1516 372 -1503 
Q 1466 -434 1466 1600 
Q 1466 3634 384 4691 
Q 359 4706 359 4744 
Q 359 4766 376 4783 
Q 394 4800 416 4800 
L 475 4800 
Q 494 4800 506 4788 
Q 966 4425 1272 3906 
Q 1578 3388 1720 2800 
Q 1863 2213 1863 1600 
Q 1863 1147 1786 708 
Q 1709 269 1542 -157 
Q 1375 -584 1119 -945 
Q 863 -1306 506 -1588 
Q 494 -1600 475 -1600 
L 416 -1600 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-49"/>
    <use xlink:href="#Cmmi10-78" transform="translate(43.896484 -17.00625) scale(0.7)"/>
    <use xlink:href="#Cmr10-28" transform="translate(90.229883 0)"/>
    <use xlink:href="#Cmmi10-44" transform="translate(129.048242 0)"/>
    <use xlink:href="#Cmr10-29" transform="translate(211.763086 0)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0121", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="13.8" height="14.49375" viewBox="0 0 13.8 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 13.8 14.49375 
L 13.8 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-49" d="M 269 0 
Q 206 0 206 84 
Q 231 225 288 225 
Q 666 225 800 250 
Q 947 284 984 441 
L 1863 3956 
Q 1875 4019 1875 4038 
Q 1875 4078 1854 4095 
Q 1834 4113 1791 4122 
Q 1663 4147 1306 4147 
Q 1241 4147 1241 4231 
Q 1263 4313 1275 4342 
Q 1288 4372 1350 4372 
L 3138 4372 
Q 3200 4372 3200 4288 
Q 3197 4272 3187 4234 
Q 3178 4197 3162 4172 
Q 3147 4147 3116 4147 
Q 2741 4147 2597 4122 
Q 2456 4088 2419 3928 
L 1544 416 
Q 1528 338 1528 331 
Q 1528 316 1533 302 
Q 1538 288 1552 277 
Q 1566 266 1580 261 
Q 1594 256 1613 250 
Q 1734 225 2100 225 
Q 2163 225 2163 141 
Q 2141 50 2128 25 
Q 2116 0 2053 0 
L 269 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-78" d="M 500 184 
Q 613 97 819 97 
Q 1019 97 1172 289 
Q 1325 481 1381 709 
L 1672 1844 
Q 1741 2153 1741 2266 
Q 1741 2425 1652 2544 
Q 1563 2663 1403 2663 
Q 1200 2663 1022 2536 
Q 844 2409 722 2214 
Q 600 2019 550 1819 
Q 538 1778 500 1778 
L 422 1778 
Q 372 1778 372 1838 
L 372 1856 
Q 434 2094 584 2320 
Q 734 2547 951 2687 
Q 1169 2828 1416 2828 
Q 1650 2828 1839 2703 
Q 2028 2578 2106 2363 
Q 2216 2559 2386 2693 
Q 2556 2828 2759 2828 
Q 2897 2828 3040 2779 
Q 3184 2731 3275 2631 
Q 3366 2531 3366 2381 
Q 3366 2219 3261 2101 
Q 3156 1984 2994 1984 
Q 2891 1984 2822 2050 
Q 2753 2116 2753 2216 
Q 2753 2350 2845 2451 
Q 2938 2553 3066 2572 
Q 2950 2663 2747 2663 
Q 2541 2663 2389 2472 
Q 2238 2281 2175 2047 
L 1894 916 
Q 1825 659 1825 494 
Q 1825 331 1917 214 
Q 2009 97 2163 97 
Q 2463 97 2698 361 
Q 2934 625 3009 941 
Q 3022 978 3059 978 
L 3138 978 
Q 3163 978 3178 961 
Q 3194 944 3194 922 
Q 3194 916 3188 903 
Q 3097 522 2806 225 
Q 2516 -72 2150 -72 
Q 1916 -72 1727 54 
Q 1538 181 1459 397 
Q 1359 209 1182 68 
Q 1006 -72 806 -72 
Q 669 -72 523 -23 
Q 378 25 287 125 
Q 197 225 197 378 
Q 197 528 301 651 
Q 406 775 563 775 
Q 669 775 741 711 
Q 813 647 813 544 
Q 813 409 723 309 
Q 634 209 500 184 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-49" transform="translate(0 0.6875)"/>
    <use xlink:href="#Cmmi10-78" transform="translate(43.896484 -16.31875) scale(0.7)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0122", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="28.08" height="14.49375" viewBox="0 0 28.08 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 28.08 14.49375 
L 28.08 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-7a" d="M 313 -72 
Q 263 -72 263 -13 
Q 263 19 275 31 
Q 447 328 689 598 
Q 931 869 1239 1145 
Q 1547 1422 1858 1700 
Q 2169 1978 2363 2194 
L 2338 2194 
Q 2197 2194 1925 2284 
Q 1653 2375 1497 2375 
Q 1328 2375 1168 2301 
Q 1009 2228 966 2075 
Q 956 2028 916 2028 
L 838 2028 
Q 788 2028 788 2094 
L 788 2113 
Q 838 2300 952 2462 
Q 1066 2625 1233 2726 
Q 1400 2828 1581 2828 
Q 1709 2828 1793 2770 
Q 1878 2713 1990 2591 
Q 2103 2469 2173 2416 
Q 2244 2363 2350 2363 
Q 2491 2363 2602 2491 
Q 2713 2619 2822 2809 
Q 2841 2828 2869 2828 
L 2944 2828 
Q 2966 2828 2980 2812 
Q 2994 2797 2994 2772 
Q 2994 2750 2981 2731 
Q 2809 2434 2579 2176 
Q 2350 1919 1979 1586 
Q 1609 1253 1354 1023 
Q 1100 794 878 550 
Q 928 563 1013 563 
Q 1169 563 1439 473 
Q 1709 384 1856 384 
Q 2016 384 2178 453 
Q 2341 522 2459 647 
Q 2578 772 2619 934 
Q 2634 978 2669 978 
L 2747 978 
Q 2772 978 2787 958 
Q 2803 938 2803 916 
Q 2803 909 2797 897 
Q 2738 653 2591 433 
Q 2444 213 2230 70 
Q 2016 -72 1772 -72 
Q 1650 -72 1565 -15 
Q 1481 41 1367 164 
Q 1253 288 1181 342 
Q 1109 397 1006 397 
Q 688 397 434 -50 
Q 413 -72 391 -72 
L 313 -72 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-30" d="M 1600 -141 
Q 816 -141 533 504 
Q 250 1150 250 2041 
Q 250 2597 351 3087 
Q 453 3578 754 3920 
Q 1056 4263 1600 4263 
Q 2022 4263 2290 4056 
Q 2559 3850 2700 3523 
Q 2841 3197 2892 2823 
Q 2944 2450 2944 2041 
Q 2944 1491 2842 1011 
Q 2741 531 2444 195 
Q 2147 -141 1600 -141 
z
M 1600 25 
Q 1956 25 2131 390 
Q 2306 756 2347 1200 
Q 2388 1644 2388 2144 
Q 2388 2625 2347 3031 
Q 2306 3438 2132 3767 
Q 1959 4097 1600 4097 
Q 1238 4097 1063 3765 
Q 888 3434 847 3029 
Q 806 2625 806 2144 
Q 806 1788 823 1472 
Q 841 1156 916 820 
Q 991 484 1158 254 
Q 1325 25 1600 25 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-7a" transform="translate(0 0.390625)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(64.042969 0.390625)"/>
    <use xlink:href="#Cmr10-30" transform="translate(159.287109 0.390625)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0123", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="12.96" height="14.49375" viewBox="0 0 12.96 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 12.96 14.49375 
L 12.96 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmsy10-72" d="M 2503 -141 
L 300 4300 
Q 300 4306 298 4311 
Q 297 4316 294 4319 
Q 294 4372 347 4372 
L 4978 4372 
Q 5031 4372 5031 4319 
Q 5031 4313 5029 4309 
Q 5028 4306 5025 4300 
L 2822 -141 
Q 2791 -213 2706 -213 
L 2619 -213 
Q 2534 -213 2503 -141 
z
M 2847 416 
L 4569 3891 
L 1125 3891 
L 2847 416 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmsy10-72" transform="translate(0 0.6875)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0124", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="28.44" height="14.88" viewBox="0 0 28.44 14.88" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.88 
L 28.44 14.88 
L 28.44 -0 
L 0 -0 
L 0 14.88 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.44) scale(0.12 -0.12)">
    <defs>
     <path id="Cmsy10-72" d="M 2503 -141 
L 300 4300 
Q 300 4306 298 4311 
Q 297 4316 294 4319 
Q 294 4372 347 4372 
L 4978 4372 
Q 5031 4372 5031 4319 
Q 5031 4313 5029 4309 
Q 5028 4306 5025 4300 
L 2822 -141 
Q 2791 -213 2706 -213 
L 2619 -213 
Q 2534 -213 2503 -141 
z
M 2847 416 
L 4569 3891 
L 1125 3891 
L 2847 416 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-28" d="M 1984 -1588 
Q 1628 -1306 1370 -942 
Q 1113 -578 948 -165 
Q 784 247 703 697 
Q 622 1147 622 1600 
Q 622 2059 703 2509 
Q 784 2959 951 3375 
Q 1119 3791 1378 4153 
Q 1638 4516 1984 4788 
Q 1984 4800 2016 4800 
L 2075 4800 
Q 2094 4800 2109 4783 
Q 2125 4766 2125 4744 
Q 2125 4716 2113 4703 
Q 1800 4397 1592 4047 
Q 1384 3697 1257 3301 
Q 1131 2906 1075 2482 
Q 1019 2059 1019 1600 
Q 1019 -434 2106 -1491 
Q 2125 -1509 2125 -1544 
Q 2125 -1559 2108 -1579 
Q 2091 -1600 2075 -1600 
L 2016 -1600 
Q 1984 -1600 1984 -1588 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-64" d="M 1113 -72 
Q 709 -72 476 233 
Q 244 538 244 953 
Q 244 1363 456 1803 
Q 669 2244 1030 2536 
Q 1391 2828 1806 2828 
Q 1994 2828 2145 2723 
Q 2297 2619 2381 2444 
L 2741 3872 
Q 2766 3981 2772 4044 
Q 2772 4147 2356 4147 
Q 2291 4147 2291 4231 
Q 2294 4247 2305 4287 
Q 2316 4328 2333 4350 
Q 2350 4372 2381 4372 
L 3244 4441 
Q 3322 4441 3322 4359 
L 2400 678 
Q 2356 572 2356 372 
Q 2356 97 2541 97 
Q 2741 97 2845 351 
Q 2950 606 3022 941 
Q 3034 978 3072 978 
L 3150 978 
Q 3175 978 3190 956 
Q 3206 934 3206 916 
Q 3094 469 2961 198 
Q 2828 -72 2528 -72 
Q 2313 -72 2147 54 
Q 1981 181 1941 391 
Q 1528 -72 1113 -72 
z
M 1119 97 
Q 1350 97 1567 270 
Q 1784 444 1941 678 
Q 1947 684 1947 703 
L 2297 2113 
Q 2259 2338 2131 2500 
Q 2003 2663 1791 2663 
Q 1575 2663 1389 2486 
Q 1203 2309 1075 2069 
Q 950 1813 836 1366 
Q 722 919 722 672 
Q 722 450 817 273 
Q 913 97 1119 97 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-29" d="M 416 -1600 
Q 359 -1600 359 -1544 
Q 359 -1516 372 -1503 
Q 1466 -434 1466 1600 
Q 1466 3634 384 4691 
Q 359 4706 359 4744 
Q 359 4766 376 4783 
Q 394 4800 416 4800 
L 475 4800 
Q 494 4800 506 4788 
Q 966 4425 1272 3906 
Q 1578 3388 1720 2800 
Q 1863 2213 1863 1600 
Q 1863 1147 1786 708 
Q 1709 269 1542 -157 
Q 1375 -584 1119 -945 
Q 863 -1306 506 -1588 
Q 494 -1600 475 -1600 
L 416 -1600 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmsy10-72"/>
    <use xlink:href="#Cmr10-28" transform="translate(83.300781 0)"/>
    <use xlink:href="#Cmmi10-64" transform="translate(122.119141 0)"/>
    <use xlink:href="#Cmr10-29" transform="translate(174.121094 0)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0125", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="86.52" height="14.88" viewBox="0 0 86.52 14.88" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.88 
L 86.52 14.88 
L 86.52 -0 
L 0 -0 
L 0 14.88 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.44) scale(0.12 -0.12)">
    <defs>
     <path id="Cmsy10-72" d="M 2503 -141 
L 300 4300 
Q 300 4306 298 4311 
Q 297 4316 294 4319 
Q 294 4372 347 4372 
L 4978 4372 
Q 5031 4372 5031 4319 
Q 5031 4313 5029 4309 
Q 5028 4306 5025 4300 
L 2822 -141 
Q 2791 -213 2706 -213 
L 2619 -213 
Q 2534 -213 2503 -141 
z
M 2847 416 
L 4569 3891 
L 1125 3891 
L 2847 416 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-28" d="M 1984 -1588 
Q 1628 -1306 1370 -942 
Q 1113 -578 948 -165 
Q 784 247 703 697 
Q 622 1147 622 1600 
Q 622 2059 703 2509 
Q 784 2959 951 3375 
Q 1119 3791 1378 4153 
Q 1638 4516 1984 4788 
Q 1984 4800 2016 4800 
L 2075 4800 
Q 2094 4800 2109 4783 
Q 2125 4766 2125 4744 
Q 2125 4716 2113 4703 
Q 1800 4397 1592 4047 
Q 1384 3697 1257 3301 
Q 1131 2906 1075 2482 
Q 1019 2059 1019 1600 
Q 1019 -434 2106 -1491 
Q 2125 -1509 2125 -1544 
Q 2125 -1559 2108 -1579 
Q 2091 -1600 2075 -1600 
L 2016 -1600 
Q 1984 -1600 1984 -1588 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-64" d="M 1113 -72 
Q 709 -72 476 233 
Q 244 538 244 953 
Q 244 1363 456 1803 
Q 669 2244 1030 2536 
Q 1391 2828 1806 2828 
Q 1994 2828 2145 2723 
Q 2297 2619 2381 2444 
L 2741 3872 
Q 2766 3981 2772 4044 
Q 2772 4147 2356 4147 
Q 2291 4147 2291 4231 
Q 2294 4247 2305 4287 
Q 2316 4328 2333 4350 
Q 2350 4372 2381 4372 
L 3244 4441 
Q 3322 4441 3322 4359 
L 2400 678 
Q 2356 572 2356 372 
Q 2356 97 2541 97 
Q 2741 97 2845 351 
Q 2950 606 3022 941 
Q 3034 978 3072 978 
L 3150 978 
Q 3175 978 3190 956 
Q 3206 934 3206 916 
Q 3094 469 2961 198 
Q 2828 -72 2528 -72 
Q 2313 -72 2147 54 
Q 1981 181 1941 391 
Q 1528 -72 1113 -72 
z
M 1119 97 
Q 1350 97 1567 270 
Q 1784 444 1941 678 
Q 1947 684 1947 703 
L 2297 2113 
Q 2259 2338 2131 2500 
Q 2003 2663 1791 2663 
Q 1575 2663 1389 2486 
Q 1203 2309 1075 2069 
Q 950 1813 836 1366 
Q 722 919 722 672 
Q 722 450 817 273 
Q 913 97 1119 97 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-29" d="M 416 -1600 
Q 359 -1600 359 -1544 
Q 359 -1516 372 -1503 
Q 1466 -434 1466 1600 
Q 1466 3634 384 4691 
Q 359 4706 359 4744 
Q 359 4766 376 4783 
Q 394 4800 416 4800 
L 475 4800 
Q 494 4800 506 4788 
Q 966 4425 1272 3906 
Q 1578 3388 1720 2800 
Q 1863 2213 1863 1600 
Q 1863 1147 1786 708 
Q 1709 269 1542 -157 
Q 1375 -584 1119 -945 
Q 863 -1306 506 -1588 
Q 494 -1600 475 -1600 
L 416 -1600 
z
" transform="scale(0.015625)"/>
     <path id="Cmr10-3d" d="M 481 850 
Q 428 850 393 890 
Q 359 931 359 978 
Q 359 1031 393 1068 
Q 428 1106 481 1106 
L 4500 1106 
Q 4547 1106 4581 1068 
Q 4616 1031 4616 978 
Q 4616 931 4581 890 
Q 4547 850 4500 850 
L 481 850 
z
M 481 2094 
Q 428 2094 393 2131 
Q 359 2169 359 2222 
Q 359 2269 393 2309 
Q 428 2350 481 2350 
L 4500 2350 
Q 4547 2350 4581 2309 
Q 4616 2269 4616 2222 
Q 4616 2169 4581 2131 
Q 4547 2094 4500 2094 
L 481 2094 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-bd" d="M 178 -1203 
Q 178 -1166 184 -1153 
L 819 1403 
Q 909 1747 1129 2076 
Q 1350 2406 1662 2617 
Q 1975 2828 2322 2828 
Q 2600 2828 2808 2683 
Q 3016 2538 3120 2302 
Q 3225 2066 3225 1784 
Q 3225 1475 3098 1144 
Q 2972 813 2748 538 
Q 2525 263 2234 95 
Q 1944 -72 1625 -72 
Q 1438 -72 1272 39 
Q 1106 150 1013 331 
L 634 -1178 
Q 616 -1269 541 -1325 
Q 466 -1381 372 -1381 
Q 294 -1381 236 -1332 
Q 178 -1284 178 -1203 
z
M 1638 97 
Q 1978 97 2229 445 
Q 2481 794 2614 1264 
Q 2747 1734 2747 2059 
Q 2747 2303 2640 2483 
Q 2534 2663 2309 2663 
Q 2031 2663 1818 2452 
Q 1606 2241 1478 1956 
Q 1350 1672 1269 1363 
L 1094 647 
Q 1134 416 1276 256 
Q 1419 97 1638 97 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-3d" d="M 359 -1472 
Q 359 -1453 366 -1447 
L 2591 4722 
Q 2603 4759 2634 4779 
Q 2666 4800 2706 4800 
Q 2763 4800 2798 4765 
Q 2834 4731 2834 4672 
L 2834 4647 
L 609 -1522 
Q 572 -1600 488 -1600 
Q 434 -1600 396 -1562 
Q 359 -1525 359 -1472 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-77" d="M 691 744 
Q 691 878 727 1053 
Q 763 1228 806 1364 
Q 850 1500 954 1781 
Q 1059 2063 1069 2088 
Q 1153 2322 1153 2472 
Q 1153 2663 1013 2663 
Q 759 2663 595 2402 
Q 431 2141 353 1819 
Q 341 1778 300 1778 
L 225 1778 
Q 172 1778 172 1838 
L 172 1856 
Q 275 2238 487 2533 
Q 700 2828 1025 2828 
Q 1253 2828 1411 2678 
Q 1569 2528 1569 2297 
Q 1569 2178 1516 2047 
Q 1441 1853 1339 1581 
Q 1238 1309 1181 1087 
Q 1125 866 1125 659 
Q 1125 409 1256 253 
Q 1388 97 1638 97 
Q 1978 97 2203 616 
Q 2194 653 2194 722 
Q 2194 894 2247 1113 
L 2606 2553 
Q 2628 2638 2706 2698 
Q 2784 2759 2875 2759 
Q 2950 2759 3008 2709 
Q 3066 2659 3066 2578 
Q 3066 2541 3059 2528 
L 2700 1100 
Q 2638 844 2638 641 
Q 2638 400 2748 248 
Q 2859 97 3097 97 
Q 3509 97 3775 641 
Q 3875 834 3998 1212 
Q 4122 1591 4122 1791 
Q 4122 1975 4062 2083 
Q 4003 2191 3898 2316 
Q 3794 2441 3794 2503 
Q 3794 2625 3898 2729 
Q 4003 2834 4128 2834 
Q 4281 2834 4348 2693 
Q 4416 2553 4416 2375 
Q 4416 2159 4344 1826 
Q 4272 1494 4162 1158 
Q 4053 822 3956 622 
Q 3606 -72 3084 -72 
Q 2816 -72 2594 31 
Q 2372 134 2266 359 
Q 2163 175 1995 51 
Q 1828 -72 1625 -72 
Q 1203 -72 947 129 
Q 691 331 691 744 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmsy10-72"/>
    <use xlink:href="#Cmr10-28" transform="translate(83.300781 0)"/>
    <use xlink:href="#Cmmi10-64" transform="translate(122.119141 0)"/>
    <use xlink:href="#Cmr10-29" transform="translate(174.121094 0)"/>
    <use xlink:href="#Cmr10-3d" transform="translate(230.498047 0)"/>
    <use xlink:href="#Cmr10-28" transform="translate(325.742188 0)"/>
    <use xlink:href="#Cmmi10-bd" transform="translate(364.560547 0)"/>
    <use xlink:href="#Cmmi10-3d" transform="translate(416.269531 0)"/>
    <use xlink:href="#Cmmi10-bd" transform="translate(466.269531 0)"/>
    <use xlink:href="#Cmmi10-77" transform="translate(517.978516 -17.00625) scale(0.7)"/>
    <use xlink:href="#Cmr10-29" transform="translate(574.394922 0)"/>
    <use xlink:href="#Cmsy10-72" transform="translate(613.213281 0)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0126", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="22.2" height="14.49375" viewBox="0 0 22.2 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 22.2 14.49375 
L 22.2 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-4b" d="M 300 0 
Q 238 0 238 84 
Q 241 100 250 139 
Q 259 178 276 201 
Q 294 225 319 225 
Q 709 225 863 269 
Q 947 297 984 441 
L 1863 3956 
Q 1875 4019 1875 4044 
Q 1875 4113 1797 4122 
Q 1678 4147 1338 4147 
Q 1275 4147 1275 4231 
Q 1297 4313 1309 4342 
Q 1322 4372 1381 4372 
L 3103 4372 
Q 3169 4372 3169 4288 
Q 3166 4272 3156 4234 
Q 3147 4197 3131 4172 
Q 3116 4147 3084 4147 
Q 2694 4147 2541 4103 
Q 2456 4072 2419 3928 
L 1900 1856 
L 4409 3794 
Q 4416 3806 4489 3879 
Q 4563 3953 4563 4025 
Q 4563 4147 4347 4147 
Q 4281 4147 4281 4231 
Q 4294 4281 4301 4309 
Q 4309 4338 4329 4355 
Q 4350 4372 4391 4372 
L 5631 4372 
Q 5666 4372 5681 4347 
Q 5697 4322 5697 4288 
Q 5694 4272 5683 4231 
Q 5672 4191 5655 4169 
Q 5638 4147 5606 4147 
Q 5138 4147 4581 3713 
Q 4578 3709 4572 3707 
Q 4566 3706 4559 3704 
Q 4553 3703 4550 3700 
L 3231 2675 
L 4191 428 
Q 4278 288 4378 256 
Q 4478 225 4684 225 
Q 4750 225 4750 141 
Q 4731 66 4712 33 
Q 4694 0 4641 0 
L 3156 0 
Q 3097 0 3097 84 
Q 3106 150 3118 187 
Q 3131 225 3181 225 
Q 3344 225 3458 258 
Q 3572 291 3572 409 
Q 3572 453 3566 475 
L 2772 2322 
L 1838 1600 
L 1544 416 
Q 1528 338 1528 325 
Q 1528 259 1606 250 
Q 1728 225 2069 225 
Q 2131 225 2131 141 
Q 2109 50 2096 25 
Q 2084 0 2022 0 
L 300 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-42" d="M 319 0 
Q 256 0 256 84 
Q 259 100 268 137 
Q 278 175 293 200 
Q 309 225 341 225 
Q 522 225 656 234 
Q 791 244 884 269 
Q 959 297 1006 441 
L 1881 3956 
Q 1894 4019 1894 4044 
Q 1894 4113 1819 4122 
Q 1697 4147 1356 4147 
Q 1294 4147 1294 4231 
Q 1297 4247 1306 4286 
Q 1316 4325 1333 4348 
Q 1350 4372 1375 4372 
L 3669 4372 
Q 3878 4372 4083 4320 
Q 4288 4269 4461 4156 
Q 4634 4044 4736 3876 
Q 4838 3709 4838 3488 
Q 4838 3247 4714 3040 
Q 4591 2834 4395 2681 
Q 4200 2528 3973 2429 
Q 3747 2331 3500 2284 
Q 3675 2284 3854 2215 
Q 4034 2147 4175 2028 
Q 4316 1909 4402 1743 
Q 4488 1578 4488 1388 
Q 4488 1003 4219 684 
Q 3950 366 3542 183 
Q 3134 0 2753 0 
L 319 0 
z
M 1497 275 
Q 1497 225 1716 225 
L 2631 225 
Q 2944 225 3231 398 
Q 3519 572 3692 859 
Q 3866 1147 3866 1459 
Q 3866 1650 3786 1820 
Q 3706 1991 3556 2089 
Q 3406 2188 3213 2188 
L 1966 2188 
L 1522 416 
Q 1497 328 1497 275 
z
M 2009 2356 
L 2981 2356 
Q 3288 2356 3577 2512 
Q 3866 2669 4048 2937 
Q 4231 3206 4231 3506 
Q 4231 3784 4057 3965 
Q 3884 4147 3609 4147 
L 2731 4147 
Q 2559 4147 2500 4115 
Q 2441 4084 2400 3928 
L 2009 2356 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-4b" transform="translate(0 0.6875)"/>
    <use xlink:href="#Cmmi10-42" transform="translate(84.912109 0.6875)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
  {"keship://hs01/0127", R"HS01SVG(<svg xmlns:xlink="http://www.w3.org/1999/xlink" width="22.56" height="14.49375" viewBox="0 0 22.56 14.49375" xmlns="http://www.w3.org/2000/svg" version="1.1">
 
 <defs>
  <style type="text/css">*{stroke-linejoin: round; stroke-linecap: butt}</style>
 </defs>
 <g id="figure_1">
  <g id="patch_1">
   <path d="M 0 14.49375 
L 22.56 14.49375 
L 22.56 -0 
L 0 -0 
L 0 14.49375 
z
" style="fill: none; opacity: 0"/>
  </g>
  <g id="text_1">
   
   <g transform="translate(1.44 10.558125) scale(0.12 -0.12)">
    <defs>
     <path id="Cmmi10-4b" d="M 300 0 
Q 238 0 238 84 
Q 241 100 250 139 
Q 259 178 276 201 
Q 294 225 319 225 
Q 709 225 863 269 
Q 947 297 984 441 
L 1863 3956 
Q 1875 4019 1875 4044 
Q 1875 4113 1797 4122 
Q 1678 4147 1338 4147 
Q 1275 4147 1275 4231 
Q 1297 4313 1309 4342 
Q 1322 4372 1381 4372 
L 3103 4372 
Q 3169 4372 3169 4288 
Q 3166 4272 3156 4234 
Q 3147 4197 3131 4172 
Q 3116 4147 3084 4147 
Q 2694 4147 2541 4103 
Q 2456 4072 2419 3928 
L 1900 1856 
L 4409 3794 
Q 4416 3806 4489 3879 
Q 4563 3953 4563 4025 
Q 4563 4147 4347 4147 
Q 4281 4147 4281 4231 
Q 4294 4281 4301 4309 
Q 4309 4338 4329 4355 
Q 4350 4372 4391 4372 
L 5631 4372 
Q 5666 4372 5681 4347 
Q 5697 4322 5697 4288 
Q 5694 4272 5683 4231 
Q 5672 4191 5655 4169 
Q 5638 4147 5606 4147 
Q 5138 4147 4581 3713 
Q 4578 3709 4572 3707 
Q 4566 3706 4559 3704 
Q 4553 3703 4550 3700 
L 3231 2675 
L 4191 428 
Q 4278 288 4378 256 
Q 4478 225 4684 225 
Q 4750 225 4750 141 
Q 4731 66 4712 33 
Q 4694 0 4641 0 
L 3156 0 
Q 3097 0 3097 84 
Q 3106 150 3118 187 
Q 3131 225 3181 225 
Q 3344 225 3458 258 
Q 3572 291 3572 409 
Q 3572 453 3566 475 
L 2772 2322 
L 1838 1600 
L 1544 416 
Q 1528 338 1528 325 
Q 1528 259 1606 250 
Q 1728 225 2069 225 
Q 2131 225 2131 141 
Q 2109 50 2096 25 
Q 2084 0 2022 0 
L 300 0 
z
" transform="scale(0.015625)"/>
     <path id="Cmmi10-47" d="M 934 1403 
Q 934 1006 1092 707 
Q 1250 409 1547 246 
Q 1844 84 2234 84 
Q 2616 84 2959 264 
Q 3303 444 3391 781 
L 3531 1331 
Q 3534 1350 3537 1370 
Q 3541 1391 3541 1403 
Q 3541 1469 3500 1478 
Q 3341 1522 2859 1522 
Q 2797 1522 2797 1606 
Q 2816 1684 2831 1715 
Q 2847 1747 2906 1747 
L 4556 1747 
Q 4622 1747 4622 1663 
Q 4619 1647 4609 1609 
Q 4600 1572 4584 1547 
Q 4569 1522 4538 1522 
Q 4325 1522 4226 1487 
Q 4128 1453 4091 1306 
L 3950 756 
L 3769 44 
Q 3759 0 3713 0 
Q 3659 0 3559 144 
Q 3459 288 3419 384 
Q 3197 122 2825 -9 
Q 2453 -141 2059 -141 
Q 1563 -141 1164 84 
Q 766 309 545 709 
Q 325 1109 325 1613 
Q 325 2150 564 2673 
Q 803 3197 1212 3611 
Q 1622 4025 2142 4269 
Q 2663 4513 3194 4513 
Q 3406 4513 3601 4447 
Q 3797 4381 3964 4251 
Q 4131 4122 4238 3950 
L 4744 4500 
Q 4744 4513 4775 4513 
L 4813 4513 
Q 4838 4513 4855 4492 
Q 4872 4472 4872 4447 
L 4434 2719 
Q 4434 2675 4384 2675 
L 4269 2675 
Q 4219 2675 4219 2747 
Q 4244 2888 4244 3078 
Q 4244 3394 4137 3672 
Q 4031 3950 3806 4119 
Q 3581 4288 3256 4288 
Q 2741 4288 2303 4027 
Q 1866 3766 1562 3337 
Q 1259 2909 1096 2396 
Q 934 1884 934 1403 
z
" transform="scale(0.015625)"/>
    </defs>
    <use xlink:href="#Cmmi10-4b" transform="translate(0 0.484375)"/>
    <use xlink:href="#Cmmi10-47" transform="translate(84.912109 0.484375)"/>
   </g>
  </g>
 </g>
</svg>)HS01SVG"},
};
inline constexpr std::size_t kGuideSvgCount =
    sizeof(kGuideSvgs) / sizeof(kGuideSvgs[0]);

}  // namespace hs01_guide
}  // namespace keship
#endif  // HS01_GUIDE_HTML_HH_
