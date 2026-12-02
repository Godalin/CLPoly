# 精确PC关系、机器边界及实际保持

Cursor固定一个Entry和initial。实际State等于cursorState(initial,phase,index)，故除point/i1外所有字段必须逐字保持；这适用于只读搜索，不外推到后续写链/写heap。index由真实i1 Cell连接，而非ghost挑一个索引。path为UpPath n index (n::passed++[index])；n是虚拟端点，不查H₀(n)。每个passed k有k<n和H₀(k).key<K。

|控制点|实际状态/首次赋值|真实读取与证明|实际后态|
|---|---|---|---|
|insertEnter|initial；i/j/s/i1可未初始化|validate、entryExtent覆盖旧n槽，size非零|equalGuard；无内存/局部赋值|
|equalGuard|仅point不同|new_mono、旧root bucket_mono；K<root排除相等|rootGuard；不提前写i1|
|rootGuard|仅point不同|同一真实root/new mono；K<root排除K>root|parentInit；不提前写i1|
|parentInit|旧i1仍可未初始化|真实机器heapSize>0；不读旧i1|parentTest，i1=机器parent(size)，Nat=parent(n)<n，passed=[]|
|parentTest真|Cursor.test；actual index<n|value i1、new mono、当前真实bucket mono；K>key(index)，与K<root推出index≠0|parentUpdate，same index/passed/path，positiveGuard来自本次真实比较；rank(index,1)→(index,0)|
|parentUpdate|Cursor.update；guard事实存在|实际i1正数，parent_machine排除此减法回绕，parentNat_lt|parentTest，index=p(oldIndex)，passed追加oldIndex；path用extend_parent追加同一父边，rank第一分量严格降|
|parentTest假|Cursor.test|同一真实读取，¬K>key(index)→K≤key(index)|parentEqual，仅.next；memory/i1等不变；本轮到此停止|

所有读取成功由原布局、真实FixedHeap slot/Chain和index bound推出，不作为额外成功假设。所有节点/指针数组/vectors/currentPrime/life/extent和caller/size/i/j/s保持来自完整memory和字段相等；next无论已初始化或未初始化都不被读取或写入。当前完整Ownership、固定[]序和库存由cursorOwnership/order/inventory重建，且从初始化/每轮构造后的同一Cursor得到。

数学path拓展仅ghost有限证明，非运行器。rank支持parentTest/Update/Equal，读实际Cell；parentEqual权重只是退出观察，不表示它可以正常helper自返。没有总体WF递归、未来终止参数、fuel/default或任何parentEqual后执行。
