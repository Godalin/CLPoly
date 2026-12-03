#set document(title: "CLPoly：CAV 投稿评价执行计划", author: "CLPoly 项目组", date: datetime(year: 2026, month: 10, day: 31))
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

#label[EVALUATION PLAN / 01]
= 投稿前评价计划：先做 DDF
#text(size: 14pt, fill: muted)[可执行的研究清单，而非已完成的实验报告]
#v(3mm)
#note[*目标：* 用两个真实案例验证“抽象失效后恢复实现义务”的方法，并记录 Agent 的正向产物与人机分工。先完成 DDF，再决定是否扩展；不并行铺开大型 benchmark。]

== 0. 固定评价对象［先决条件］
固定 C++ 源码、形式化规格、工具链、依赖、生成模板和完整构建目标；保留命令、退出码、原始日志与哈希。比较前后须说明规格、前提和验证范围是否变化，不能把验证较弱命题当作同一目标的成功。

复核最终定理及 provider 前提，并显式构建默认目标外的审计模块。报告归档结果与本轮运行分开。此项是 artifact 与可信范围核对，不是 Agent 有效性的实验。

== 1. DDF 历史过程重建［第一项必做］
已经定位的候选修复提交为 #text(size: 9pt)[#raw("0d5821896964d1a6f57a023f5ba845c64dcf0529")]，其父提交为 #raw("41b7dfa9")。前者移除残余 L2 DDF 调用；它只是边界收缩，不代表最终入口已闭合。后续闭合版本须沿 Git 另行定位，不能只按文档日期假定提交。

在独立 worktree 或快照中保存三个阶段：*偏差存在、禁止替代后、实际 raw 执行与入口闭合后*。旧版本缺依赖、无法编译或记录缺失时，保留失败，不用改好的现代文件冒充历史运行。

== 2. DDF 版本回放［与过程分析一起完成］
#table(columns: (0.85fr, 2.4fr), inset: 2.7mm, stroke: 0.4pt + rgb("d7e1e5"),
 fill: (x,y) => if y == 0 { pale } else { none },
 [*检查*], [*执行与记录*],
 [构建与证明], [逐版本执行其实际支持的命令，记录是否有对应定理及前提；编译一个模块不等于已证明原任务。],
 [源码关联], [追踪入口到除法的调用关系，标出 L2 回接或 raw 调用；结合审查核对模型与源码。],
 [边界检查], [分别记录当时已有检查；现代检查用于旧版时另标“事后检测”，缺脚本为不适用而非通过。],
 [B2B], [保存固定输入与结果；DDF 输出相同仍可能绕过底层执行，不能据此判定源码义务完成。])

*交付与判据：* 一条可执行复现命令、三阶段版本表、原始日志、逐项义务变化表及带来源的过程时间线。成功标准是澄清每项事实及缺口，不是必须复现预设的“Agent 成功”。没有参与证据时，该案例仅支持技术过程，不支持 Agent 决策归因。

#pagebreak()
#label[SECOND CASE & ATTRIBUTION / 02]
= 第二案例与 Agent 正向贡献

== 3. 翻译器状态更新丢失［方法泛化所需］
优先从历史根因报告的 M1 中选择一个函数，如 make-monic 的 range-for 更新。先定位真实旧版和修复；若找不到可运行历史，只能做明确标注的重建实例或故障注入，不能叫历史复现。

选用非单位首项系数和至少两个项，保证归一化确实改变数组内容；输入先经独立数学期望核对。与原 C++ 输出比较，也检查生成代码是否把更新后的集合传到下一轮。保留不需修改的对照输入，避免仅看容易通过的情况。

*交付：* 最小输入、固定源与模型、修复前后结果和控制流差异。随后用与 DDF 相同的记录格式重建“发现失真 → 展开状态义务 → 局部修复 → 重新组合”；不预设两案一定具有共同方法。

== 4. 贡献归因［贯穿两个案例］
#table(columns: (0.9fr, 2.4fr), inset: 2.7mm, stroke: 0.4pt + rgb("d7e1e5"),
 fill: (x,y) => if y == 0 { pale } else { none },
 [*分析项*], [*记录要求*],
 [Agent 正向产物], [寻找有来源的证明候选、不变量、Mathlib 检索、执行桥或反馈修复；核对产物进入了哪个最终版本。],
 [职责分工], [区分提出、执行、发现与验收；标记人工干预。没有身份记录时，不由提交作者或文风猜测。],
 [来源强度], [直接证据、当时书面记录、事后推断、未知；相互佐证须排除复制同一记录。],
 [义务状态], [Discharged：相应范围内已证明；Checked：仅有界或经验检查；Assumed：显式前提；Open：未解决。父义务分解不算完成。])

*可观察量：* 按案例报告有证据支持的产物与修复阶段、义务状态变化、实际检测结果和已知人工介入。每个数注明统计单位、分母与未知项；不把“日志条数”当独立样本，不统计不可知的全部尝试或人月。

== 统一记录包：先用文件，不开发追踪器
每案保存版本与环境清单、时间线、义务表、检查结果、原始日志及复现脚本。义务表字段为：源码位置、模型操作、状态关系、所需契约、证据、状态与变更原因。审查“模型/规格变化”与“tactic 修复”应分开。

#note[*两案之后的决策：* 如果同一义务恢复过程能解释不同层次的失真，且有实际过程支持，可以增强方法论主张；若只能事后套用，则收窄为案例经验。Agent 的积极作用与风险均按证据记录。]

#pagebreak()
#label[OPTIONAL EXPERIMENTS & DECISIONS / 03]
= 什么还需实验，什么不必先做

== 按论文主张决定新增工作
#table(columns: (1.25fr, 2.2fr), inset: 2.7mm, stroke: 0.4pt + rgb("d7e1e5"),
 fill: (x,y) => if y == 0 { pale } else { none },
 [*想作的主张*], [*最低需要的补证*],
 [方法能处理不同风险], [DDF 与状态更新两案的过程＋回放；列出共同步骤与项目特有部分。两个案例仍不证明跨项目普遍有效。],
 [特定检查能发现某类错误], [少量与真实问题对应的故障变体，另有无故障对照；报告拒绝、漏检和误报，不称完整语义保证。],
 [分层降低重做范围], [对照修复前后依赖，列出保留引理与重建执行桥。仅凭行数不宣称节省工时。],
 [约束提高 Agent 成功率或效率], [必须新增受控、重复的 Agent 任务对照；历史前后版本与两例故事不够。若不做，应删除该因果主张。])

== 仅在需要因果主张时：受控 Agent 对照
预先固定任务、源码与规格、模型版本、上下文、工具权限、预算和停止条件；独立于实验输出建立任务完成标准。比较基础工具反馈与加入义务复核的设置，不把所有检查捆绑后归因给单项机制。

重复运行并记录随机性、完整轨迹、模型/前提变更、人工介入、token 与时间。独立评估“原任务是否完成”，不能只数编译通过。样本量与预算在看结果前确定；两个历史案例不能当作充分的统计样本。若资源不足，保留描述性案例结论即可。

== 非实验但同样必要的投稿准备
完成相关工作对照：LLM 证明生成、Agent 软件验证、精化与翻译验证、既有因式分解形式化。逐项比较验证对象、抽象变更处理、自动检查、人工边界及评价，而不是泛称其他工作只会 proof search。

冻结 artifact：在干净环境重跑论文所依赖的构建、审计及案例脚本，记录不适用项、依赖与机器范围。没有必要为此证明整个 CAS、补完多变量 L1，或大规模重构 Agent 框架。

== 推进顺序与停止扩张条件
*第一轮：* 完成 DDF 证据包，确认历史可回放、归因有多少可见性。若缺关键记录，先调整主张，不追求恢复全部聊天。

*第二轮：* 完成独立状态更新案例及共同修复过程比较；同时整理核心验证成果与相关工作差异。若仍无可复用机制，按 Case Study 组织。

*第三轮：* 只补论文主张确实需要的故障注入、复用清单或 Agent 对照，随后冻结材料写作。Regular 的新颖性需老师与相关工作比较共同判断，不由实验条数决定。

#text(size: 9pt, fill: muted)[版本：基于 ac91a104 的研究计划，2026-10-31。提交 0d582189 仅已核对其内容与父提交；本稿未执行历史回放、故障注入或受控 Agent 实验。案例入口与详细来源见同目录七页评估报告。]

#context metadata(counter(page).final().first())
