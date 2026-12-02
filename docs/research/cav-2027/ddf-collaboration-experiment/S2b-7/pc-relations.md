# S2b-7 实际PC/Joint对应

记前态h:Joint e st test，真实st.i=value i、iNat>0，r=roundEntry(h,i)，p=h.progress、d=p.hole、a=parentNat d，p'=advance p。

|真实冻结step|实际后态|后态关系构造|Progress/逻辑域|实际local与内存|
|---|---|---|---|---|
|rootTest→rootMove|afterGuard r|guardJoint|p；排除d|memory/owner不变；i=d、j=机器parent(i)|
|rootMove→rootSetI|afterCopy r|copyJoint/copiedMap|p'；moved++[d]、排除a|source a复制到d；source旧值保留不计owner；i仍d、j=a|
|rootSetI→rootSetJ|afterSetI r|setIJoint|仍p'、排除a|只令i=j；没有第二次owner迁移|
|rootSetJ→rootTest|afterSetJ r|setJJoint|仍p'、排除a|j=(旧j−1)>>>1，a=0保留合法unused wrap|

four_step_joint绑定上述四个实际step等式并提供每个后态Joint；不是任意存在的正确heap。actual_orders由同一后态map推导[]边序，actual_inventories由相应Ownership.noDuplicate和looseFresh推导完整owners++[new] Nodup；库存Perm是copiedMap中实际构造，不靠Nodup或domain替代。

每个copyJoint的heap由真实pointerAfter构造，idx/ID/count/offset保持；其它pointer对象先用真实单槽更新frame，再接前态frame。nodes和new字段由实际写heap不改node表导出。guard/setI/setJ的mapReframe要求memory/heap/new实际相等，在这三个状态中均为定义等式。

a=0时zero_source_exit连接真实step到rootStore，仍未执行填root/next/null，也没有helper returned结论。整个循环尚无入口/最终退出/执行器，正单轮闭合不等于全root终止。
