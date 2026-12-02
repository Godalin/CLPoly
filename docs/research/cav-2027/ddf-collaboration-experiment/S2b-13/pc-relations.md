# equal-parent三步关系与库存

公开前态为同一Entry的Cursor.equal及K=真实H₀(a).key。a>0由K<root与相等导出，a<n由Cursor界。内部Segment仅将真实完整old owner列表按目标成员拆成pre++(a,target)::post；其余索引不等a来自精确domain的Nodup。所有内部事实都有segment_of_cursor构造，无新的外部输入。

|控制点|实际状态|owners/candidate/loose|读取/写入与证据|
|---|---|---|---|
|parentEqual|原st|完整old / None / [new]|实际new/target mono相等选parentNext；原next不读|
|parentNext|afterGuard，仅PC变|完整old / None / [new]|真实heap[a]取得旧head，setNext(new,head)由NodeFacts/唯一解析成功|
|parentStore|afterLink，new.next已改|pre++post / Some(new::旧target链) / []|旧a不再owner，物理槽仍旧head；其它owner顺序不变，链通过槽级分离保持；不沿用只读Cursor|
|returned|afterStore，heap[a]=new|pre++(a,newBucket)::post / None / []|真实writeAt offset+a；完整精确domain=range n，n未增长；固定[]序按同索引key对应原序恢复|

三条PCRel保持直接绑定冻结step的next/next/returned，pc_domain/inventory/nodup、pc_owners_realized与pc_candidate_realized连接同一实际State和Ledger，不靠任意ghost ledger挑一份正确heap。

两个机器/物理界：a为实际UInt64 i1，a.toNat<n；旧extent offset+n≤count给offset+a<count，不需要新槽n或size++。不同逻辑槽通过offset+index连接到实际不同物理槽；new和旧节点的分离来自完整地址不等/真实解析，允许同allocation不同offset。std/ABI/native地址映射仍Open，不把Lean数组界当原生allocation证据。

库存与精确域独立：returned列表不排序，直接替换同位置bucket；map fst逐列表相等。成员Perm由pre/post的append换位证明；Nodup再从原成员不重复与new fresh推得。pending候选的整个new::旧链只计一次，不同时保留旧target owner。没有key互异要求。

终态返回不再step；i1保持当前a，其余i/j/s/frame/size也保持。最后setNext只改new.next，旧Node各字段及其它原始Cell/对象/metadata分别由实际更新frame证明。接口是有限分支规约，尚无完整搜索执行器。
