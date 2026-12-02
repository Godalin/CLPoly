# S2b-7 / R1 实际证明报告

本轮遵循监管Agent模拟审查S2b-6/R1授权，不是实际人工审查。固定基线/HEAD `41b7dfa94d7f02f1f64be8014103a758da78a2e8`，同一隔离worktree与分支。模型5.6仅据用户报告；实际精确ID/变体/快照/推理配置未知。

新增3个独立模块415行、26定理、11个定义（包含携带完整证明字段的Joint/MapView构造）；没有修改冻结step、旧模块/交付或生产链接。实际签名见[013完整输出](../logs/S2b7-013.stdout)，位置见[theorems](./theorems.json)、[definitions](./definitions.json)。

## 审定路线与实际证明对应

|审批项目|实际实现|准确前提和结论|
|---|---|---|
|正hole后缀、Progress推进|[SparseHeapProgress](../../../../../proof/lean/CLPoly/Impl/SparseHeapProgress.lean)的suffix/positive_zero_path/remaining_eq/advance|UpPath在hole处反演；正hole必有parent首项；advance仅把同一完整列表从moved++hole::parent::tail重分组为(moved++[hole])++parent::tail。无新路径选择/runner。|
|source独立/旧索引、origin分支|source_not_moved/source_bound/origin_at_hole/origin_other/origin_source|由严格降序与hole≤n得到a不在moved且a<n；origin追加hole只改变destination。|
|整个前缀的parent后继|prefix_successor_aux/prefix_successor/moved_parent/moved_positive|按完整pre归纳，已搬节点的parent必在pre或为hole，不只检查最后一条边；没有假设要证明的分类。|
|固定[] selected边序|[SparseHeapMapOrder](../../../../../proof/lean/CLPoly/Impl/SparseHeapMapOrder.lean)的selected_order/joint_order|仅MapView及其固定Entry原[]序，没有当前/后态序参数。完整child已搬/未搬及parent已搬/未搬分类，逐origin合法，再组合原parent_key。|
|真实source和访问条件|[SparseHeapJointRound](../../../../../proof/lean/CLPoly/Impl/SparseHeapJointRound.lean)的local_i/j/source_nat/source_member/roundEntry|前态Joint.test、真实Cell.value i、i.toNat>0。domain与actualMap取唯一H₀(parent hole)，机器parent用已证parent_machine。目标可写由capacity和hole≤n推出。无write成功或后态关系参数。|
|copy的MapView|copiedOwners/copiedMap|复用已证copiedOwnership，精确列表domain保留；relocate成员按source/其它分支，源完整bucket身份来自source_unique和固定H₀。库存用relocate_inventory.append_right再trans前态库存，fresh来自实际copy证明。|
|四个阶段Joint|guardJoint/copyJoint/setIJoint/setJJoint|完整构造冻结模型真实后态关系，保留heap idx/offset/count、otherPointerObjects、nodes/vectors/prime/new全部字段及caller/frame；copy后立即新Progress，后两步不再迁移。没有将后态MapView/Joint作为输入。|
|实际闭合与views|four_step_joint/actual_orders/actual_inventories/progress_timing/zero_source_exit|四个冻结step均.next，分别带相应Joint、固定[]序、完整库存Nodup；零source下一test跳rootStore，不读取wrapped j。不称helper正常returned。|

## 边序分类的实际数学内容

child已搬时，moved_parent给parent已搬或hole；后者由owner域排除。两个origin为parent(parentIndex)与parentIndex，使用一条合法旧边。child未搬时其origin就是child，owner_origin_bound给child<n，从parentNat_lt又得parent<n：parent未搬直接原边，parent已搬则原parent→child和parent的父边两次Int64.le_trans。因而虚拟n不被用作H₀查找，也无需当前heap序假设。index下降没有用来推测key大小，key关系只来自原入口边序。

## 真实四步与关系时序

[PC对应表](./pc-relations.md)列明每个实际state/Progress。retarget/mapReframe只在实际相同memory/heap/new时搬运证据，不能掩盖写操作；真正copy由copiedOwnership/非目标槽frame和copiedMap重建。copyJoint逐项重建全部Joint字段，setI/setJ只对真实locals和相同内存的map作transport。

非computable声明仅用于固定入口bucket的ghost choice及含该证据的关系构造。源执行仍使用未改的step及writeHeap，未用choice运行除法或生成helper返回值。

## 检查和失败归因

001新用API签名核查退出0。012最终新目标构建退出0（16 jobs）；013公理审计退出0；014解析37条=26定理+11定义，公理并集仅propext/Classical.choice/Quot.sound，无sorryAx/警告/错误。015旧9份清单1015项零变化、tracked diff空、无相关后台构建/LLDB进程。完整原始错误与退出码见[commands](./commands.md)。

002/003为路径依赖索引消去失败；005/006/007/008为ghost choice需noncomputable、名称advance歧义、依赖bound/record展开等工程错误；010为flatMap lambda类型推断失败。根因检查：这些是证据/依赖参数的elaboration问题，不是路径数学反例，未增加数学前提、修改Joint或冻结step；通过显式列表等式、限定名称和类型标注解决。009为views增补前的构建成功，不代替012最终构建。011在010未生成olean时尝试审计，退出1，是前序源码构建失败导致的缺产物，非成功也非工具链不可用；最终013在012成功后完成。

没有sorry/axiom/partial/fuel/runner；未复跑无必要native/LLDB/全DDF/全库检查。record.py原始日志只覆盖列出的实际命令，会话保留其它工具轨迹，不称额外文档为完整原始会话。

## 保留的原义务

初始化进入root、容量/原序/key/fresh的真实调用来源、最后rootStore/rootNext/new链与完整returned、整体循环终止/WF、native ABI/分配/仿真、其它helper、五参/四参执行/标量/真实Q/R/DDF及B02/T01/T12/T13仍Open。本轮未弱化规约或新增无来源原输入限制。提交后等待监管，未自动开始任何后续阶段。
