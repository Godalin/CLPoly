# 精确前提、槽级分离及草稿—证明对应

最终[017原始输出](../logs/S2b4-017.stdout)包含75定理的#check/#print axioms、9定义公理依赖，并打印Entry/PCRel/Ledger；[驱动](ProofAudit.lean)和[名称清单](theorems.json)可直接复核。模块874行：通用transport248行13定理，分支513行56定理，例113行6定理。带数据的transport/Ownership构造为def，不计作额外定理。

## 实际通用前提

Entry st：point=insertEnter、0<heapSize.toNat；Distinct全表身份；真实PointerFacts（地址、实际槽、唯一匹配过滤表、跨类型无碰撞、live/count/extent/可写offset）；offset.toNat+heapSize.toNat≤count.toNat；真实NodeFacts及其mono=value root.key。

旧结构是Ownership st(fullShape heapSize.toNat)、candidate=None、OrderedOutside old []、new地址不在旧owners扁平成员。root和tail是旧owners=(0,root)::tail的结构见证，不是额外heap形状限制：ownership_root_decomposition从完整非空域证明每个旧Ownership都可如此展开。不同bucket的key可相等，未增加key互异条件。

没有输入setNext/writeHeap成功、新链、最终Ownership、正常step/返回或终止。new.next和locals可未初始化。PointerFacts的offset可非零；只需现有n槽可用，不要求增长容量。不使用ByteExtent/NativeSeparation/allocator/ABI或大素数新前提。原生来源和主调用侧freshness仍Open；这里仅假设授权的纯模型合法入口。

## 审定分解与实际形式化

| 审定步骤 | 实际定义/定理 | 数学或定义展开路径 |
|---|---|---|
| 通用next store | writeNext、writeNext_ok/tags、afterWrite | 任意Address next；从真实NodeFacts和界推出两层putAt成功，仅改node.next，不读取旧next |
| 从旧链解析恢复布局 | value_cell/getAt_slot/physical_zero、facts_of_resolution | 展开真实nodeObject的Except链；唯一查找与实际槽确定obj ID，splitAddress确定offset；恢复NodeFacts而不假设新内存查找成功 |
| 同allocation槽分离 | transport_other | idx相等时先由同一实际表槽证明两个obj相等，再由地址不等推出UInt64 offset.toNat不等，putAt_other保留旧node槽；不是拿index不同冒充地址分离 |
| 不同allocation | transport_other另一分支 | 真实旧表槽、完整身份投影和不涉及的表槽保留；恢复目标object/unique/kind/count/extent检查；没有任意默认值 |
| 旧节点全部字段 | node_observation_other | 后继nodeObject仍返回原Node（allocation record的slots可能更新，所以obj可变，idx/pos/Node不变） |
| 有限旧链保持 | chain_writeNext | 对已有有限Chain归纳，new∉members分别推出head≠new和tail freshness；非目标解析保持mono/next及所有Node字段，重新构造Chain；不是执行循环 |
| heap读/链transport | pointerObject_writeNext/readHeap_writeNext、node_observation_heapWrite/chain_heapWrite、readHeap_heapWrite_other | next写不动所有heap槽；heap写只改逻辑0→物理offset，i≠0时offset+i≠offset；即便读失败也保持相同错误；heap写保留节点解析 |
| 入口/guard | entryExtent_ok、enter_transition/step、guard_transition/step | 真实布局及active推出entry检查，n>0选equalGuard；旧root.actual slot+Chain与new mono导出相等并选equalNext |
| 链接/写回 | link_transition/step、store_transition/step、four_steps | setNext(new,oldroot)后equalStore，再writeHeap0=new；size不变，四次真实冻结step前三次next、第四次returned |
| 新root链 | root_fresh、linked_old_chain/linked_new_chain、final_new_chain | 从旧成员freshness得到new不在旧root链；实际next写后Chain.cons，新链在后续heap写下保持 |
| 其它bucket/槽 | tail_fresh/final_tail_chain、final_other_read、final_old_node、final_other_* | 任意其它bucket freshness由旧扁平成员导出；旧链transport；任意已解析非new地址的Node全部字段保持；raw无关对象/槽保持 |
| 终态Ownership/序 | returnedOwnership、owner_key_origin、returned_order | root变为newBucket，tail全保留；索引域不变；每个新owner对应旧owner的相同索引/key，复用旧固定[]边不等式；无终态序假设 |
| 中间候选 | linkedOwnership、linked_inventory/order | owners只有tail，candidate=newBucket，loose=[]；真实旧heap0仍oldroot；成员无重复由返回扁平表的Nodup通过append交换导出；candidate Chain来自实际next写 |
| PC关系 | PCRel/stateAt/ledgerAt与四个pc_*_preserves | 精确有限状态更新范式，固定branch/size/root/new/owners/candidate/loose；真实step保持另证，不是runner |
| PC观察 | pc_shape_size/points/key/domain/owners_realized/candidate_realized/root_slot/rel_views/inventory | 从精确状态及ledger导出真实slot、链、size和库存；中间不重复计root链；见[PC表](pc-relations.md) |
| 返回frame | final_frame/new_fields/metadata、四个final_other_*、final_old_node | caller所有locals/frame、size、vector/currentPrime、身份序列保持；new仅改next；旧Node所有字段及无关physical slots不变 |
| 可满足例 | Example.old_chain/ownership/entry/nonvacuous/example_return/example_chain | heap n=count=1无增长余量；root旧链含offset0/1两节点，new在同node allocation offset2，next未初始化；最终真实链[2,0,1] |

库存目标明确为旧真实owners全部members ++ [初始new] 的Perm。返回newRoot.members=new::oldRootMembers；中间candidate拥有该链、owners仅tail，append交换给出同一库存，不靠任意ghost取值。初始root/tail域分解、newfresh和旧members.Nodup足以证明无重复，不要求不同bucket key互异。

已核实API/依赖：原S2b-2/S2b-3访问定理，UInt64.toNat_inj，List.mem_flatMap/map/cons/append、List.nodup_cons/nodup_range、List.Perm.nodup_iff、perm_append_comm、List.getElem?_range/filter_eq_self。未知循环路径API不在本轮使用。

## 检查与限制

016最终构建退出0；017审计退出0，019验证84条=75定理+9定义，无warning/error/sorryAx。公理并集仅propext/Classical.choice/Quot.sound（Lean标准），没有新增目标公理声明。源无sorry/partial/fuel/runner；早期失败语法恢复出现的内部sorry提示保留在失败日志，最终审计未依赖它。001/002/004/007/008/010–013/015失败，003/005通用模块、006早期四步链、009终态主体、014带中间结构与例、016最终目标成功。失败不改写、不计完成。

该分支证明只针对冻结Lean step。真实C++ [VHC_insert](../../../../../clpoly/basic.hh)385、393–395的微步仿真、ABI/allocator/调用侧来源、完整helper终止、稀疏主执行、实际Q/R与DDF入口及B02/T01/T12/T13仍Open，未因本轮局部成功关闭。
