# S2b-14 PC 覆盖与实际数据边界

| 实际 PC | Prop 见证 | package.kind/phase | 真实 step 与后态 | 是否递归候选/下降 |
|---|---|---|---|---|
| parentTest | Nonempty Cursor.test | test/1 | 实际 guard true→next parentUpdate，updateCursor | 继续 Active，同 i1，phase1→0 |
| parentTest | 同上 | test/1 | 实际 guard false→next parentEqual，equalCursor | Stopped，独立出口，不证明下降 |
| parentUpdate | Nonempty Cursor.update | update/0 | next parentTest，nextCursor；guard 事实已由原 Cursor 保存 | 继续 Active，真实 parent(i1) 的 Nat 观察严格降 |
| parentEqual | Nonempty Cursor.equal，包含真实 K≤key/path/passed | stopped/0 | 本轮不 step；不宣称 Outcome.returned | 无 |
| 其它 PC | 不属于 Valid | 显式 wrongControlPoint（若 i1 有值） | 不在搜索接口范围 | 无 |
| 任意 PC，i1 未初始化/moved/released | 不能由 Valid 导出 | 分别 uninitialized/invalidCell/deadObject，Cell 先于 PC | package 错误，不是源 C++ exception | 无 |

Active/Stopped 严格按 PC 固定；不能自由打标签。其 Cursor 是 Type，但包在 Prop 的 Nonempty 内，仅在证明 progress/布局/下降中消去。package 的普通输入只有 State，保存同一个 State、实际 UInt64 与分类标签；iCell/pcCell 是等式证明。分类器未验证整个 heap，不是任意 raw State 的安全判定。

next_valid 从实际 step 等式用 Outcome.next 单射重建同一个 out 的后态；actual_next_rank 另外要求该后态 Active，并用 package 成功结果唯一性连到实际 q/p。Stopped 不满足 Active，故不会误用它递归。before_wf 是二元 Nat 字典序逆像；Certified 只加擦除 Active 证明，未定义 runner。

四步入口依次 insertEnter/equalGuard/rootGuard/parentInit/parentTest，前三步不改 i1，末步才算机器 parent(size)。prefix_packaged 复用既有真实四步证明而不是重新运行或从存在证明提取运行内存。
