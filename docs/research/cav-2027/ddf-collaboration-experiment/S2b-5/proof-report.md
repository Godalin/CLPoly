# 精确前提与实际证明

最终[016审计输出](../logs/S2b5-016.stdout)含76定理的精确#check/#print axioms及Entry/PCRel/Ledger定义；[驱动](ProofAudit.lean)、[定理清单](theorems.json)和[计数](counts.json)供逐项核对。四模块750行：owner151行12定理、At107行8定理、单轮378行49定理、例114行7定理。

## 通用Entry及其来源边界

实际输入包括：point=rootTest；UInt64 i/j及真实Cell等式；i.toNat>0；j=((i−1)>>>1)；virtualSlot=n、heapSize.toNat=n+1、i.toNat≤n；Distinct和真实PointerFacts；实际physical offset+i<count；Ownership st(holeShape heapSize i)且candidate=None；source bucket在真实old.owners的j索引；有效newNode的NodeFacts，new不在旧owner扁平成员中。

这里的n只是原虚拟新槽见证，i在当前有限域内；不要求额外算法长度限制。hole旧物理Cell完全不约束，不要求初始化、非重复或Chain。new的整个Node可含未初始化字段，本轮不读取它的mono/next；它始终作为独立loose。没有输入任何写入成功、后继Ownership、库存保持、heap序或终止。后继source/target链、完整domain、库存与Nodup从原结构和实际copy推出。

PointerFacts/NodeFacts仍是实际对象槽、身份唯一匹配、跨类型、live/count/extent/offset事实。本轮没有ByteExtent/ABI/allocator/native分离假设；这些和主调用侧可达性仍Open。Nat加法只用于冻结physicalIndex的**物理有效性观察**，未替代helper机器i/j更新。原始UInt64减法/右移保留，包括末次合法回绕。

## 实际证明分解

| 审定要求 | 定义/定理 | 关键路径 |
|---|---|---|
| 任意逻辑index的写/读 | writeAt/tags/pointerAfter/physical_ok/write_ok/read_value/read_target | 由真实offset+index<count与slots/count一致导出物理位置及两层putAt成功，不输入writeHeap成功 |
| 非目标槽分离 | read_other、physical_separation、source_physical_cell/other_physical_cell | UInt64.toNat_inj连接k≠i；实际offset+k≠offset+i才用putAt_other；不是逻辑索引不等就跳过地址关系 |
| node/Chain frame | node_preserved/chain_preserved、round_frame/new_node_unchanged | 指针写只改pointerArrays槽，真实身份投影和nodes完整表不变；重建节点解析，有限Chain归纳transport |
| parent条件 | parent_nat/parent_lt、index_decreases/actual_index_decreases | 已审parent_machine和parentNat_lt，从真实i>0得到j<i；最后一项连接实际原/后i的value结果 |
| 选路/真实四步 | guard/copy/setI/setJ transition/step、four_steps | guard检查i；source读取由原Ownership.slot导出；实际写i后setI=旧j、setJ=机器parent(旧j)；四步均next，未伪装成helper返回 |
| owner唯一source | domain/owner_not_hole/source_unique/source_read、index_unique | 精确索引域Nodup给同索引唯一bucket，绑定实际source slot，禁止挑另一个“正确bucket” |
| 精确owner顺序 | moveIndex/moved_members/moved_nodup/ordered_unique/sorted_domain/relocate_domain | 旧域去hole i，重标j→i，再ghost排序。证明重标后成员正好是新域去hole j，索引无重复；非降序Nodup列表由成员唯一确定，得到**列表等式** |
| 成员库存 | relocate_inventory、copied_inventory/pc_inventory | mergeSort_perm，经flatMap_right忽略索引变化；追加同一个loose new，Perm到旧真实成员++[new] |
| 后继Ownership | copiedOwnership/copied_target_owner/copied_hole_absent | 每个ghost owner找真实旧owner；j分支由source_unique绑定source，读新i；其它旧槽靠物理分离保持；链保留；精确domain和成员Nodup独立证 |
| new只计一次 | copied_fresh/pc_loose_disjoint/pc_unique_inventory | 原newfresh经成员Perm保持，candidate=None，loose固定[new]；完整owners+loose的Nodup也已证明 |
| 物理source旧值保留 | source_old_value_kept/source_physical_cell、target_read | source与destination都读取同一bucket head；source物理Cell没被擦除，source不再逻辑owner |
| i/j边界 | parent_restored/zero_wrap/zero_next_test/round_locals | j>0时恢复数学parent；j=0时机器结果2^63−1，下一rootTest只读i=0便到rootStore，不读wrapped j |
| 精确PC关系 | PCRel与四条pc_*_preserves；pc_shape_size/points/domain/owners_realized/rel_views | 基于任意合法初态的精确有限更新范式；copy即迁hole，setI不再次搬逻辑owner；不声称通用循环HeapInv |
| frame | round_frame/round_metadata/other_pointer_object/other_physical_cell/new_node_unchanged | nodes/vectors/currentPrime、heap/size/new、s/i1/frame和身份序列保持；只按源修改i/j和一个pointer槽 |
| 可满足例 | Example.nonvacuous/duplicate_physical/wrapped/skip_wrapped_read/still_loose | offset1、i1/j0、hole物理槽未初始化，copy后物理槽1/2同指source；回绕且跳过读；new在loose且不在owner |

## ghost排序与API修订的审计边界

mergeSort只用于Ownership见证的列表顺序，实际step仍按源copy，没有排序heap、STL替换或L2 fallback。序列索引域等式不是库存Perm的同义说法：relocate_domain单独调用sorted_domain，后者用排序结果的非降序、Nodup、成员等价与ordered_unique证明；relocate_inventory才处理成员Perm。

001原错误表明尝试的Perm.flatMap不存在；在修改路径前已更新[草稿](approved-plan.md)并queue监管报告。本地锁定Perm.lean核实flatMap_right及flatten后采用前者，无陈述/前提变化。其它001/002/005/007/008/014失败属于类型/展开/语法和新增库存Nodup实现过程，原日志全保留。003任意访问、004 owner、006单轮主体、009 PC、010含例、011/013早期75定理审计均通过；014新增完整库存Nodup失败后015最终目标成功。016/017才是最终76定理公理审计。

## 检查和剩余义务

015构建退出0（11jobs），016/017确认83条审计=76定理+7定义，依赖仅propext/Classical.choice/Quot.sound，无sorryAx、warning或error。源无sorry/partial/fuel/axiom/执行runner。018旧880项零变化、HEAD固定、tracked diff空，无相关后台构建。没有全库/DDF/native/LLDB重跑。

完整root heap序恢复未证明，不能沿用equal-root同索引key保持路线。新的[有序性草稿v4](root-order-draft-v4.md)显式固定入口路径bucket映射、侧子树与每PC阶段，依赖API未知项标待核；本轮没有它们的形式化保持或WF。native语义、完整生成B02、T01/T12/T13、五参主循环/标量/实际Q/R/DDF入口保持Open。
