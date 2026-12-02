# S2b-16/R1 形式化前批准路线

依据先前收到的监管模拟审查S2b-15/R1。本轮精确分解归监管Agent模拟贡献，不是真人或历史作者贡献。

1. 从原Parent.Entry的实际Cursor.equal和K≠当前实际bucket key，用既有停止K≤key导出K<key；以真实mono观察落实parentEqual比较false，不输入已选slot。
2. 新独立GrowthLayout只声明实际PointerFacts的offset+n+1≤count，不回改旧Entry。其真实主分配/调用来源Open，不作为原算法新增输入限制。count实际UInt64界推出n+1<2^64，以toNat_add证明本次size++不回绕。
3. 四条真实step为parentEqual→slotInitI→slotIncrement→slotInitJ→slotTest。i先取旧n，size随后增长，j最后机器parent(i)；i1始终停止祖先a。全部memory/新槽原Cell/new.next保持，未用locals按实际时点。
4. 从实际末态建立首次slot关系/ledger：size=n+1,i=n,j=parent(n),i1=a,hole=n，旧owners精确range n，candidate=None，新节点只在loose一次；Chain/库存/Nodup/旧域序从旧结构与真实只读初始化推出，不输入后态关系。
5. 仅补必要路径head分解：passed空时parent(n)=a；非空时首passed=parent(n)、其key<K，a在其祖先路径上；guard是j!=a而非root的i>0。本轮不step slotTest。
6. 后续slot联合不变量/逐PCcopy与地图/侧子边/停止填充只写自然语言草稿，明确已有API和待补数学。未批形式化保持/循环/runner。
7. 新独立合法例覆盖offset非零、新槽/new.next/unused locals未初始化，零搬移和待搬移两类；固定四次真实next验证时点、全部memory保持。仅新目标串行build/审计/有限检查，无native/LLDB/全库/DDF。
