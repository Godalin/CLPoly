# S2b-16/R1 实际证明、前提与检查

范围：真实parentEqual非相等分派及slot首次test的固定四步；本轮从不step slotTest，不实现复制/循环/返回/runner。批准路线先落盘于[approved-plan](approved-plan.md)，细化贡献归监管Agent模拟，不是真人或历史作者贡献。

## 四个独立新增模块

- [SlotInit](../../../../../proof/lean/CLPoly/Impl/SparseHeapSlotInit.lean)：独立GrowthLayout、机器增长界、strict key、4条真实transition/step及逐时点frame。
- [SlotFirst](../../../../../proof/lean/CLPoly/Impl/SparseHeapSlotFirst.lean)：首次slotTest的First/固定ledger、真实旧owners/Chain/库存/Nodup、必要路径head引理和首次guard分类。
- [ZeroExample](../../../../../proof/lean/CLPoly/Impl/SparseHeapSlotZeroExample.lean)与[MoveExample](../../../../../proof/lean/CLPoly/Impl/SparseHeapSlotMoveExample.lean)：新独立可满足fixture；旧ParentExample只作为构造方式参考，未改其源或容量。两者使用显式普通stoppedState并有同一State的atStop Cursor证明。

完整[code.diff](code.diff)614行，41显式定理/46定义/1类型（First），[声明清单](theorems.json)/[定义](definitions.json)/[类型](types.json)含准确定位。数量包含两例的布局/链构造定理，不能当作41个原生算法义务闭合。

## 前提来源与状态

| 前提 | 来源/用途 | 状态边界 |
|---|---|---|
| 原Parent.Entry | 模型实际对象、唯一/live/count/extent、完整旧heap、new mono/fresh、K<旧root | 本轮沿用，不加强；真实主五参/分配来源Open |
| 同一实际Cursor.equal | 当前PC/i1=a、完整路径passed及已越过key<K、K≤当前真实key；其它字段等于原Entry | 已有搜索证明可给；本轮不从ghost见证制造执行State |
| K≠当前bucket key | 实际parentEqual分支条件 | 与停止≤导出strict<；不是任意新增算法输入限制 |
| GrowthLayout | 独立局部条件：真实PointerFacts.offset+n+1≤count | 只作为增长分支条件；来源Open。未修改冻结Parent.Entry，也不将其升级为全局已证条件 |
| n+1<2^64/size++不回绕 | 从GrowthLayout与真实count UInt64.toNat_lt推出，再用toNat_add | Discharged（模型条件下），不是新增无溢出假设 |
| 锁定Lean/runtime/机器类型 | 既定可信接口 | 不替代native ABI/allocator/仿真 |

增长条件不输入写成功、后态关系、最终序或未来终止。不读新槽n，不要求新槽/old next/未用i/j预先初始化；增长例明确这些为uninitialized。

## 草稿到形式化对应

1. strict_key用Cursor.stopped的Int64≤与hne，经真实toInt顺序/单射推严格<。dispatch_transition用真实new_mono与bucket_mono，实际相等比较Bool=false，正常到slotInitI；没有“已选slot”输入。
2. initI_transition先把i赋旧heapSize，increment_transition下一步才size+1，initJ_transition最后按真实UInt64 (i−1)>>>1赋j。four_steps给4个.next，输入只有原Cursor及真实非相等条件；增长条件用于数学n+1规约而非伪造源级访问异常。
3. all_memory_frame/local_timing保存全部memory与精确时序。parent_nat由原Entry.size、正n和已证机器parent API连接j的Nat观察，不把运算改成Nat执行。
4. firstOwners从实际只读末态重建旧owners/slot/Chain，domain用已证initial_domain得到range(n+1)去n=range n的列表等式；candidate=None。first_inventory为同一实际members+loose new的Perm；first_nodup从旧noDuplicate及fresh独立证明。
5. first_parent_path对passed=[]/b::bs分别使用真实UpPath.adjacent；first_parent_empty给parent(n)=a，first_parent_cons给首passed=parent(n)、a<b和真实key<K。first_guard_zero/move把它们接机器UInt64比较对象，不step slotTest，也不借root的i>0条件。
6. First.actual固定真实testState；strict字段保存由相同hne推得的分支事实，size/i/j/i1/path/owners/库存等全部由first构造，不装进输入。four_steps_initialized把First绑定同一实际4步末态。first_frame/domain_view/new_node给末态PC、精确domain与原完整new Node/next Cell保持。没有声称填入new后的最终[]序；first_order只约束仍旧的选中old owners。
7. 两例用n7/offset1/count9、物理新槽8未初始化；K50在a3停，passed空，j3=a3；K65经过3在a1停，passed=[3]，j3≠a1。都有合法原Entry、局部GrowthLayout、显式stoppedState的Cursor及First。有限驱动只step这两State四次。

## 原始检查与失败

[命令矩阵](commands.md)保存所有argv/cwd/UTC/退出码及原始stdout/stderr；没有未完成命令。外部Lake构建未重叠，退出后才改其输入。

- 001 exit1：testState的多行record语法缩进解析失败，连带j目标未成立；修正语法，数学/前提不变。002模型目标exit0/24jobs。
- 003同一Lake调用指定两个新例，Lake内部调度后均因不展开GrowthLayout无法合成Decidable而失败；保留原始日志，不计通过。改为unfold GrowthLayout后decide，无新条件。004/005分别串行构建两个例，均exit0/25jobs。
- 随后为First显式补入从既定hne导出的strict分派字段并连接构造，输入域不变；因此007/008分别对最终源码串行验收，均exit0/25jobs。004/005不替代最终版本证据。
- 006锁定API检查exit0，Int64/UInt64、路径/domain及后续草稿引用的具体签名归档；后续未证明的slot地图/边序仍标待补。
- 010有限运行exit0：两例各4条真实next，逐时点检查PC/size/i/j/i1，全部memory/heap/new/s/frame保持，新槽/new.next仍未初始化；首次j与a分类正确，**slotTest从未被step**。Checked不替代全域证明或native仿真。
- 011/012公理审计exit0：88项=41定理+46定义+1类型，依赖并集仅propext/Classical.choice/Quot.sound，无sorryAx/警告/错误。
- 013/最终状态核验18份旧清单1624项无变化，tracked diff空、HEAD基线不变，无相关后台任务；014环境为锁定工具版本。仅worktree元数据含主目录路径/HEAD，未读取主工作区技术内容或后续修复。

## 待审草稿与原任务Open

[slot联合不变量草稿](slot-invariant-draft-v1.md)细化固定H₀、processed/remaining、hole与每PC时点、实际桶映射/侧子边、严格停止与fill边序、候选j/phase终止路线及已核查/待补API。特别说明现有root selected_order形式上要求Root.Entry的K>旧root，不能在slot伪造该前提；纯地图序引理需提取或独立证明。草稿不等于本轮保持/终止形式化。

保持Open：完整slot copy/循环/fill、helper组合、Entry与GrowthLayout真实调用侧来源、ABI/allocator/native仿真、B02/T01/T12/T13、其它helper、主五参/四参/标量、实际Q/R代数规约、乘法/GCD及DDF入口。没有整体通过、无commit/push，无生产链接改动。
