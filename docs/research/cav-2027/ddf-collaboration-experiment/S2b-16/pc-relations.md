# S2b-16 PC与ledger

| PC | memory / old slots | size | i | j | i1 / ledger |
|---|---|---|---|---|---|
| parentEqual入口 | 原Entry实际表 | n | 原Cell可未初始化 | 原Cell可未初始化 | a；Cursor真实路径/停止key界 |
| slotInitI | 完全不变 | n | 原Cell | 原Cell | a；只选路 |
| slotIncrement | 完全不变 | n | 旧机器size，Nat=n | 原Cell | a |
| slotInitJ | 完全不变 | n+1，GrowthLayout导出无回绕 | 同上 | 原Cell | a |
| slotTest（不执行） | 完全不变，新槽可未初始化 | n+1 | n | 机器parent(n) | a；First真实构造 |

末态shape=(limit n+1,hole n,candidateIndex None,pendingNew None)，owners仍为固定原旧owners，精确索引列表range n，candidate=None，loose=[new]且只一次。新槽不是owner；new.next不读取/改变。First.strict由原非相等和停止≤推出，不能任意添加分支标签。

passed空时实际parent(n)=a，首guard将为false；非空时head passed=parent(n)>a且其实际key<K，首guard将为true。这里仅证明比较对象/分类，未调用slotTest。所有后续关系和完整选中序保持仍待审，详见[草稿](slot-invariant-draft-v1.md)。
