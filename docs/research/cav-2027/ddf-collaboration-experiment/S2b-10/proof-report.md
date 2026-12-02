# S2b-10 / R1 实际不变量与微步良基基础

固定基线/HEAD `41b7dfa94d7f02f1f64be8014103a758da78a2e8`，同一隔离worktree/分支。模型5.6据用户报告，实际精确ID/快照/变体/推理配置未知。审批分解为监管Agent模拟S2b-9/R1贡献，不是真人/历史作者。冻结step/旧源码/交付/生产链接不改，无commit/push。

新增2模块250行，20定理、9定义及Ranked/Active两个类型；实际位置见[theorems](./theorems.json)、[definitions](./definitions.json)，准确签名/公理见[012原始输出](../logs/S2b10-012.stdout)。没有递归runner。

## 终态边界修正（已先报告）

最初实现错误地把returned状态放在进展定理里并尝试证明再次step自返。006失败后核读冻结step末尾，确认returned PC的transition为wrongControlPoint；正常返回发生在前一个step产出的Outcome.returned。已先queue监管（message ID `54ad9c6d-187b-486c-828b-4322408e7eb0`）报告，再按原审批“活动态/返回不再递归”修正：Active只含六个活动PC，Final绑定实际ReturnView，Valid=Active∨Final。progress/不invalid/下降仅对Active，Final不再step。没有修改冻结step、弱化返回规约或增加调用者未来终止假设。原错误日志保留，不声称该初稿曾通过。

## 实际证明对应

|授权范围|实际实现|准确前提/结论|
|---|---|---|
|运行数据索引/PC封装|[RootRank](../../../../../proof/lean/CLPoly/Impl/SparseHeapRootRank.lean)的pcWeight/Ranked/package/package_of/package_state/invalid_cell|普通非递归def，仅实际Cell/PC匹配；无ghost输入、无index默认0。缺失/无效Cell与冻结value错误一致，不支持PC显式模型包装错误。Ranked只存State/index/weight和两个相等证明。|
|字典序及WF|measure/Before/before_wf/drop_index/drop_weight|实际(indexNat,weight)上Prod.Lex逆像，API全部001实际#check；没有外部终止参数。|
|Prop阶段与终态|[RootValid](../../../../../proof/lean/CLPoly/Impl/SparseHeapRootValid.lean)的Active/Final/Valid|所有Joint/路径/owner/FixedHeap数据只在Prop见证。State索引通过真实固定后态绑定PC，Final同一实际out携ReturnView，不任意选择有序heap。|
|逐PC step保持和下降|progress/next_valid/returned_final/not_invalid|从Active反演，test按真实i=0/正分支，其余用真实冻结step等式；next重建Active并逐微步Drops，returned给Final。setI从真实正test见证的parent_lt导出当前i赋值下降，不输入整体loop下降。|
|运行索引与证明接口|active_fields/actual_fields/packaged/actual_next_rank|存在见证仅在Prop；package计算数据，成功连接实际state/index/PC。actual_next_rank用实际两个package结果的唯一性连接同一真实out下降。|
|初始化与有效态WF|initialized/initialized_package/Certified/certified_wf|初始化使用已有six_steps_initialized，非调用者提供未来可达/终止证明；Certified是Ranked加Prop Active，WF为Subtype.val逆像。|
|活动/终态分离|active_not_terminal/final_index/final_valid|Active不可为returned，Final实际i=0/point returned且只作为Valid终态观察，不再次step。|

全部微步覆盖见[PC表](./pc-coverage.md)。根本前提仍为此前纯模型Entry，实际主调用/allocator/ABI来源未闭合。

## 检查与真实边界

- 001字典序/WF/依赖递归API签名检查通过。008最终新目标构建通过（21 jobs，无警告）；012审计、014解析31项=20定理+9定义+2类型，依赖并集仅propext/Classical.choice/Quot.sound，无sorryAx/警告/错误。
- [PackageCheck](./PackageCheck.lean)的013退出0，21组实际i（0/7/UInt64最大值）与7个PC权重、4类错误通过。fixture故意为空内存，只检查新封装，不执行step/证明heap有效或native安全。009/010为该测试脚本语法/推断失败，原始日志保留，不预填通过。
- [PackageIRCheck](./PackageIRCheck.py)的011退出0，保存实际生成C哈希和完整package函数片段：单State参数；Ranked分配两个object字段（State/Nat weight）加8字节UInt64 index，iCell/pcCell擦除；body无Joint/FixedHeap/choice调用。此为局部生成代码检查，不是编译器证明，也不替代未来runner的编译/擦除/trace检查。C switch的default是Cell.released错误分支，不是默认index/heap。
- 015旧12份清单1179项零变化，tracked diff空，无相关后台构建/LLDB，最终归档另保存状态。完整[命令矩阵](./commands.md)保留真实退出码/原始stdout/stderr。002–005是依赖match证明展开/构造子等值未由simp自动得到的失败，最终用显式注入性，不改package数据语义或数学前提；006除工程命名问题外暴露上述终态错误，诚实修正并报告。007为修正后中间成功，008接初始化实际包装后最终成功。

无sorry/partial/fuel/axiom或循环执行器，没有升级依赖/复跑native/LLDB/全DDF/全库。其它工具轨迹由会话保留，不把额外摘要称为完整原始会话。工作树列表主目录元数据仅隔离核查，未读主目录/后来历史修复。

## 下一步待审

[普通def runner设计v2](./runner-design-v2.md)具体列输入/输出、每条next如何使用实际step/package、缺失字段与invalidModel如何保留或由Active排除、终态立即退出和擦除验收。仍未定义递归函数，WF基础不等于总root执行已完成。

完整root执行/native/Entry真实来源、其它helper、五参/四参/标量/实际Q/R/DDF及B02/T01/T12/T13仍Open。提交后冻结，等待监管指定下一模块。
