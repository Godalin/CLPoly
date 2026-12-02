# 关键证明自然语言草稿（S1，未获监管模拟审查通过）

这是形式化前的候选路线，没有新增 Lean 定理或 tactic proof。尚未核实的 API/工程点均保留待查；不把草稿数学分解算义务完成。模型及前提见[修正方案](../../../fixes/ddf-fix-execution-refinement-experiment.md)，ID 见[义务表](obligations.md)。

## 1. 基础观察和初始化（T03–T06）

设 F/G 为输入项和，g 首项 aX^d，a≠0。输入严格降序、非负 signed 指数、同素数约化非零系数。Q=R=0；U=F 为未读输入；T=0 为全部未消费商尾积。于是 F=QG+R+U−T。

输出 fresh q/r 使 alias guard 为假，这是由包装构造导出的事实；不要直接给 generic 除法任意省略 alias 分支。空 g 走错误；f 空时返回 0/0。单项式 g=aX^d 时逐项：若 e≥d，cX^e 产生商 (c/a)X^(e−d)，系数余数零；若 e<d，则加入 R。检查零商过滤不破坏和，且输出仍降序。若 d=0，所有非零项进入 Q、R=0。证明 c/a*a=c 需要 T14，不能循环使用待证除法结论。

Lean 路径已核实：Math/Univariate 的 listSum、listSum_append（108）、SparsePolyZp.toPoly（114）、toPoly_empty（117）。它们解释项和，不建模 vector 内存。ScalarRep/HeapRep/对应 push/clear/frame 引理尚不存在，待建。

## 2. Heap 与 pending 表示（T07–T11）

对每个除数尾项 g_j（j>0），一条 stream 依次枚举已生成商 q_i 与该尾项的乘积。ghost T 是这些 stream 所有未消费乘积之和，不仅是 heap 中当前可见节点之和：一个节点只代表 stream 的下一项，其后续尚未激活乘积也必须计入。node/lin/heap/exhausted 形成不交划分；next 链完整记录同次数项；不能遗漏暂停待新商的 stream。

主循环边界保持 F=QG+R+U−T；每个尚未处理的指数不大于当前 frontier。取输入头和 heap 最大指数 m：若两者相同，先取输入系数，再消费所有同指数 heap 项；没有输入则 k 初值为零。每消费一项从 T 去掉其系数乘积，并相应从 k 减去它；以局部 kX^m 加上未消费 U−T 表示该控制点的残差，保持恒等式。

- 若 k=0，不输出该项，cursor 前进/stream advance 仍准确保留尾项。
- 若 k≠0 且 m≥d，令 t=(k/a)X^(m−d)。新增 Q'=Q+t，已消费的当前残差 kX^m 消失；新增 pending tail 为 t*(G−aX^d)。因为 t*aX^d=kX^m，Q'G 与新增 pending 贡献相消，恒等式保持。C++ 四参 __div 的 k2 在域上为零；必须单独证明，不能靠对 generic 分支直觉剪枝。
- 若 k≠0 且 m<d，新增 R'=R+kX^m，残差移除此项，仍守恒；所有 R 项次数<d。

Heap 插入/提取改变调度，不改变 pending 项多重集；需要独立证明 heap 根最大、next 链无环、索引合法以及 stream advance 不丢不重。具体 C++ VHC_insert 的 parent unsigned arithmetic 由分支和 order 推出界，不能先将 size_t 换 Nat 隐藏下溢。现有 RawHeap UInt64/Word3 读写引理可借鉴框架，节点类型/链/所有权引理尚待设计与审查，不假称 API 已有。

## 3. 终止和机器安全（T12/T13）

外循环每轮消费一个指数 m 的全部输入/heap 贡献。严格降序输入的下一项小于 m；旧 stream 的下一商项指数应严格下降；新商 t 只与 G 的严格较低尾项相乘，也产生小于 m 的指数。因此在每轮结束，若仍有工作，其最大非负指数严格低于 m。以“无工作为0，否则最大指数+1”为候选良基度量。

这个证明依赖商项严格降序和 stream order，与 HeapRep 同时归纳；需显式分解避免相互循环论证。内层同次数处理不能仅套外循环度量：使用有限 active 节点数/剩余链长度和 stream cursor 进展；初始化、reset_h、lin 插入各有 size 递减度量。现有 Model.divmodAux 的余式度量只用于手写算法，不可直接复用成 VHC 终止证明。

对指数计算：输入 0≤e≤INT64_MAX；相减 e−d 范围在 [−INT64_MAX,INT64_MAX]，is_divexact false 时也要安全。新商指数≥0，tail exponent<d，故 (m−d)+tail≤m≤输入首项指数，乘法的指数加法不溢出。size_t 计数和分配大小、数组与 iterator 边界另由容量/stream 数关系证明；allocator 失败保留异常。该工程证明本轮尚未完成。

## 4. 终态契约和余式唯一性（T15/T16）

终止时 U=T=0，故 F=QG+R。R 每项指数<d，非零 g 的首项在 SparseRep 下保证 degree G=d；R=0 用 degree 0=⊥，不能用 natDegree 0=0 导致常数除数边界丢失。由项和系数支撑界推出 degree R<degree G。输出还需 canonical/约化，并证明 heap 清理不改变 q/r 的观察或输入。

若 G monic，交换乘法/加法把恒等式转为 R+G*Q=F，再用 **已核实** 锁定 Mathlib `Algebra/Polynomial/Div.lean:343`：

`div_modByMonic_unique {f g} (q r) (hg : Monic g) (h : r + g*q = f ∧ degree r < degree g) : f /ₘ g = q ∧ f %ₘ g = r`。

取第二项并对称即返回余式符合原 %ₘ 规约。非 monic 输入不能用此引理声称等于 %ₘ；先保留域除法恒等式与 degree 契约，若需比较普通 `%` 的唯一性 API 仍待查。

## 5. 现有 L2 与 DDF 的连接（I01/I02）

可以另证明新执行 Q/R 与手写 Model.divmod 的**数学观察**一致，但前提是分别证明两者恒等式、度数界；不能以展开 typeclass 为起点。只有需要数组等值时才用 canonical 注入（Univariate.toPoly_inj_canonical 1092，全部前提须补查），不要要求不同合法表示直接 defeq。

powmod 每次乘法及 mod 都必须保持 SparseRep；与 L2 的幂迭代对齐需指数非负和整数除二/奇偶一致。DDF 要进一步连接实际 GCD、exact quotient、首一化、subtract_x、循环 guard，保持原 DDFCorrect；基线 Algorithm/DDF 58/62 的 %ₘ 和 87 的 ddf 定义已核实。现存 Model.toPoly_mul 的前提含 p²≤UInt64.size 等界，只适用于它自己的模型，不能缩小真实大素数输入范围来“通过”。

## 6. API 核查表与待查点

已核查源码签名：listSum_append、toPoly_empty；Model.divmodAux_snd_deg_lt 的全部前提；RawPolynomialRep.coeff_coeffArrayPoly；StrictDivremRefinement.polyDivrem_ok 仅安全/长度；StrictWordArithmetic.umul128_reconstruct、addCarry3_modEq；Mathlib Div147 degree_modByMonic_lt、Div260 modByMonic_add_div、Div343 div_modByMonic_unique（日志037/038）。本轮未对所有这些模块重编译。

待查/待建：稀疏 VHC 操作语义、ghost stream 多重集/heap order API、frame/别名工具、C++ Zp precompute/inv_prime/full-range nmod_mul 精化、稀疏 degree 支撑界、非 monic `%` 唯一性、完整 DDF 依赖闭包。未经查证的路径不写为已有引理。

模拟审查需评估：上述 invariant 在全部控制点是否足够精确、终止与规范形的联合归纳是否无循环、边界/异常/有符号类型条件是否可从调用侧导出、S2a–c 是否足以逐步实现。草稿没有通过前不得形式化。
