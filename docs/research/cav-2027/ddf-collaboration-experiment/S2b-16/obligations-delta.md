# S2b-16 义务增量

| ID | 目标/前提 | 状态 | 证据/变更原因 |
|---|---|---|---|
| P16-STRICT | 原Entry Cursor.equal及实际K≠当前key，落实真实相等guard=false、strict K<key | Discharged（条件模型） | strict_key、dispatch_transition；未输入选路成功 |
| P16-GROW | 局部GrowthLayout：实际offset+n+1≤count | 条件；真实来源Open | 独立定义，不改Parent.Entry，不称为原算法全局假设 |
| P16-SIZE | 上述布局推n+1<2^64，真实size++ Nat观察=n+1 | Discharged（条件模型） | growth_bound/increment_nat，无新增无溢出前提 |
| P16-FOUR | 真实4次.next至slotTest，size/i/j/i1时点及全memory/frame | Discharged（条件模型） | four_steps/local_timing/all_memory_frame/four_steps_initialized；不step slotTest |
| P16-LEDGER | 同一实际末态的range n旧owners/Chain/candidateNone/loose new/库存/Nodup与原next | Discharged（条件模型） | firstOwners/First/first_*views；不声称填new后的完整序 |
| P16-PATH | passed空/非空的首parent与a、真实key<K及首次UInt64比较分类 | Discharged（条件模型） | first_parent_path/empty/cons、first_guard_zero/move |
| P16-EXAMPLE | 两个独立可满足offset1/新槽与next未初始化例，各4真实next | Checked与构造证明 | 010；两类a3/a1，slotTest不执行；有限例不替代全域 |
| P17-SLOT | 完整slot地图/每PCcopy保持、选中[]序、fill/返回/终止/runner | Open | slot-invariant-draft-v1待审，未提前形式化 |
| 原任务 | Entry/GrowthLayout真实来源、ABI/allocator/native、B02/T01/T12/T13、其它helper、五参/四参/标量、实际Q/R、乘法/GCD/DDF | Open | 当前局部初始化不闭合真实余式规约；不弱化原输入域 |
