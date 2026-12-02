# 后续root循环组合与可计算执行草稿（未批准、未实现）

本稿响应监管S2b-8/R1对初始化完成后另审组合的要求，不属于本轮证明完成内容。已有初始化、正单轮、零终点不能自动视为已存在总runner。

## 执行数据与ghost分离

候选runner只用当前实际State的PC/已初始化机器i及冻结step计算后继，每条执行转移必须取step的实际Outcome；不能调用afterCopy/roundEntry/bucket/Joint选择后继内存。已有这些表达式只在证明里描述与真实后继相等。

运行时不接收终止证明参数、fuel或default heap。入口规约仍为当前Entry+insertEnter；本轮六步产生真实第一次test与Nonempty Joint证明。循环内不变量应放在Prop中：test携Nonempty Joint；move/setI/setJ携从某个前态test经已证固定step取得的精确状态见证；store/pending携从某个零test取得的精确状态见证。见证中允许ghost fixed bucket/Joint，但只在证明内消去，绝不驱动运行时内存选择。returned携实际ReturnView/完整结构。

这样不必把现有“从test构造的各阶段Joint”误说成任意裸Joint在每PC都已经有一般step保持。未来应新定义上述Prop不变量，逐PC连接已有实际step等式；它不是一个由调用者额外假设的目标正确性或终止公理，必须由初始化建立、每一步导出后继。见证的存在也不得替代实际step调用。

## 候选良基量

使用实际i的Nat观察与PC权重的字典序；进入循环时i=旧机器size，执行中每个活跃PC的i为value。运行时i应从实际Cell匹配取得；不能用ghost choice提取或在缺失字段时给0来补执行。可将实际UInt64 i作为带iCell相等证明的可计算状态字段，证明字段擦除，后继仍从真实step结果的i Cell得到。

|实际PC转移|权重变化|严格下降来源|
|---|---|---|
|test正→move|3→2，同i|真实guard与已证guard_step|
|move→setI|2→1，同i|实际copy_step，i尚未更新|
|setI→setJ|1→4，第一分量严格降|实际i赋旧j，parent_machine+正数parentNat_lt/actual_index_decreases|
|setJ→test|4→3，同i|实际j更新；i=0时j合法回绕不参与秩|
|test零→store|3→2，i=0|真实zero_step|
|store→pending|2→1，i=0|真实store_step|
|pending→returned|1→0，i=0|真实next_step为终态，不再递归|

初始化六步是固定前缀，不需混入循环秩；最终返回不递归。每个.next须同时得到Prop不变量、iCell和字典序下降。原始step的invalidModel/error若出现须保留其原Outcome；在合规不变量下其不出现必须由已有访问/转移定理排除，不能制造新的fault/returned/default来覆盖未证明分支。

## 尚须审查/核查的工程项

1. Prop阶段见证的精确定义及每PC消去/重建，特别setI已迁移hole和pending已写root但尚未接新链。不能凭任意当前Joint反推不存在的执行前态。
2. 新runner必须为可编译的普通def，内存后继只来自step；不得noncomputable。ghost见证用于proof/termination_by的部分须明确擦除，可检查声明依赖与生成IR/有限trace，不把标准Classical.choice证明依赖冒作运行时调用。
3. 字典序与WellFounded API、Lean依赖递归/termination_by的精确签名仍待未来核查，本稿没有把任何未核实API写成可用引理。无法构造真实下降时必须先改草稿报审，不能加外部终止参数。
4. 最终总root分支证明须接本轮初始化与先前真实零终点ReturnView，而不是只证明返回任意满足规约的heap。完整helper其余分支及native来源仍独立Open。

本轮没有定义runner、联合控制图可执行函数、WF定理或新增运行测试；以上仅供监管决定下一模块。不得据此自动进入实现。
