# 实际定理、前提与范围

源码中的定理陈述为最终精确版本；[ProofAudit.lean](ProofAudit.lean) 对每一定理执行 #check、#print axioms、#print，原始输出见 [013](../logs/S2b2-013.stdout)。全部仅针对 Lean 对象表，不命名为 C++ frame 总定理。

| 性质组 | 实际定理 | 前提 | 结果/状态 |
|---|---|---|---|
| Except 解构 | bind_ok | bind = ok | 存在真实成功的输入与续体结果；Discharged |
| 数组访问 | getAt_success | 实际 getAt = ok x | 存在 i<size 且该槽=x；Discharged |
| 数组写入 | putAt_success/size/target/other/empty | putAt=ok；other 另需 j≠i | mapIdx 精确式、长度、目标槽、任意其他可选槽不变、空数组不成功；Discharged |
| 投影更新 | putAt_map | putAt=ok，实际旧目标的投影与新目标相等 | 全表投影相同；投影相等从后面的 record 更新导出，不当作 frame 结论本身；Discharged |
| 解析观察 | pointerObject_slot/nodeObject_slot | 实际 checked 解析成功 | 返回对象/节点确为对象表/物理槽的 getAt；Discharged |
| 嵌套写入 | writeHeap_success | 实际写入=ok | 存在 idx,obj,offset,count,pos,slots,objects；保留 pointerObject/value/physicalIndex/两次 putAt 的真实成功等式；out 是唯一 record 更新；Discharged |
| next 写入 | setNext_success | 实际写入=ok | 存在 nodeObject 的真实 idx,obj,pos,n 及两次 putAt；精确只改 n.next；Discharged |
| frame | writeHeap_frame/setNext_frame | 实际写入=ok | 未涉及的整个对象表、vectors/currentPrime 相同；涉及对象表的 (ID,count,life) 数组相同；Discharged |
| 身份 | writeHeap_identities/setNext_identities | 实际写入=ok | 合并身份序列完全不变（不是仅同序号不同对象）；Discharged |
| validate | validate_success | validate=ok | 定义中 eraseDups.length=length 的确成立；不额外声称原生对象身份唯一；Discharged |
| 查找 | uniqueIndex_matches/bound/match_iff | uniqueIndex=ok i | 精确匹配过滤列表=[i]、i在界内、任意 j 返回 wanted 对象当且仅当 j=i；Discharged |
| 数学 parent | parentNat_lt | x>0 | (x−1)/2<x；Discharged |
| 机器 parent | parent_machine/parent_zero_wrap | 正数 x.toNat>0 / 零单列无前提 | UInt64 观察等于数学 parent / 零减一再右移=2^63−1；Discharged |
| slot/extract 量 | slot_rank_lt/extract_rank_lt | a<x且a≤p(x) / i<j≤s | p(x)−a<x−a / s−j<s−i；Discharged |

精确槽 frame 的使用方式：从 writeHeap_success 得到两个 putAt 成功等式，putAt_target 给被修改对象和槽；putAt_other 给其他对象和其他槽完全不变。pointerObject_slot 保证原 obj 就是实际表中元素；因此 obj.count/life/ID 保留来自 record 字段投影。setNext 同理；nodeObject_slot 提供旧 n，目标被写成 {n with next:=value next}，其 mono/quotientIndex/divisorIterator 定义上保持。这里没有把不同索引直接当成不同对象，涉及查找观察须结合 identities 和 uniqueIndex_match_iff。HelperFrame 不在内存原语参数中，故这些原语没有修改 helper frame 的通道；本轮没有再声称 transition 的全 frame 性质。

保留条件：读写返回 ok 只用于局部定理，不是 helper 永不 fault 的证据。physicalIndex 的成功仍由模型检查给出，未导出真实 allocation 成功、ABI、size 引用分离或源 UB 排除。不得用当前 Discharged 局部子项将原 T01/heap安全/商余式义务标完成。

已核实的 Lean API：Array.getElem?_eq_some_iff、getElem?_eq_getElem、getElem?_mapIdx、size_mapIdx、getElem_map、Array.ext；List.mem_filter/mem_range；UInt64.toNat_sub_of_le、le_iff_toNat_le、toNat_shiftRight；Nat.shiftRight_eq_div_pow、div_le_self；omega。实际证明使用这些核心 API，没有引入新的目标假设。无新增 sorry/partial/fuel/axiom。

最终公理审计实际结果：25个新增局部定理全部检查完成；依赖并集为 Lean 标准 propext、Classical.choice、Quot.sound，无 sorryAx 或新增目标公理。Classical.choice 出现在存在性证明中使用 choose 的路径，Quot.sound 来自基础数组/算术证明，不能把“无新增公理声明”写成“无公理依赖”。shapeFor 无公理依赖，Chain 通过其引用的定义依赖 propext。日志013退出0。
