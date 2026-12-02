# S2b-14 / R1 实际证明与前提报告

本轮完成搜索 Prop 关系、实际包装/分类、逐 PC 保持与仅活动边的下降/WF 基础；没有搜索递归 runner。审批来源及自然语言路线见[已批分解](approved-plan.md)，贡献归监管 Agent 模拟审查，不是真人审查或历史作者发言。

## 实际变更与精确前提

新增 [SearchRank](../../../../../proof/lean/CLPoly/Impl/SparseHeapParentSearchRank.lean) 与 [SearchValid](../../../../../proof/lean/CLPoly/Impl/SparseHeapParentSearchValid.lean)，共256行、25定理、10定义、3类型（Active是Prop inductive；Kind/Ranked是Type）。完整逐行新增见[code.diff](code.diff)，准确名称/行号见[theorems](theorems.json)、[definitions](definitions.json)、[types](types.json)。未修改任何冻结模块、生产 C++、生成 L1、Model/StrictDDF 或依赖。

包装与 WF 层不输入 Entry，仅观察实际 State.i1/point。Ranked 保留同一个 State/UInt64，Kind明确 test/update/stopped；等式字段仅绑定实际观察。package 返回成功不代表全对象安全，也不能视作 native raw State 的校验器。非法Cell在PC之前检查，错误是模型包装错误，不是C++显式异常。

关系/进展层的唯一既定数学/布局条件来自原 Parent.Entry；Active/Stopped 只包原 Cursor，不加强 Entry，不增加增长容量或 size 上界。Entry自身含完整旧heap、K<旧root、fresh、实际模型对象/extent；它们是局部纯模型前提，真实五参调用侧来源仍Open。没有新增后态成功、未来可达/终止、后态不变量、Heap序或Chain等目标假设。

## 草稿→实际证明对应

1. `package_of/state/observation` 分解实际匹配，保存同一 State及索引/标签。`package_rank` 把新标签的measure投影接回冻结 ParentRound.rank，避免对已有数值观察的改写。`invalid_cell`与冻结value错误一致。
2. `Active`只有test/update两个Nonempty Cursor构造；`Stopped`只有equal，`stopped_fields`取回相同实际State的PC/i1以及真实K≤key；path/passed/crossed由该Cursor保留。`active_not_stopped`用真实PC分类矛盾，不是任意ghost标签。
3. `progress` 在Prop内对真实比较对应的不等式分类。test真调用既有true_step/updateCursor，i1不变、phase1→0；test假调用false_step/equalCursor，到Stopped而不是returned。update调用真实update_step/nextCursor，update_decreases从既定正guard导出机器parent严格下降。不要求调用者提交下降证明。
4. `next_valid` 用Outcome.next单射将存在证明的后继固定为调用者观察到的真实out。`not_invalid/not_returned`由实际next排除其它Outcome，不扩大为任意裸State安全。
5. `packaged/package_error_impossible`从Valid真实字段推成功。`packaged_active/stopped/classification_stopped`连接实际package的标签与Prop域，支持未来执行器只匹配运行Kind。没有用Prop/choice制造索引/State/返回。
6. `actual_next_rank`只对真实next后仍Active的边，使用前/后实际package成功结果唯一性把Drops连到同一b/a。false停止边无需下降。`before_wf`是measure逆像上的Nat二元Lex；`certified_wf`只再加擦除Active证明。没有递归runner，也没有声称整个搜索已运行终止。
7. `prefix_packaged`复用既有four_steps，显式保留4个真实.next等式，与同一首次testState的package/Active相接。没有新增后态不变量输入，也没有通过ghost路径挑运行值。

详细[PC表](pc-relations.md)与[下一版runner设计](runner-design-v1.md)供审。未来runner仍需普通def/实际后继/有限next链/编译擦除验收，本轮不提前写。

## 检查与失败

[命令矩阵](commands.md)链接完整argv/cwd/时间/退出码及原始stdout/stderr。

- 001首版局部目标成功，24jobs；它是初始版证据，不当最终增加接口的证据。
- 002加入包装与原rank对应时失败：辅助except_bind_ok/pure命名空间写成SparseHeapStep，实际在SparseHeapEmpty；同时kind投影尚需显式分类。日志完整保留。修正为实际命名空间、对实际Kind分类后，数学陈述/前提不变。
- 003最终局部目标成功，24jobs，无警告/错误。后续源码未变，未重复全库/DDF构建。
- 004核查锁定API实际签名；基础Prod.lex/InvImage与构造子使用前已核读冻结RootRank源码，本轮完整签名另归档。辅助命名空间错误不伪称为已核实成功。
- 005新固定检查直接从既有合法full-capacity fixture State执行9条真实.next（四步入口+两个真guard轮+假出口），到parentEqual后立即停止。6个分类观察为test3/update3/test1/update1/test0/stopped0；完整memory/size/caller等保持。6个错误检查覆盖uninitialized/moved/released/returnedPC/insertEnterPC及Cell优先于错误PC。有限Checked，不是runner、native或全域证明。
- 007/008完整38项公理审计：25定理+10定义+3类型，依赖并集仅propext/Classical.choice/Quot.sound，无sorryAx/警告/错误。
- 009/最终状态记录核验16份旧清单1484项无变化；tracked diff空、基线HEAD不变、没有相关后台构建/LLDB。git worktree只暴露主工作区路径/HEAD元数据，没有读其技术内容。

未运行native/LLDB/原DDF/全库、没有依赖升级或重用主工作区产物。前三次构建串行且各自退出后才改源。

## 仍未闭合

搜索总执行/终止及同一最终停止State的有限链仍待runner阶段；后续equal-parent组合和slot/extract未进入。本轮不闭合真实调用侧fresh/ownership/布局/key、ABI/allocator/native仿真、B02/T01/T12/T13、五参/四参/标量、实际Q/R代数规约、乘法/GCD或DDF入口。原目标没有被弱化，没有整体通过结论。
