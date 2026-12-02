# S2b-15 / R1 证明、实际执行与前提报告

本轮依据S2b-14监管模拟反馈批准的[修正版路线](approved-plan.md)，完成普通搜索runner与实际四步入口，终止于parentEqual。**这不是helper返回，不执行parentEqual之后的比较/写链/slot分支。** 审批及Prefix4组合修正归监管Agent模拟贡献，不是真人或历史作者发言。

## 新源码与实际前提

四个独立新增模块，共267行、18个显式定理、6个定义、3个类型（SearchOutcome为Type，SearchExec和Prefix4为Prop）；另审计实际run.eq_def。见[完整新增diff](code.diff)、[定理](theorems.json)/[定义](definitions.json)/[类型](types.json)精确陈述与定位。

- [SearchRun](../../../../../proof/lean/CLPoly/Impl/SparseHeapParentSearchRun.lean)：普通可计算递归核心、独立SearchOutcome和真实有限核心SearchExec。
- [SearchEntryRun](../../../../../proof/lean/CLPoly/Impl/SparseHeapParentSearchEntryRun.lean)：四次实际advance、独立Prefix4及EntryExec组合、普通search入口。
- [SearchSpec](../../../../../proof/lean/CLPoly/Impl/SparseHeapParentSearchSpec.lean)：同一实际停止out的完整Cursor事实、内存/字段/旧heap/frame规约。
- [SearchExample](../../../../../proof/lean/CLPoly/Impl/SparseHeapParentSearchExample.lean)：复用冻结满容量ParentExample的可运行result，不改fixture。

核心输入为真实Ranked与Active Prop；外层入口输入只为既有Parent.Entry及insertEnter等式。没有新增容量、无回绕上界、未来终止、成功/可达或后态不变量参数。Entry自身的旧heap/fresh/key/布局仍是纯模型条件，真实调用侧来源Open。未改冻结step、旧模块/交付、C++、Model/StrictDDF或依赖；没有fuel/partial/noncomputable runner/sorry/axiom/L2 fallback。

## 设计→证明对应

1. next_valid_state用真实next_valid与package_state在同一个q上恢复Valid；next_active由实际Kind非stopped排除停止域，next_stopped由分类定理与真实kind等式给同一out的Stopped。no_package_error来自Valid可包装，未添加默认状态。
2. run每轮只计算一次冻结step；next只package实际out。test/update递归同一q，stopped直接返回同一out；returned/invalidModel在源级原样包unexpected。合法域下证明其它Outcome不可达。实际q的Active与actual_next_rank接到termination_by(index.toNat,weight kind)，证明只在Prop里使用Entry/Cursor。
3. run_correct按已有before_wf良基归纳，使用真实run归约方程；递归分支接SearchExec.next，停止分支接SearchExec.stop，证明同一个运行结果out既Stopped又有实际有限next链。没有从ghost存在见证选择运行内存。
4. **Prefix4与核心分离**：Prefix4保存存在a/b/c的四条真实.next等式，没有Active字段。prefix_relation使用既有four_steps，将a/b/c实际选为equalGuard/rootGuard/parentInit阶段；只在实际第四步mid上建立Active。EntryExec存在同一个mid，Prefix4 initial mid与SearchExec mid out。没有将前缀强塞进要求Active的核心继续边。
5. 普通fourCalls逐次传真实.next State；其它Outcome原样传播。普通search在实际mid上package后调用run，证明里的testState只做等式transport。search_correct给同一实际stopped out和EntryExec，非next前缀用prefix_actual排除。
6. stopped_data从同一out的Cursor.equal恢复i1、PC、index<n、完整UpPath/passed、已越过节点key<K及K≤实际当前bucket key。stopped_frame给原入口memory/size/heap/new/i/j/s/frame完整等式；**不声称i1保持初始值**。stopped_lookup保留任意地址的完整nodeObject结果，stopped_new_node给原完整Node和原next Cell不变。
7. stopped_ownership在同一个out上复用cursorOwnership，owners就是固定旧owners、完整fullShape n、candidate=None、[]序、库存为真实旧members+[initial.newNode]且new只在loose一次。Nodup由旧noDuplicate与真实fresh导出，没有作为返回输入。
8. search_model_correct汇总真实result、EntryExec、Stopped、入口frame及完整Ownership/order/inventory/Nodup；其它stopped_*定理均可应用于同一个out，不另选正确heap。

## 实际检查与失败归属

所有原始argv/cwd/UTC/退出码/stdout/stderr在[命令矩阵](commands.md)。构建一直串行，退出后才改其源码输入。

- 001 core构建exit1：termination proof续行缩进、Active q.state到Active out的package等式搬运，以及通配other分支的证明模式展开有误。改为显式returned/invalidModel保留原Outcome、按package_state搬运；无数学陈述或前提更改。002 core+entry构建exit0/26jobs。
- 003 API检查exit1：List.nodup_append_comm不存在；其余实际签名输出保留。未使用该不存在API，Nodup采用已核实List.nodup_append，006最终API exit0。
- 004 spec构建exit1：dependent NodeFacts目标上simp未推进；退出后改为明确memory/newNode两字段等式rewrite。005冻结最终目标构建exit0/29jobs，无警告/错误。此后源码未改，没有重复全库/DDF构建。
- 007真实运行exit0：普通search result与独立冻结step重放完整State一致。旧满容量offset1/count8/size7、未初始化new.next及unused locals，四步前缀+两个真guard轮+假guard共9次.next，i1=3→1→0，停止PC未再step；没有helper returned。32只为外部失败监控，耗尽抛IO错误，不生成语义结果；runner自身无预算。
- 009/012公理审计exit0：18定理+6定义+3类型+实际run.eq_def，共28项；依赖并集仅propext/Classical.choice/Quot.sound，无sorryAx/警告/错误。归约方程明确只step/package真实数据。
- 010生成C检查exit0：从实际core/entry reduced函数遍历37个可达CLPoly函数，CLPoly调用均解析；实际核心step→package→q继续/停止；入口fourCalls有4次advance、每次仅在next上step。停止两个引用计数分支都直接存同一out，unexpected存原Outcome。详见[生成代码检查报告](runtime-report.md)。
- 011归档6份实际C字节并实算SHA：5份运行图/新例涉及文件，另附独立冻结fixture C。**不声称fixture模块初始化无ghost分配**，也不声称编译器或C++语义已证明。
- 013及最终状态核验17份旧清单1543项零变化，tracked diff空，HEAD基线未变，无相关后台构建/native/LLDB。工具只返回主worktree路由元数据，没有读其技术文件或后续修复。

## 原目标边界

本轮完成既定模型Entry下的整个parent搜索段计算、有限next执行/终止及完整只读模型规约。它不返回helper Outcome.returned，不决定equal/slot后续分支，不关闭generic helper、native ABI/allocator/仿真、Entry真实五参调用侧导出、B02/T01/T12/T13、其它helper、五参/四参/标量、实际Q/R代数规约、乘法/GCD与DDF入口。原任务仍未整体通过。
