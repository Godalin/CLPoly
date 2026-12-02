# 空插入完整PC关系与保持

本轮选用**精确有限状态更新范式**：PCRel e phase cur ledger 当且仅当 cur=stateAt e phase、ledger=ledgerAt 初始newNode key phase。stateAt只描述四次实际字段/数组更新的结果，并不调用step、不递归，也不是循环执行器。四条真实step等式另由布局事实证明；关系的终态定义没有Chain假设。它比只写heap抽象谓词更强，完整保留任意无关原始状态，适用于此无循环分支。

初始Entry只约束真实布局、size0、key和入口点，详见[精确前提](proof-report.md)。每阶段ledger的branch固定empty、entrySize固定0、candidate固定None，inventory固定为初始真实newNode；没有可以任意挑的ghost库存或exceptionalChildren。

| phase / 实际PC | size | 内存范式与访问位置 | owners / loose / pendingNew | 已证观察 |
|---|---|---|---|---|
| entry / insertEnter | 0 | 初始m，heap=at heapID offset，offset<count；不读heap槽 | [] / [new] / None；limit0 | pc_initial；实际mono=key |
| increment / emptyIncrement | 0 | 与初始m相同；仅此前入口检查 | [] / [new] / None；limit0 | enter_step及pc_enter_preserves |
| store / emptyStore | 1 | 与初始m相同；新槽逻辑hole=0；实际即将写obj.slots[offset.toNat] | [] / [new] / None；limit1,H0 | increment_step；0+1无wrap |
| next / emptyNext | 1 | heapWrite只改真实pointer槽，node对象/旧next不变；heap0逻辑读得new | [] / [new] / Some0；limit1,H0 | store_step；stored_read、stored_node_unchanged。旧next仍可uninitialized，尚无Chain要求 |
| returned / returned | 1 | 对new的实际node槽仅next置null，其mono/cursor/iterator保留 | [(0,bucket new key [new])] / [] / None；limit1无hole | next_step；final_read/chain、returnedOwnership、order、inventory、frame |

读写位置与对象身份由原始PointerFacts/NodeFacts确定，不是语义“某个正确槽”；heapWrite/nodeWrite精确嵌套mapIdx、真实解析transport与返回观察已证明。非零heap offset正常：源helper逻辑heap[0]映射到对象物理offset，不误写allocation的槽0。两个控制store顺序保留，new.next未完成时new仍属于loose，不能把pendingNew标记解释成现成bucket。

四条pc_*_preserves从对应PCRel推出真实step结果和后继PCRel；不是以目标PCRel当输入来断言step成功。pc_rel_views把状态/ledger等式投影成实际shape、size、mono与库存，pc_domain与pc_owners_realized连接选中域和真实链观察。returned_order的异常集合固定[]，单槽无正child边由域证明，不输入终态有序假设。

返回frame除两个目标store外保留所有对象/槽。特别是i/j/s/i1与frame逐字段保持，无初始化要求；next写入前storedNode与原node完全相同。returned_object_metadata和四个returned_other_*定理分别给身份/count/life、无关对象与目标allocation中的其余槽保持。原生地址分离/ABI/分配来源完全未在本关系中宣称解决。

完整关系只适用于empty分支。S2b-2其它分支的Ownership.candidate、pendingNew与loose、路径映射和key边界仍是候选设计，不因本轮精确empty范式自动完善。equal/root/parent/slot/extract保持和所有循环rank组合仍Open，需另审后形式化。
