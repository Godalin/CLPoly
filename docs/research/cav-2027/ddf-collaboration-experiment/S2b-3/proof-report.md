# 精确前提及草稿—形式化对应

[ProofAudit.lean](ProofAudit.lean) 对56个新增定理及7个选定定义逐项审计，并打印Distinct、PointerFacts、NodeFacts、Entry、PCRel、Ledger。实际陈述/字段见[016原始输出](../logs/S2b3-016.stdout)。新增636行Lean，17个基础定理、36个通用空分支定理、3个具体例定理；带数据的布局/transport/ownership构造使用def，不伪称额外定理。

## 唯一通用输入 Entry

Entry st key 包含 point=insertEnter、heapSize=0、Distinct st.memory、PointerFacts st.memory st.heap、NodeFacts st.memory st.newNode，以及实际Node.mono=value key。没有正常返回、writeHeap/setNext成功、Chain、终止或库存守恒前提。

Distinct是实际合并身份序列eraseDups.length=原length的字段性质，对应冻结validate的全表唯一身份检查。PointerFacts显式包含 idx/真实PointerAllocation/UInt64 offset/count：

- heap地址=at obj.objectId offset；对象表[idx]?=some obj。
- 对objectId匹配的**实际过滤索引表**恰为[idx]，即同表恰一个匹配；跨nodes/vectors的any匹配=false，即对象类型正确。
- obj.life=live、obj.count=value count、count.toNat=slots.size、offset.toNat<count.toNat。

NodeFacts同样包含真实NodeAllocation及Node、地址/唯一匹配/类型/live/count/extent；额外实际obj.slots[offset.toNat]?=some(value node)。没有旧next的初始化要求；mono由Entry独立给定，quotientIndex/divisorIterator和next均可任意Cell。上述singleton和布尔不碰撞条件是对象身份/类型的展开表述，不是访问函数成功假设；它们没有限制节点/heap长度到无来源小常数。基础定理从这些数据展开检查得到成功。Nodup和跨类型语义到真实内存的桥接仍Open，不声称这里完成C++表示。

heap目标槽无需初始化，亦无root链假设；只要求offset确有可写物理槽。st.i/j/s/i1不出现在Entry约束中，frame任意。没有ByteExtent/NativeSeparation、ABI、allocator、大素数或多项式长度假设；这些本轮不用于纯模型结论。

## 审定草稿与实际证明

| 审定步骤 | 定理/定义 | 实际证明路径与证据 |
|---|---|---|
| 从字段推出访问成功 | validate_of_distinct、pointer_resolves、node_resolves、getAt_of_slot、putAt_of_bound | 展开validate/uniqueIndex/真实槽/live/physicalIndex；mapIdx构造只在已从实际slot导出的界内发生 |
| 身份投影与解析transport | matchIndices_projection、any_projection、SameTags及sameTags_*、nodeFacts_transport/pointerFacts_transport | 从完整ID投影相等导出匹配表/跨类型检查相同；不同序号不当不同对象；node数组保持后携带真实槽 |
| heap实际更新 | heapWrite_ok/tags、pointerAfterWrite | 从extent和actual对象槽推出两层putAt成功；构造目标指针槽与目标allocation的实际mapIdx，无成功输入假设 |
| next实际更新 | nodeWrite_ok/tags、nodeAfterWrite | 节点transport后按实际Node record更新next=null；旧next未读，不假定最终Chain |
| entry检查 | entryExtent_ok、enter_transition/step | size0及offset<count推出entry范围，冻结step真实进入emptyIncrement |
| size增加 | increment_transition/step | UInt64 0+1=1，不回绕；内存不变，进入emptyStore |
| store | store_transition/step、stored_read、stored_node_unchanged | 冻结step调用heapWrite成功；heap[offset]=new，nodes及其旧next不变，进入emptyNext |
| next与正常返回 | next_transition/step、four_steps | 从真实heap更新导出的distinct/节点观察推出setNext成功；第四次冻结step是Outcome.returned，前三次next，不是测试日程耗尽 |
| 单节点链/观察 | finalNode/finalHeap、final_distinct/read/node_fields/chain | 两层实际更新后重新解析对象；Chain.nil + Chain.cons；fresh来自空tail，无目标Chain假设 |
| 逐PC保持 | PCRel、pc_initial、四个pc_*_preserves、pc_rel_views/shape_size/points/key/domain/owners_realized/inventory | 精确状态更新范式与固定ledger；下页解释候选标记已不自由，库存来自入口真实newNode |
| 单槽终态 | returnedOwnership、returned_order/inventory | owners唯一(0,bucket(new,key,[new]))，candidate=None，loose=[]；domain完整；child索引0与child>0矛盾，OrderedOutside使用固定[]异常集合 |
| 模型frame | returned_frame、returned_other_pointer_object/node_object/heap_slot/node_slot/object_metadata、final_node_fields | IDs/count/life、vector/currentPrime、所有无关对象/槽、new的mono/cursor/iterator与调用者locals/frame保持，目标槽由实际更新给出 |
| 可满足性 | Example.entry/nonvacuous/example_return/example_chain | heap ID1 count3 offset1，node ID2 count1 offset0，旧next和全部heap槽/locals未初始化；正常四步性质直接实例化通用定理 |

## 公理、检查与边界

最终目标015退出0（8jobs），016公理审计退出0、无警告/错误；018核对63条审计记录=56定理+7定义，依赖并集仅Lean标准propext/Classical.choice/Quot.sound，无sorryAx或新增目标公理。详细原始输出不替换为摘要。001–003/005–006/008–011/013为编译过程中失败；014因013后缺目标olean失败。004基础子集、007早期四步/链、012主体及例、015最终目标通过。失败从未预填通过。

所有结论限定为冻结Lean step的模型执行。源码对应仍为basic.hh385–389及已冻结的S2b-1语法/有限trace证据；未证明这些微步与C++机器执行的仿真。不能以空分支成功关闭helper完整安全/终止、原T01/T12/T13、五参主循环、返回Q/R或DDF入口义务。未开始其它分支证明。
