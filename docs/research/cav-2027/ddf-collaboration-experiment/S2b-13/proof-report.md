# S2b-13 / R1 equal-parent有限三步

cwd `/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup`；branch `experiment/ddf-refinement-collaboration-20261201`；baseline/HEAD `41b7dfa94d7f02f1f64be8014103a758da78a2e8`。监管Agent模拟S2b-12/R1授权的equal-parent有限三步；非真人干预/历史作者贡献。模型5.6按用户手动选择报告，精确实际ID/变体/快照/推理未知；早期默认模型准备不追溯重归因。

新增5独立模块710行，60显式定理、34def、4类型。准确前提/签名/公理见[011原始输出](../logs/s2b13-011-audit.stdout)；[定理](./theorems.json)、[定义](./definitions.json)、[类型](./types.json)逐声明定位。无冻结模块/生产链接变更，无runner或其它分支实现。

## 实际证明对应

|范围|实现与证据|前提/结论|
|---|---|---|
|从原Cursor导出分支|[Bridge](../../../../../proof/lean/CLPoly/Impl/SparseHeapEqualParentBridge.lean) equal_index_positive/segment_of_cursor/cursor_three_step_return|只有既有Entry的Cursor.equal与K=H₀(a).key。由K<root及相等推出a>0；通用a<n。完整实际old owners的target成员由固定H₀恢复，List.mem_iff_append给pre/post。内部Segment所有字段从原事实推得，不是新增外部约束。|
|实际三步与访问|[EqualParent](../../../../../proof/lean/CLPoly/Impl/SparseHeapEqualParent.lean) target_read/writable/guard_transition/link_transition/store_transition/three_steps|实际mono与BEq选择parentNext；真实slot读取oldhead，setNext后真实writeAt a。offset+a<offset+n≤count，无增长容量。每条step均绑定同一固定真实后态；最后returned立即停止。|
|链与槽分离|linked_new_chain/final_new_chain/linked_other_chain/final_other_chain|复用通用chain_writeNext及槽级node_observation_other，fresh来自旧成员集合；new与旧节点同allocation仍按地址/offset区分。新链从真实setNext和旧链保持构造，不把新链/访问成功作为输入。|
|一般索引替换/完整返回|[Ownership](../../../../../proof/lean/CLPoly/Impl/SparseHeapEqualParentOwnership.lean) returnedOwnership/returned_domain/inventory/order|pre++(a,newBucket)::post保持旧索引精确列表；其key=旧a key。owner_key_origin逐边复用原[]序，不要求bucket key互异。库存为原真实成员加new的Perm，完整Nodup由原Nodup/fresh推得。|
|pending候选|linked_domain/linkedOwnership/linked_inventory/linked_order|setNext后owners=pre++post、candidate=new::oldtarget.members、loose=[]；domain为原range n滤去a的精确列表。旧a物理head仍在heap[a]，逻辑不再重复计owner。其它owners顺序保持，未排序或搬真实heap。|
|PC关系与同态视图|[Return](../../../../../proof/lean/CLPoly/Impl/SparseHeapEqualParentReturn.lean) PCRel/ledgerAt/pc_*|固定equal/next/pending/returned状态/ledger；实际三step保持、shape、domain、owner slot/Chain、candidate实现、库存与loose完整Nodup分别证明。只读Cursor没有用于写后memory，pending/returned独立关系。|
|完整frame/同一返回状态|final_new_only/final_old_node/final_frame/final_nodes_exact/final_other_* / final_metadata / ReturnSpec|out=afterStore s，完整域range n、candidate None、[]序/库存、size=n；new全部原字段仅next改旧head。任意非new原解析Node全字段保持，原节点表精确只写next；无关对象/heap槽及metadata/caller/locals/size保持（包含当前i1=a，非搜索前未初始化i1）。|
|原Entry库存连接|cursor_three_step_return最后一项|由Segment.old.owners=e.fixed.old.owners及Cursor实际new地址不变，把同一returnedOwnership库存接回原Entry真实members+[initial.newNode]。不止某个有序heap存在。|
|合法例|[Example](../../../../../proof/lean/CLPoly/Impl/SparseHeapEqualParentExample.lean) entry/stoppedCursor/segment/lawful/actual_three_steps/actual_return_spec|n3、a1、heap offset1/count4恰好满旧容量；目标链[addr1,addr3]，new addr4同NodeAllocation、next未初始化，unused locals未初始化。Entry/Cursor可满足，实际三步及同一返回规约有形式证明。|

## 前提来源与边界

公开接口未加强冻结Parent.Entry。旧n槽extent、对象唯一/type/live/count/slots、完整旧Ownership/Chain/[]序、新mono/fresh、K<旧root均为原局部模型前提；真实五参调用/allocator来源仍Open。新相等条件只是已停Cursor中parentEqual的实际分支条件，由真实new/target mono实现选路；不假设选路结果。a>0由原根界与相等导出。write成功、目标新Chain、完整返回序/库存/终止均非输入。

Segment是内部派生布局与pre/post呈现，适用于一般a<n（其通用基础不要求a=0/固定位置）；从源Cursor得到的实际a严格正。segment_of_cursor的Prop存在证据不驱动运行器挑State；本轮没有任何递归/普通搜索runner。afterGuard/Link/Store是证明视图，实际输出由冻结step等式约束；有限测试直接调用冻结step，不使用ghost bucket选择执行后继。

## 检查与真实失败

- 002实际API检查退出0；001记录两个猜测List API名称不存在。实际证明使用已经打印签名的append/Perm、通用writeAt/Chain transport，无新重依赖。
- 010最终局部构建退出0，27jobs，无警告。011/012审计98项=60定理+34def+4类型，依赖并集仅propext/Classical.choice/Quot.sound，无sorryAx/错误/警告。
- [EqualParentCheck](./EqualParentCheck.lean) 009退出0，直接提供合法runtime State（parentEqual/i1=1）独立调用三次真实step，只接受next/next/returned。heap=[0,4,2]，目标链4→1→3，旧两节点链全字段保持，new仅next变化，prefix/其它物理槽和caller/unused locals保持。整个实际out与形式状态afterStore segment相同。终态不再step，没有把段停止伪造为返回。是有限Checked，不是native仿真。
- 010相对008只补公共Prop结论回接原Entry库存，运行检查代码、冻结step与fixture均未改，未无理由重跑009。
- 004失败为rw在列表两侧优先改写左侧，导致右侧map/cons没有匹配；最终全式simp正规化后domain精确闭合。007失败为有限例不可能边的tactic缺少期望类型，后续错误声明连带出现自动sorry警告；用原具体分支及contradiction闭合，未在源码添加sorry或数学假设，最终审计无sorryAx。所有原日志保留，失败不算通过。
- 各构建严格串行，退出后才改输入；没有旧任务/native/LLDB/原DDF/全库重跑。013实算15旧清单1417项零变化，HEAD/branch固定、tracked diff空，无相关后台进程。worktree列表主目录元数据只用于隔离核查，不读取主目录/后续修复技术内容。

编号命令的精确argv/cwd/UTC/退出码与原输出见[矩阵](./commands.md)；其它工具原始轨迹保留在会话，额外报告不是完整原始会话。无commit/push/额外子Agent，reviews未覆盖。

## 未决

equal-parent三步局部模型完成，不是完整parent搜索执行/全VHC helper/native或DDF通过。搜索runner/非equal/slot/extract、Entry真实主调用来源、native ABI/allocator/微步、B02/T01/T12/T13、五参/四参/标量/实际Q/R/乘法/GCD及DDF入口继续Open。没有新增大素数/长度/增长容量限制消去义务。

提交后冻结等待监管反馈；仅建议监管选择下一受限模块（例如搜索段Prop/实际包装/终止基础），本轮不实现。搜索parentEqual段停止与helper returned仍必须区分，strict slot写入的增长容量仍需独立来源，不能回头静默加强旧Entry。
