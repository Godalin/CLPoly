# equal-root PC与库存

PCRel e ph cur ledger = cur=stateAt e ph 且 ledger=ledgerAt e ph。这是从真实初态出发的精确有限状态范式，只适用于本四步分支，不追溯为循环中间HeapInv。Entry包含合法旧Ownership和fresh new，**不含**最终新链、终态Ownership或任何后继step成功等式。

定义相邻实际更新：afterEnter/afterGuard只改PC；afterLink的内存为writeNext(newFacts,oldroot.head)，afterStore内存为heapWrite(linkedHeap,new)。四个transition/step及pc_*_preserves从布局和实际观察导出，分别前三次next、最后returned。没有预算耗尽或fuel语义。

令旧owners=(0,root)::tail，oldMembers=root.members++tailMembers，新节点N，n>0。所有PC的branch=equalRoot、size=n、oldRoot=root、new=N固定，i/j/s/i1与frame不改。

| phase / 真PC | 实际heap0 / new.next | owners | candidate / loose | shape |
|---|---|---|---|---|
| entry / insertEnter | oldroot / 原Cell（可uninitialized） | 全部旧owners | None / [N] | limit n、无hole |
| guard / equalGuard | oldroot / 原Cell | 全部旧owners | None / [N] | 同上 |
| link / equalNext | oldroot / 原Cell；本步将写next | 全部旧owners | None / [N] | 同上 |
| store / equalStore | **仍oldroot** / value oldroot | 仅tail | Some(newBucket=N::root.members) / [] | hole0、candidateIndex0；candidate不是要求物理heap0已指N |
| returned / returned | N / value oldroot | (0,newBucket)::tail | None / [] | 无hole/candidate标记 |

写next后，旧owner0已从逻辑owners移出，旧链只作为candidate的新链尾出现一次；new亦不再在loose。pc_candidate_realized从实际next更新建立链；pc_root_slot证明heap0在store之前仍是旧root。返回后才将candidate移回owner0。

pc_inventory逐PC给Perm到old真实owners成员++[N]；pc_domain绑定选中索引域；pc_owners_realized/candidate_realized绑定实际slot与Chain；pc_rel_views统一给branch/size/root/new/key/shape/库存。完整中间linkedOwnership及返回returnedOwnership均已构造，含全体成员Nodup。oldOwner root/tail分解是完整域的规范表示，ownership_root_decomposition证明任何n>0的原Ownership都存在这种分解。

root key保持，tail各bucket索引/key完全相同。returned_order逐新owner找旧对应owner，沿用原OrderedOutside old []的边不等式；linked_order仅在排除root后的域保持原边。没有任意exceptionalChildren隐藏关键边，没有不同bucket key互异要求。

frame：new的mono/cursor/iterator保持，next改为oldroot；同一NodeAllocation的其它offset仍解析为原Node全部字段；不同allocation和raw非目标槽不变。地址分离来自真实allocation身份/offset，不能用表序号替代。最终old allocation record的slots可含目标新写，故旧节点观察定理返回相同idx/pos/Node并允许解析到更新后的allocation record，未谎称整个allocation对象不变。

其它equal-parent/root/slot/extract路径及循环结构仍Open。本规范不覆盖new=oldroot：该非法结构例会产生真实自环，模型保留该行为；freshness在本正常分支输入中排除它，尚未证明来自主调用侧。
