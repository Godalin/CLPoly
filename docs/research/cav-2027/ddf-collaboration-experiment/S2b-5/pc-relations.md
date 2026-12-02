# root单轮PC与hole/库存迁移

固定合法Entry e，源j=机器parent(i)、i>0、当前size=n+1、i≤虚拟新槽n。PCRel e ph cur ledger是cur=stateAt e ph且ledger=ledgerAt e ph。它描述任意满足本轮前提的初态的精确有限更新，不是只对具体例成立，也不是全root循环不变量。

所有阶段branch=root、sourceIndex=旧j、destinationIndex=旧i、candidate=None、loose=[初始new]固定。库存目标为初始真实old.owners扁平成员++[new]，不是任意可选列表。heapSize、s/i1、caller frame不变。

| phase / 实际PC | 内存/locals | logical hole | owners及访问 |
|---|---|---|---|
| test / rootTest | 原内存；i=旧i>0，j=parent(i) | 旧i | 原完整域去i，j为source owner；hole旧槽任意 |
| move / rootMove | 正guard未改内存 | 旧i | 同上；读j，写i对应实际offset+i槽 |
| setI / rootSetI | copy完成，i仍旧destination，j仍source；两个物理槽同head | **旧j** | source从j迁至i；后继owners按固定索引顺序重新构造；物理j旧值不擦除、不计owner |
| setJ / rootSetJ | i=旧j，j仍旧j；不再移动bucket | 旧j | owners与copy后完全相同；只准备更新j |
| nextTest / rootTest | i=旧j，j=(旧j−1)>>>1；同一copy后内存 | 旧j | 同一后继Ownership；i>0恢复parent；i=0保留unused-wrap，下一guard离开不读j |

后继列表具体为relocate：旧owner索引j重标i，其它索引不变，再按索引ghost mergeSort。不会调用排序修改heap；relocate_domain严格等于range(size)去j。库存通过另一个relocate_inventory的Perm证明；copiedOwnership.noDuplicate和pc_unique_inventory分别给owner成员与完整owners+loose无重复。不能把这些不同结论混作一条Perm。

copied_target_owner证明(i,source)确在后继owners，copied_hole_absent证明j没有owner；pc_owners_realized将每个owner连接到实际slot和BucketRep。source_old_value_kept和source_physical_cell同时保存逻辑源read及物理Cell，target_read给实际新槽值。physical_separation使用offset+j与offset+i，不把逻辑不同直接当原生地址分离。

四条pc_*_preserves约束真实冻结step。pc_rel_views给shape、size、精确domain、candidate/loose和库存；pc_shape_size使用原虚拟槽n而非当前size作为shapeFor的entry-size参数。actual_index_decreases直接连接原/后i的value成功结果及Nat严格下降，未构造WF runner或全终止定理。

new的完整Node与所有nodes表都未写，本轮写入值是旧source头；new未加入任何逻辑owner，始终只在loose中。hole物理旧值不设Chain或初始化约束；此纯模型状态关系不是已经导出的主调用侧可达性历史。
