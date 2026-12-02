# S2b-6 义务增量

每项状态仅覆盖实际Lean陈述，分解不等于原始目标闭合。

|ID|目标操作/关系|证明/检查与前提|状态|证据/变更原因|
|---|---|---|---|---|
|P6-01|root机器parent对应的ghost UpPath|UpPath有限性/降序/唯一/分解；正数parentNat_lt|Discharged|SparseHeapPath 18定理、011签名；给后续路径地图基础，非执行终止|
|P6-02|侧子节点与已搬前缀|pre++c::d::post，parent(t)=d，另给t≠c时排除pre++[c]|Discharged|side_child_not_prefix/moved；完整侧子树分类仍待后续|
|P6-03|入口slot/Chain固定H₀|完整真实Ownership域range n、原[]边序、k<n|Discharged|FixedMap 11定理，root支配由边证明，非新增全局假设|
|P6-04|机器PC联合关系及origin界|Progress+owned domain推导origin<n；候选Joint简单views|Discharged / Checked|11基础定理已证；Joint定义只Checked，不是保持|
|P6-05|初始s=0旧bucket地图|memory/heap/new同初态、真实旧owners|Discharged|initial_domain/initialOwners/initialMap构造；不是root初始化执行|
|P6-06|完整root copy/序/最后new Chain|v5逐边分解、真实step连接、map保持、原图边|Open|未获形式化授权，本轮不关闭|
|P6-07|大小增长/入口分派/分配及native来源|实际C++对象地址/ABI/异常、主调用freshness|Open|Initialization/Entry只是模型关系，不作为来源证据|
|P6-08|全控制图终止/WF及其它helper分支|真实guard和局部rank组合|Open|未实现runner；ghost exists_zero不替代它|
|原B02/T01/T12/T13及DDF连接|生成闭包、源到模型、安全/余式正确性|原前提与规约不变|Open|本轮纯路径/固定map不关闭实际返回Q/R、标量、五参/四参/GCD/乘法或DDF|

Assumed项没有新增；Joint定义中的模型入口条件/库存关系不是原生已证事实，也未作为未审axiom写入Lean。所有底层执行满足原规约的目标保留。
