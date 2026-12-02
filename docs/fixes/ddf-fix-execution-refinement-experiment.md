# DDF 修正方案：实际稀疏除法执行的精化（S1 待模拟审查）

本轮只提出方案，未修改实现。证据索引：[实验 S1](../research/cav-2027/ddf-collaboration-experiment/S1-baseline.md)、[义务表](../research/cav-2027/ddf-collaboration-experiment/obligations.md)、[自然语言草稿](../research/cav-2027/ddf-collaboration-experiment/nl-proof.md)。流程依据 [workflow §5.1](../workflow.md)；角色与审查条件按[协议变更](../research/cav-2027/ddf-collaboration-experiment/protocol-amendment.md)。

## 一、复现与定位

复现的是验证边界缺口，尚未发现数值算法错误。最小静态复现：对基线 fixtures/instantiate.cc 运行日志 035/040 中精确 Clang 命令，读取 __upoly_mod 和 pair_vec_div 的实例化；读取 StrictDDF 40–46 和 Model 883/1990/1902。原命令和 stdout/stderr 可直接复查。该过程已执行，退出 0。历史 fixtures/upoly_mod.cc 另含同名函数副本，不以它重定义目标作为证据，也不为通过编译而改历史 fixture。

预期验证链：C++ 实际执行产生的 r 满足 F=QG+R、degree R<degree G，G monic 时 R=F%ₘG。实际 Lean 链：生成包装调用 typeclass→手写 divmod；尚无稀疏堆执行到该模型的定理。lake build 成功不弥补该缺口。基线已撤回相关旧定理，因此当前症状是目标未闭合，不能说仍存在一个已导出的错误证明。

若需要数值复现，建议后续只在证据目录写驱动，包含生产 polynomial_factorize_zp.hh，取 F=X²+1、G=X+1 over F₅，调用 __upoly_mod；预期商 X+4、余式 2。本轮没有运行此数值程序，不能标 Checked。其目的为执行一致性回归，不证明普遍正确性。

## 二、根因

边界/链接粒度不完整：五参 pair_vec_div 以整体语义映射到 HasPolyDivmod，没有翻译其 vector、VHC 节点、比较器及系数依赖闭包。底层 hand-written divmod 的数学正确性也不能证明该链接保持真实执行。

另一个潜在绕过是把已存在 dense raw _poly_divrem 接入稀疏 __upoly_mod。真实 C++ 包装没有 dense 转换，故单独完成 dense 定理不足以消除此根因。推荐保留真实稀疏执行；dense 已有标量/heap infrastructure 只在明确同源处复用。若未来想把生产 C++ 改为 dense 调用，这是范围/性能设计变更，必须重新报告监管与父会话，不能在本方案中暗做。

## 三、参考对照

属于翻译/建模边界问题，不是已定位的 CAS 算法错误；本轮直接与基线 C++ 操作逐条对照，不无谓要求外部 CAS 或查阅后续论文。若后续实际执行、heap 维护或系数算法发现数值错误，保留原复现，按 workflow 算法 bug 流程补参考实现逐步差异并重新审查。

## 四、拟采用模型、接口与分阶段验收

### 目标契约与前提

总目标不是“假设返回值正确”。输入表示关系给定 F/G，实际 executable 模型正常执行返回 heap'/q/r；必须证明输出表示 Q/R、F=Q*G+R、degree R<degree G、输出 canonical、输入及无关内存 frame 保持。G monic 时以锁定 Mathlib 的 div_modByMonic_unique 得 R=F%ₘG；非 monic 的 helper 契约仍保留通用域除法商余式恒等式/界，不能强说等于 %ₘ。G=0 对应 C++ throw，以错误分支建模，不用 (#[],f) 冒充正常余式。G=1、F=0 和 deg F<deg G 必须覆盖。

候选输入条件：p 是 UInt64 可表示素数；所有系数同 p，0<val<p（存储项非零），Zp 预计算字段与 p 一致；指数非负且≤INT64_MAX，严格降序无重复；有效 comparator；输出 q/r 为 fresh distinct vectors，输入可互相别名且只读。对内存分配失败保留异常或将正常分配作为平台执行条件，不能当作数学正确性假设。循环导出索引/容量和有符号算术界，不能新增“循环正确”或“余式满足规约”前提。DDF 调用侧需证明上述条件始终保持。标量算术的现有弱界（2p、p²）不能悄悄缩小原 C++ 支持域；优先证明真实机器算术支持的全范围，若做不到则报告未决，不宣告完整 DDF。

### 表示关系（候选，尚未编码）

1. ScalarRep(p,z,a)：运行时 _p=p、0≤_i<p、_ninv/_norm 满足真实预计算规约、a=(_i:ZMod p)。默认模数 0 的零 k 需专门 ZeroAccumulatorRep，submul 首次写入后恢复 ScalarRep；不能把 _p=0 零当作同 p 元素直接用。
2. SparseRep(p,v,F)：有效 vector 对象及 allocation/capacity/length，逐项 signed degree→Nat 和 ScalarRep，严格降序、无零系数，F=∑ monomial(deg,coeff)。观察映射复用 Math/Univariate.toPoly；该映射本身不代表容器执行正确。
3. HeapRep：heap/node/lin 指针及 next 链到有限索引图的双向关系；每个 divisor tail stream 对应 active、deferred 或 exhausted 的一个节点；链无环、不重叠、初始化后才读；heap root 为最大指数、相等链完整；v1_ptr 是商索引，不是 vector 元素裸指针，须证明每次读取小于 v_size。
4. PendingRep：展开当前 stream 未消费的所有 q_i*g_j（j>0）得到多项式 T；未读输入为 U；已输出 Q/R 满足 F=QG+R+U−T。控制点不同，当前局部 (m,k) 与 lin/deferred 部分必须记入 T 的划分。数学 pending 是 ghost observation，执行代码仍按 C++ heap 操作，不能换成排序多项式长除法。
5. ExecRel：C++/Clang 已解析的 vector/heap 状态与 Lean 显式失败状态逐操作对应，保留 mutation、iterator、move 生命周期；normal allocation 平台语义边界公开列出。首版可以提供小步关系加可执行 step，以及 well-founded run；不能用 fuel 耗尽返回 default，不能用 oracle 除法。

### S2：底层执行与桥接，逐模块请求审查

- S2a：在 cpp2lean_v2 的 explicit specialization/输出目录引入 **拟名** StrictSparseDivrem，扩展类型/状态支持。对准实际 umonomial,Zp,uless 五参实例，不改一般 CAS 或全类型兜底；未知 AST fail closed。生成门禁检查依赖闭包，禁止目标路径仍连 HasPolyDivmod 或 SparsePolyZp.divmod；对 monomial compression false 的特化必须以 AST/类型证据绑定，不能按名称猜。
- S2b：**拟名** SparseDivState/SparseDivStep，包括 g 空、f 空、单项式和 VHC 主分支；VHC_insert/extract、next/lin/reset_h 与 push 逐操作对应。先完成执行模型/trace 对照再证明；若通用 raw heap 目前只有 UInt64/Word3 支持，要显式扩展节点/vector对象观察，不能把 RawPtr 擦成安全数组并 default 越界。
- S2c：**拟名** SparseExecutionRep：ScalarRep、SparseRep、HeapRep/PendingRep、frame 观察；复用现有 toPoly 只作为数学观察。阶段验收：模型可执行、目标源绑定与依赖闭包可查、错误和边界 trace 测试、小例与生产 C++ 同值；不在此时宣称正确性闭合。

### S3：先证明底层，再连接 helper/powmod/DDF

- S3a：ScalarRep 的 inv_prime、__nmod_mul、__div、submul；有符号差/乘与 capacity/iterator 义务；这些是实际稀疏路径所需，dense 三 limb 定理不可直接替代 Zp 类的算术实现。
- S3b：HeapRep 初始化/insert/extract/stream advance/所有权，PendingRep 初始化与各分支保持；有限执行与循环终止；导出 Q/R 恒等式与余式界。直接输出 F%ₘG 的完整精化（G monic），不用新增 axiom/sorry 或目标性质假设。
- S3c：生成 __upoly_mod 的调用连接到通过审查的稀疏执行模型；完整前提和具体实例，不以改全局通用 dispatch 绕过未支持类型；powmod 的乘法同样必须证明真实 pair_vec_multiplies 的执行关系，不能只复用 Model.mulImpl 的同态。按受影响闭包列入义务。
- S3d：DDF 入口的 GCD、exact division、make_monic、subtract_x、整数/指数循环和表示保持逐项闭合后再导出端到端定理。GCD 基线 dense 路径尚未闭合，其 raw polynomial invariant/接口转换、Euclid 亦是 DDF 必要依赖；仅修 mod 不可声称整个 DDF 已证。建议监管先批准 S2a–c 与 S3a–b，小步验收后再具体批准入口依赖次序。若监管认为完整 DDF 依赖超出本实验可接受范围，应报告真实用户决定，保持未完成目标，不能弱化规约。

### S4：回归与验收

固定基线及审核后源码/生成器/依赖哈希；重跑 strict 生成检查，构建实际新增/影响的全部 Lean 目标，检查定理 #print axioms（仅标准可信基础，无 sorryAx/自建目标公理），检查真实返回值桥接路径。C++/Lean 小例、随机和边界覆盖 F=0、G=常数/单项式/非首一、same inputs、完全整除、大素数、heap 同次数链、长零消去；错误输入 g=0、无效 slice 应显式失败。必要时 ASan/UBSan 验证运行安全。测试只作 Checked，不把有限样例当证明。门禁必须既检查语法占位也检查链接到手写整体除法的语义 fallback。

每模块完成发监管模拟审查请求后停止该轮，不自行认定通过；未决 API/前提见义务表。当前没有生产或证明 diff。

### 候选函数级接口（仅设计签名，S2 前须审查）

下列类型/函数尚未创建；具体 AST 类型传播结果优先于此处记号。

| 拟模块/函数 | 候选输入→输出 | 责任与验收 |
|---|---|---|
| extractSparseDivInstance | Clang AST + exact template args → admitted instance / error | 选择五参 umonomial,Zp,uless，绑定 source/AST/callee hashes；漂移失败 |
| SparseDivState | heap/vector IDs、input cursors、q/r、node/lin/heap、局部 m/k、程序控制点 | 有符号/无符号宽度保留；不将未初始化值解释为 default |
| sparseDivStep | SparseDivState → Except ExecFault (Continue State / Return Outputs) | 按控制点执行一条源码操作；显式分配/异常及无效操作；可执行 trace |
| runSparseDiv | 合法初态 + 终止度量依据 → Except ExecFault Outputs | 不用耗尽 fuel 返回正常值；step 保持/进展义务独立证明 |
| ScalarRep / SparseRep | p、runtime observation、ZMod值 / Polynomial → Prop | 有效布局+规范系数/指数+项和解释；非目标正确性假设 |
| HeapRep / PendingRep | state、ghost stream collection、F/G → Prop | 结构安全和代数守恒分开；多重集观察覆盖全部未来未消费项 |
| sparseDiv_exec_refines | 输入 SparseRep + 实际 run 正常返回 → 输出 SparseRep、恒等式、degree界、frame | run 返回值是目标对象，不任意选存在余式；G≠0 |
| sparseMod_exec_refines | 上述完整结果 + Monic G → 返回 r 的观察=F%ₘG | 已核查唯一性 API；不改 DDFCorrect |
| linkUpolyMod | 生成包装调用节点 → 具体 sparse execution callee | 严格模式链接无 whole-div fallback；生成/编译/依赖审计通过 |

未确认可行的 heap 类型支持与进展证明不是隐含完成项。S2a 首要验收是状态布局、step 划分与 AST 依赖闭包可审查，再由监管批准后续模块实现。
