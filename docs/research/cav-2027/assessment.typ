#set document(title: "CLPoly：CAV 2027 投稿潜力与证据评估", author: "CLPoly 项目组", date: datetime(year: 2026, month: 10, day: 31))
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

#label[RESEARCH ASSESSMENT / 01]
= CLPoly：CAV 2027 投稿潜力
#text(size: 14pt, fill: muted)[已有证据、主张边界与最小补充评价]
#v(3mm)
#note[*判断：值得准备 CAV 投稿。* 现有工作能够支撑有技术深度的验证案例；也存在提炼方法论贡献的空间。但尚不足以宣称提出并验证了一个通用的 Agent 验证框架。]

== 研究定位：LLM-guided verification of existing software
*核心挑战：* 当 Agent 参与规格构造、抽象选择、义务分解和模型修复时，怎样使实现忠实性义务（implementation-fidelity obligations）保持明确、可审计，而不只是完成单个定理的证明？

*候选技术路线：* 契约驱动的任务分解、可执行模型、组合精化，以及对抽象边界的独立验证。现有机制有共同目的，但其 Agent 工作流是否系统、是否具有方法新颖性，仍需过程证据和评价回答。

== Problem / Technique / Evidence
#table(columns: (0.85fr, 2.75fr), inset: 3mm, stroke: 0.4pt + rgb("d7e1e5"),
  fill: (x,y) => if y == 0 { pale } else { none },
  [*研究问题*], [*已有基础与缺口*],
  [Problem], [局部证明成功时，模型和抽象边界仍可能偏离原始程序。此问题并非 LLM 独有；Agent 可同时修改规格、模型和证明，构成需重点研究的使用情境。],
  [Technique], [已有分层契约、真实执行精化和边界检查。需说明它们怎样约束 Agent 的任务、变更与验收；尚不能宣称通用框架已成立。],
  [Evidence], [DDF 与翻译器是忠实性主案例；FactorZp/ZZ 支撑组合规模；van Hoeij 补充算法路径问题。历史反例不等于检错优势或 Agent 因果贡献。])

== 投稿定位
优先准备“已有验证成果＋针对性案例分析＋少量对比评价”。Regular 的候选贡献应是具体技术障碍及其解决方法；若新增评价不能显示足够的方法区别，则以 Application / Case Study 为更贴合事实的定位。

CAV 2027 官方征稿：Regular 最多 18 页，Application / Industrial Experience / Case Study 最多 10 页；截止为 *2027 年 1 月 20 日 23:59 AoE*。Regular 看重正确性、深度、意义、新颖性、清晰度和透明性，并不要求必须另造一个通用框架。［R1］

#pagebreak()
#label[EVIDENCE / 02]
= 两个主案例，组合与算法补充

== 主案例一 · DDF：证明对象不能被替换
*已有问题。* strict DDF 曾通过多项式除法的 typeclass 调用接回手写 L2 除法。因此，即便上层证明成立，也没有覆盖目标 #box[C++] 的那段执行。#ev("E2")

*已有修复。* 移除越界依赖后，补入实际 raw 操作、携带不变式的状态、良基递归及入口模拟。成功执行等式约束实际结果，而不是由规格选择结果。#ev("E3")

*可支撑的主张。* 说明从算法正确性到实现验证之间缺了哪些义务，并展示如何闭合。尚不能据此量化该流程相对其他流程的优势。

== 主案例二 · 翻译器：可编译不等于语义忠实
*历史证据。* 根因分析记录“71 个函数，37 PASS、34 FAIL、0 sorry”，包括循环丢失集合更新、引用输出被丢弃、lambda 目标误判、二维写入消失。该数字是历史审计结论，本轮未重新执行。#ev("E4")

*可支撑的主张。* 编译与占位符检查不足以发现所有源码对应偏差。还需固定历史版本，复现失败并标出检测手段。现有记录不足以把发现效果归因于 Agent，或证明 Agent 优于人工与静态检查。

== 组合证据 · FactorZp / FactorZZ
*已有结果。* 两个单变量入口通过严格 L1 程序关联数学正确性；组合涵盖 SQF、DDF、EDF、选素数、Hensel 与重组。最终契约保留表示规范性、机器范围、物理 provider 和运行就绪条件。#ev("E1")

*可支撑的主张。* 展示如何从前一阶段实际输出建立后一阶段的不变式，以及哪些数学层可以复用。不能由此声称整个 CLPoly 或多变量 #box[C++] 实现均获端到端验证。

== 补充案例 · van Hoeij：预期算法行为
*已有问题。* 模数行缺失使格重组失效，Zassenhaus 安全网维持分解结果正确，却削弱了原本希望使用的算法。后来修正规范格、完整分组证书和精度重试，并测量真实执行路径。#ev("E5")

*已有证据。* 修复版基准记录到 LLL 调用、完整证书及零 Zassenhaus 回退；同时保留轻输入退化、旧版超时和负载波动。#ev("E6")

*与主案例的区别。* 此处主要问功能规格是否覆盖预期算法行为，而非模型是否忠实于源码。实际路径与性能应另行检查；不等于复杂度获证，也不支持“所有输入都更快”。

归档验收还包括 3107/3107 项 #box[C++] / Lean B2B、27 个原生测试文件及 406 项 profiling 断言。它们属于归档运行；其范围与原始日志见 #link(repo + "docs/test-reports/vanhoeij-final-acceptance.md")[最终验收记录]，本轮未重新执行。

#pagebreak()
#label[CLAIM BOUNDARY / 03]
= 什么已获证明，什么仍需审查

#note[*最重要的边界：Lean 证明成立，不自动意味着所证明的程序忠实于 #box[C++]。* strict 模板中仍有人工维护的控制流翻译；生成一致性检查和 B2B 不能替代通用翻译正确性证明。#ev("E5")]

== 三类证据，各有职责
#table(columns: (1fr, 1.7fr, 1.7fr), inset: 2.7mm, stroke: 0.4pt + rgb("d7e1e5"),
  fill: (x,y) => if y == 0 { pale } else { none },
  [*证据*], [*能够支撑*], [*不能单独支撑*],
  [内核与公理审计], [形式化陈述在列出的前提下成立；排查额外公理。], [陈述足够强；模型忠实于源码；所有相关模块已被构建。],
  [源码审查与 B2B], [具体控制流的对应审查；已测输入上的行为一致。], [所有输入的语义等价；通用翻译器正确性。],
  [调用计数与计时], [已测输入的实际算法路径与耗时。], [一般复杂度界；稳定加速比例；原始用户负载已恢复。])

== 合并后的反例：CI 绿色也需核对覆盖范围
跟进 issue #25 记录了两项已修正的问题：默认构建未覆盖部分 van Hoeij 完全正确性证明链；shell 管道可能掩盖前序命令失败。随后补入显式审计目标并启用 pipefail。［I1］

这不否定已完成的内核证明，而是说明论文必须固定“实际构建哪些模块、执行哪些检查、检查哪个版本”。构建 job 数和零 sorry 不能独立充当完整覆盖证据。

== 建议保留与暂缓的论文主张
*现在可写：* 在明确源码对应边界和运行前提下，对两个单变量入口建立严格精化；给出真实失败案例，说明如何恢复被抽象隐藏的执行义务。

*需要补证：* 检查机制对哪些失真模式有效；分层契约带来多少可观测复用；同一流程能否迁移到其他模块。

*现在不宜写：* 通用可靠的 Agent 框架、全自动 #box[C++] 验证、完整验证整个 CAS、LLM 显著降低人工成本，或所有输入均获性能提升。

== 新颖性应落在具体区别上
分层与函数式翻译已有 Aeneas 等先例；整数多项式因式分解也已有 Isabelle/HOL 验证。［R2、R3］候选区别应是：*针对既有 #box[C++]，怎样在 LLM 辅助过程中发现并修复模型与执行的断裂。* 本报告未完成系统相关工作综述，因此不作“首个”或优先权判断。

#pagebreak()
#label[TECHNIQUE / 04]
= 证明完成，不等于验证任务完成

#note[*研究问题：* How can LLM agents scale refinement-based verification of existing software while keeping implementation-fidelity obligations explicit and auditable?]

== Technique：对原始实现义务持续负责
Agent 可同时修改模型、前提和证明，因此局部证明通过仍可能偏离全局目标。*只有原始验证义务都得到交代，才能接受任务完成。* 义务可以被证明、分解到子任务，或显式保留为前提与范围限制；不能通过替换实现或增强假设而无声消失。分解不等于完成；未闭合子任务只报告阶段进展，新增前提须明确审查并限制结论。

一项义务至少应说明：*源码操作及版本、模型操作、输入与状态关系、所需契约、对应证明或检查证据、当前状态。* 这是待用于案例整理的最小记录格式，不是已实现的自动义务追踪器。

== 三个阶段，以及变更后的重新核对
#table(columns: (0.7fr, 2.1fr, 1.35fr), inset: 2.5mm, stroke: 0.4pt + rgb("d7e1e5"),
 fill: (x,y) => if y == 0 { pale } else { none },
 [*阶段*], [*约束*], [*验收产物*],
 [任务开始], [固定入口、规格和版本；区分允许抽象的部分与必须覆盖的真实执行。], [源码到模型的映射与契约。],
 [执行与修复], [比较模型、假设和依赖的变化；新增或失效的义务必须标明，影响到的检查重新执行。], [变更理由、子义务及证据。],
 [任务验收], [证明检查与源码对应分别验收；未闭合项显式保留并限制主张，不能只凭编译通过。], [结果、前提、范围与证据清单。])

== 哪些已程序化，哪些仍由人机共同审查
*内核层：* Lean 检查形式化证明；其效力受陈述和前提约束。*脚本层：* 生成一致性检查、已知禁用调用扫描、B2B 依赖隔离和显式审计目标已有实现。它们检查特定模式与覆盖要求，不是完整的语义依赖证明。#ev("E7")

*审查层：* 抽象是否允许、规格是否被弱化、运行前提是否合理，以及人工模板是否对应源码，仍需要人机协作审查。当前定位应是*带程序化检查的人机验证工作流*，而非全自动忠实性保证。

== DDF：原则怎样落到实际技术义务
若目标包括底层除法执行，L2 除法回接就不能当作该义务已完成。修复需恢复 raw 子调用、状态不变量、良基递归与入口模拟，并核对实际执行等式。#ev("E2、E3")已有修复可查；这套组织方式是否在历史中系统使用、具体约束了哪些 Agent 行为，仍需过程重建。

分层技术本身已有先例。Regular 的候选区别应在于：这些机制如何共同约束 Agent 的跨层修改，并产生可复现、可观察的作用。*本页给出方法草案，不预先断言其新颖性已成立。*

#pagebreak()
#label[CONTRIBUTION RECONSTRUCTION / 05]
= 聊天缺失时，怎样可靠分析贡献

#note[*可以做有边界的回溯分析。* 缺失聊天不妨碍确认技术变更，但限制参与者归因、完整尝试次数和成本分析。重建工程事实与重建 Agent 决策必须分开。]

== 各类记录分别能证明什么
#table(columns: (1fr, 1.6fr, 1.6fr), inset: 2.7mm, stroke: 0.4pt + rgb("d7e1e5"),
 fill: (x,y) => if y == 0 { pale } else { none },
 [*材料*], [*可重建*], [*不能单独推出*],
 [Git 与产物], [具体版本、规格和实现的变更，以及最终证明内容。], [真实贡献者身份；Agent 的提示、动机及失败尝试。],
 [开发日志与审计], [当时记录的目标、问题、决策和修复过程。], [记录完整无偏；“人工审查”具体由谁执行。],
 [测试与会话残片], [已记录的检查结果；局部指令、操作与反馈。], [全部工作过程；未记录的人工介入与总体成本。])

== 一项任务，一条可审计的证据链
*任务目标 → 修改前状态 → 可确认的 Agent 动作 → 人的介入 → 最终产物 → 独立验证 → 缺口。* 按任务或修复过程分析，分别归属提出方案、编写代码、完成证明、发现问题和确认验收，避免统称“Agent 完成整个模块”。

每条事实标注：*直接证据、当时书面记录、事后推断、未知。* 归因再分为直接确认、多份记录相互支持、无法确认；相互支持须检查是否只是复制同一来源。提交作者名和提交次数不能替代参与身份与尝试次数。

== 能写什么，不能写什么
可以在来源充分的案例中说明 Agent 参与产出了什么、解决了什么障碍、哪些步骤仍由人判断、哪些检查发现偏移。无明确归因时，只写“项目发生或修复了该问题”，不计入 Agent 贡献。

不能据不完整记录估算 Agent 的总体贡献比例、人月节省，或与纯人工流程的优势。可核查的技术贡献不等于有因果识别的效率贡献。也不能推测 Agent “为了过证明”而有意弱化规格。

== 样本选择与补证
先清点可获得的记录，再说明案例选择规则；保留失败与不完整案例，避免只选成功故事。新的完整记录回放可补充方法评价，但必须标为*新实验*，不能冒充历史聊天恢复。历史过程分析与受控 Agent 对照应分开报告。

#pagebreak()
#label[PAPER CONTRIBUTIONS / 06]
= 从评估报告到论文贡献草案

#note[*核心观点：* Proof success should not be accepted as task completion unless the original implementation-level verification obligations remain accounted for.]

== Contribution 1 · Methodology［待证实］
面向既有软件的 LLM-guided verification workflow，以分层契约、精化证明与独立检查，使模型构造和证明修复中的实现忠实性义务明确、可审计。

*需要支持：* 具体约束如何改变任务分解、修复及验收；哪些义务恢复可在历史中观察；哪些步骤仍由人判断。不能仅把已有验证技术重新命名为 Agent 框架，也不要求先开发一个新工具。

== Contribution 2 · Verification［已有结果，范围明确］
对 CLPoly 两个复杂单变量因式分解入口建立跨层严格精化，在声明的表示条件、机器范围及运行契约下连接实际模型与数学正确性。#ev("E1、E5")

该技术成果支撑方法研究的深度与规模；它与从实践中提炼的方法是两类贡献。不将条件化结果扩张为任意 #box[C++] 状态、整个 CAS 或通用翻译器的完全验证。

== Contribution 3 · Evaluation［部分有材料，评价待完成］
以真实抽象失真、翻译错误和证明组合案例，分析检查的能力与盲区，以及 Agent、人工与工具各自承担的职责。历史文档提供候选材料，不能直接代替实验或确认 Agent 归因。

== 唯一优先项：DDF 过程重建＋错误回放
先完成一个闭合案例，不同时展开全部评价方向：

#table(columns: (0.7fr, 2.7fr), inset: 2.5mm, stroke: 0.4pt + rgb("d7e1e5"),
 fill: (x,y) => if y == 0 { pale } else { none },
 [*步骤*], [*最小交付与判断依据*],
 [固定历史], [原始目标、偏差与修复版本、工具依赖；参与者未知处明确留空。],
 [列出义务], [对照 L2 回接与 raw 执行，逐项说明修复新增或恢复的义务及最终证据。],
 [执行回放], [记录哪些检查实际通过或拒绝、错误怎样暴露；无法复现如实报告，不预填预期成功。],
 [形成案例], [过程时间线、义务变化表、日志和一条复现命令；区分技术事实与 Agent 归因。])

*后续按需选择：* 历史回放与过程重建先合并完成；故障注入与复用分析仅补最有代表性的部分。若主张 Agent 成功率提升，另需固定模型、预算与人工条件的重复对照。

*投稿判断：* 支持沿此方向准备 Regular 贡献草案；新颖性仍待相关工作比较和 DDF 案例检验。若只能建立项目经验，则以 Case Study 定位。贡献草案不是新增成果声明。

#pagebreak()
#label[SOURCES & REPRODUCIBILITY / 07]
= 证据索引与复现说明

#text(size: 9pt, fill: muted)[仓库链接固定至 ac91a104；外部网页与 issue 状态核对于 2026-10-31。历史报告中的通过数属于其归档运行，不代表本轮重新执行。]

#set par(spacing: 0.65em)
#src("E1", "proof/lean/CLPoly/Refinement/README.md", "最终契约、执行链与信任边界索引") \
入口定理及 provider 前提；不能扩张为整个代码库的证明。

#src("E2", "docs/devlog/2026-08-07-strict-ddf-boundary-audit.md", "DDF strict 边界审计") \
明确记录实现侧接回 L2 除法，以及移出严格边界的理由。

#src("E3", "docs/devlog/2026-08-10-strict-ddf-well-founded-entry-refinement.md", "DDF 良基执行与入口精化") \
记录真实子调用、不变式、实际运行等式及终止结构的闭合。

#src("E4", "docs/design/l1-translation-validation/root-cause-analysis-v2.md", "翻译器历史根因分析") \
34 个失败函数与四类失真；需在固定历史版本上复现，不能视为新实验。

#src("E5", "docs/test-reports/vanhoeij-source-correspondence.md", "van Hoeij 源码对应审查") \
人工模板边界、实际执行映射、机器范围和 Hensel 就绪前提。

#src("E6", "docs/test-reports/vanhoeij-2026-10-17-remeasurement.md", "三版本复测与限制") \
配套 JSON 保存样本和阶段计数；固定素数内核测量不等于公共 API 全链测量。

#link("https://github.com/lihaokun/CLPoly/issues/25")[*I1 · 合并后的 CI / 文档跟进*] \
默认构建闭包和 pipefail 缺口及修正状态；现行实现可对照固定提交中的 workflow。

#src("E7", "proof/cpp2lean_v2/tests/check_strict_refinement_boundary.py", "程序化验收检查的范围") \
已知禁用模式扫描；另见同目录生成一致性与 B2B 隔离脚本。它们不证明全部语义对应。

== 外部定位依据
#link("https://conferences.i-cav.org/2027/cfp/")[*R1 · CAV 2027 官方征稿*]：类别、页数、评价标准及截止时间。Regular / Case Study 的 artifact 鼓励提交；Tool 类别必须通过 artifact evaluation。

#link("https://github.com/AeneasVerif/aeneas")[*R2 · Aeneas*]：已有程序验证与函数式翻译工具链。用于界定相关工作，不据此声称与本项目任务相同。

#link("https://doi.org/10.1007/s10817-019-09526-y")[*R3 · Divasón 等：A Verified Implementation of the Berlekamp–Zassenhaus Factorization Algorithm*]，JAR 64，699–735（2020）。已有因式分解验证，需比较验证对象、算法与源码关联方式。

== 本稿的版本与构建
基线：#text(size: 8.5pt)[#raw("ac91a104ed7cf93f1c2c865a92286ca33d065711")]。分支：#raw("research/cav-2027-assessment")。本稿结合代码文档核对与后续 Agent 研究讨论；未新增数学证明、历史回放或受控 Agent 实验。

本机编译：Typst 0.14.2；中文字体 Songti SC / Heiti SC。在仓库根目录执行：
#block(fill: pale, inset: 3mm, width: 100%)[#text(size: 8pt)[#raw("bash docs/research/cav-2027/build.sh", block: true)]]

#context metadata(counter(page).final().first()) <page-count>
