#set document(title: "CLPoly：CAV 投稿讨论简版", author: "CLPoly 项目组", date: datetime(year: 2026, month: 10, day: 31))
#let ink = rgb("203344")
#let teal = rgb("087f83")
#let muted = rgb("647481")
#let pale = rgb("eef5f5")
#set page(paper: "a4", margin: (top: 21mm, bottom: 20mm, left: 22mm, right: 22mm),
  header: context [#text(size: 8pt, fill: muted)[CLPoly / 投稿研究 #h(1fr) 证据评估 · 2026.10.31]],
  footer: context [#line(length: 100%, stroke: 0.4pt + rgb("d7e1e5")) #v(2mm) #text(size: 8pt, fill: muted)[内部讨论稿 · 非投稿论文 #h(1fr) #counter(page).display("01")]])
#set text(font: ("Libertinus Serif", "Songti SC"), size: 11.5pt, lang: "zh", fill: ink)
#set par(justify: true, leading: 0.65em, spacing: 0.9em)
#set heading(numbering: none)
#show heading.where(level: 1): it => block(above: 5mm, below: 3mm)[#text(font: "Heiti SC", size: 19pt, weight: "bold", fill: ink)[#it.body]]
#show heading.where(level: 2): it => block(above: 4mm, below: 2mm)[#text(font: "Heiti SC", size: 12.5pt, weight: "bold", fill: teal)[#it.body]]
#show link: set text(fill: teal)
#let note(body) = block(width: 100%, fill: pale, inset: 4mm, radius: 2mm, stroke: (left: 2pt + teal))[#body]
#let label(body) = text(font: "Heiti SC", size: 9pt, fill: teal, weight: "bold", body)
#let repo = "https://github.com/lihaokun/CLPoly/blob/ac91a104ed7cf93f1c2c865a92286ca33d065711/"
#let src(id, path, title) = [#link(repo + path)[#strong(id) · #title]]
#let ev(id) = text(fill: teal, size: 9pt)[［#id］]

#label[DISCUSSION BRIEF / 01]
= CLPoly：CAV 投稿讨论简版
#text(size: 14pt, fill: muted)[两条贡献并重：AI 辅助方法＋实质验证成果]
#v(3mm)
#note[*建议：认真准备 CAV Regular，先完成两个可复核案例。* 技术成果已有基础；方法新颖性仍需过程证据与相关工作比较。无需先开发一个新 Agent 框架。]

== 我们研究什么
大模型参与既有软件验证时，工作不只是生成证明，还涉及规格、模型、抽象和跨层任务的构造。研究问题是：*怎样让 Agent 扩展精化验证的能力，同时使实现忠实性义务明确、可审计？*

核心原则：*证明成功，不等于验证任务完成。* Agent 修改模型或前提后，原始实现义务不能无声消失；抽象失效时，需要恢复相关义务并继续完成验证。

== 已有技术成果，应与 AI 方法并重
CLPoly 已建立有限域与整数多项式两个单变量入口的跨层严格精化，组合 SQF、DDF、EDF、选素数、Hensel 与重组。机器范围、表示不变量和运行契约显式保留。这是论文的主要技术深度，不只是 Agent 的测试载体。#ev("E1")

归档记录有 3107/3107 项 C++ / Lean 对拍、27 个原生测试文件和证明审计；这些是其对应版本的结果，不是本稿新实验。它们不能替代源码对应证明或说明全部代码均获验证。

== Agent 的正向能力与约束，一起研究
*能力侧：* 从可归因记录中寻找提出不变量、搜索 Mathlib、构造执行桥和根据 Lean 反馈修复的实例，展示 Agent 实际承担的复杂工作。它们目前是待核实的分析维度，不能预设每项都由 Agent 完成。

*约束侧：* 固定入口与规格，核对模型和假设变化；抽象失效后逐层恢复 raw 操作、状态不变量、终止及入口精化；证明、源码对应和依赖覆盖分别验收。

现有方式更准确地称为*带程序化检查的人机验证工作流*。Agent 提高了哪些任务的可行性，需要案例支持；缺少完整工时记录时，不声称节省人月，也不声称 Agent 不可替代。

== 必须保留的可信边界
Lean 内核保证所述定理在前提下成立。部分 C++ 到 L1 控制流模板仍由人工维护；源码审查、模式扫描和 B2B 并不构成通用翻译正确性证明。已证明（Discharged）、仅检查（Checked）、显式假设（Assumed）与未解决（Open）应分别记录，不能把“交代清楚”算作“全部完成”。

#pagebreak()
#label[DISCUSSION BRIEF / 02]
= 论文主张与投稿前最小工作

== 三项贡献，各有证据状态
#table(columns: (0.95fr, 2.6fr), inset: 3mm, stroke: 0.4pt + rgb("d7e1e5"),
 fill: (x,y) => if y == 0 { pale } else { none },
 [*贡献*], [*内容与状态*],
 [Methodology], [支持 Agent 组织复杂跨层证明，并使模型修复中的原始实现义务持续可审计。已有机制，统一修复过程及新颖性待案例确认。],
 [Verification], [两个单变量入口及底层执行的严格精化；贡献本身有技术深度，但受已声明的运行前提与源码关联边界约束。],
 [Evaluation], [用真实失真、修复和组合案例，分析能力、盲区与人机分工。已有历史材料，尚未完成系统回放与贡献归因。])

== 两个案例，回答不同问题
*第一：DDF。* 数学抽象回接 L2 除法，绕过原定实现执行；修复恢复 raw 操作 → 循环不变量 → 终止 → 入口精化。重点分析义务怎样恢复，而非仅证明检查怎样拒绝。#ev("E2、E3")

*第二：翻译器状态更新丢失。* 模型没有传播实际程序的数组或引用修改。选择一个可复现历史实例，检验同一组织方法能否处理不同层次的失真。#ev("E4")

FactorZp/ZZ 支撑规模与组合性；van Hoeij 补充功能正确性与预期算法路径的区别，不再另起一套大型实验。

== 投稿前具体还要做什么
*P0 必做：* 固定源码、规格、依赖与构建目标，复核核心定理的前提与证据；完成 DDF 的历史过程及版本回放。

*P1 方法论文所需：* 再完成一个独立的状态更新案例；为两个案例记录 Agent 正向产物、人工介入、义务恢复及检测结果。没有可靠归因时，只对项目技术变化下结论。

*P2 按主张选择：* 少量故障注入或复用分析。只有论文主张提高 Agent 成功率或效率，才需要固定模型、预算和人工条件的重复对照；历史对比不能替代这种因果评价。

#note[*与老师讨论的决定：* 是否同意两条贡献并重？两个案例能否显示一个可复用的修复方法？若只能支持项目经验，则调整为 Case Study，而非扩大框架主张。]

#text(size: 9pt)[来源：#link(repo + "proof/lean/CLPoly/Refinement/README.md")[E1 最终契约]；#link(repo + "docs/devlog/2026-08-07-strict-ddf-boundary-audit.md")[E2 DDF 审计]；#link(repo + "docs/devlog/2026-08-10-strict-ddf-well-founded-entry-refinement.md")[E3 入口闭合]；#link(repo + "docs/design/l1-translation-validation/root-cause-analysis-v2.md")[E4 状态更新问题]。基线 ac91a104；本稿未开展新实验。#link("https://conferences.i-cav.org/2027/cfp/")[CAV 官方征稿]：Regular 18 页，Case Study 10 页；截止 2027-01-20 AoE。]

#context metadata(counter(page).final().first())
