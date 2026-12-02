# S2b-8 / R1 终点三步证明报告

基线/HEAD `41b7dfa94d7f02f1f64be8014103a758da78a2e8`，仍在既定隔离worktree/分支。模型5.6仅据用户报告，实际精确ID/变体/快照/推理配置未知。本轮依监管Agent模拟S2b-7/R1的v5最后fill审批完成，数学分解/审批贡献归监管模拟反馈，不是真实人工审查或历史作者贡献。

新增两个独立Lean模块332行、29定理、14定义及独立ReturnView结构；冻结step/旧模块/旧交付/生产C++/Model/StrictDDF未改。实际位置见[theorems](./theorems.json)、[definitions](./definitions.json)、[counts](./counts.json)，全部准确签名/公理见[007原始输出](../logs/S2b8-007.stdout)。

## 准确输入和返回范围

普遍定理three_step_return输入仅为已有Joint e st test与真实st.i=value 0；没有setNext成功、最终链/Ownership、当前序或old next=null参数。Joint继承的纯模型入口容量、原序、key、fresh事实仍需未来从真实调用导出，本轮不证明可达性。

具体操作/证明对应：

|审定草稿|实际定义/定理|得到的结论|
|---|---|---|
|零guard只读i|[RootFinish](../../../../../proof/lean/CLPoly/Impl/SparseHeapRootFinish.lean)的hole_zero/zero_transition/zero_step/storeJoint|hole=0，真实step next到storeState；j无需初始化/设定，可为合法wrap，证明不读取它。|
|rootStore布局成功与pending|store_transition/pendingOwners/pendingMap/pendingJoint/pending_root|真实writeHeap0由raw PointerFacts推出。逻辑0可写已由Joint.heap.writable给出（同时包含capacity，未新增长度界）；其它非零owner由精确域排0及offset+index frame保持，链不变。new仍loose、candidate=None、旧next未变。|
|rootNext实际写null|next_transition/next_step/pendingNode/finalNode/final_chain/final_root|真实新节点从heap写tags/nodes frame transport，setNext成功由字段导出。新单节点Chain由实际最终解析+mono+next=null构造，不读取旧next。|
|旧链transport|[RootReturned](../../../../../proof/lean/CLPoly/Impl/SparseHeapRootReturned.lean)的old_fresh/oldReturned|全局looseFresh逐bucket推出new不在members，再chain_writeNext逐实际槽重建旧链；同allocation不同offset亦使用既有地址分离证明。|
|完整域和库存|cons_zero_domain/full_indices/returnedOwners/returned_inventory|同一实际returnedState拥有精确(0,newBucket)::旧owners，domain=range(n+1)列表等式，candidate=None，loose固定[]。Nodup来自fresh+旧noDuplicate；库存用单例前后交换Perm接回固定入口真实members+[initial.newNode]，不靠domain或Nodup代替。|
|完整[]序|root_key_dominates/returned_order|非根两端取已证selected_order；根边由合法origin的root_dominates、Entry.bigger、Int64.le_of_lt/le_trans证明。没有H₀(n)或索引→key推断。|
|独立返回规约|ReturnView/returnView/three_step_return|三次真实step为next/next/returned，同一个returnedState绑定完整Ownership、序、库存及新node仅next改变。没有强行维持Joint.nodesSame/nextUnchanged，旧next可未初始化。|
|完整frame|new_only_next/old_node_full/returned_frame/other_* /object_metadata|任意原已解析非new地址返回原idx/pos/完整Node（allocation record可含更新后的其它槽）；无关pointer/node对象及槽保持，新仅next改变，metadata、size、caller/locals、vectors/prime、ID投影保持。|

## pending/返回关系的区分

[PC表](./pc-relations.md)给实际状态与语义库存。actual_shape_views证明源shapeFor在pending的pendingNew=some0；MapView沿用排hole的所有权shape，其pendingNew字段为none，但ownedIndices只由limit/hole决定，pending_domain_agrees证明精确域相等。Joint.phase与pending字段的真实slot0=new承载已写未接链的含义，没有将new提前算入owner。setNext后使用独立ReturnView，绝不要求旧Joint的nodesSame继续成立。

ReturnView.actual明确out=returnedState h；因此frame与三步都指向同一真实模型返回状态，而不是任意选取有序heap。所有纯更新表达式都由真实write_ok/writeNext_ok连接冻结step，不是用choice挑返回值。没有新增具体终点例；本轮交付的是对所有合规Joint的普遍证明，不依赖数值例或声称生产调用可达。

## 检查与失败分类

001实际新API签名核查退出0，含Int64.le_of_lt/toInt顺序API和List.range/filter/transport。002中间终点访问目标成功；003编译失败（filter map化简、noDuplicate的Option/list归约与unused参数）；004构建退出0但有unused simp参数警告，保留；005补实际shape view后True/rfl结项失败。均未改陈述/输入前提或冻结step；仅修正具体化简与结项。

006最终新目标构建退出0（18 jobs），无警告。007最终公理审计退出0；008解析44条=29定理+14定义+ReturnView结构，公理并集仅propext/Classical.choice/Quot.sound，无sorryAx/警告/错误。003因失败定义引起的Lean“uses sorry”派生警告保留在原始错误中，源未添加sorry，最终所有声明逐项无sorryAx。009完整性检查：旧10份清单1083项零变化，tracked diff空，无相关后台构建/LLDB；最终归档再记录状态。

完整[命令矩阵](./commands.md)保存真实argv/cwd/UTC/退出码与原始stdout/stderr；所有命令完成，无未完成被记为成功。会话保留其它工具轨迹，不称额外记录为完整原始会话。没有升级依赖/混用主工作区产物、复跑native/LLDB/全DDF/全库。未读取主目录/后来修复，worktree列表中的主目录Git元数据只用于隔离核查。

## 仍Open

root初始化选路/size增长链、模型入口的真实来源、完整root循环终止/WF、native分配/ABI/微步仿真、其它helper分支、五参/四参/标量/实际Q/R/DDF与B02/T01/T12/T13仍Open。本轮只闭合合规终点Joint之后的固定三步，不是整个root/helper或DDF通过。提交后冻结并等待监管指定下一模块，未commit/push。
