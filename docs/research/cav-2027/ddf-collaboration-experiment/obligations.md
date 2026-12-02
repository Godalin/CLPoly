# 初始义务表（S1，待监管模拟审查）

状态定义：Discharged＝已核实基线中恰好该陈述的证明，不意味着本轮重编译；Checked＝有限运行/静态检查证据；Assumed＝公开的可信/环境边界，不能当作被验证算法结论；Open＝未完成。表中目标性质不因分解而完成；没有添加 axiom、弱化 DDFCorrect 或用新增假设证明目标。

源路径缩写：C＝[C++ basic.hh](../../../../clpoly/basic.hh)，Z＝[number.hh](../../../../clpoly/number.hh)，G＝[StrictDDF](../../../../proof/lean/CLPoly/Generated/StrictDDF.lean)，M＝[Model](../../../../proof/lean/CLPoly/Model.lean)，U＝[Univariate](../../../../proof/lean/CLPoly/Math/Univariate.lean)，D＝[Algorithm/DDF](../../../../proof/lean/CLPoly/Algorithm/DDF.lean)，R＝[StrictDivremRefinement](../../../../proof/lean/CLPoly/Impl/StrictDivremRefinement.lean)。后续函数均为拟名，无实现。

| ID | 目标源码操作 | L1 操作/状态关系 | L2 契约 | 证明/检查需求 | 前提 | 状态 | 证据 | 变更原因 |
|---|---|---|---|---|---|---|---|---|
| B01 | __upoly_mod→五参模板 | G40→M883→M1990 | 不涉及代数结论 | 独立核实链接/类型 | 当前基线 | Checked | 017/031/035/040/041 | 固定给定判断为可核事实 |
| B02 | 生成器复现 | 缓存→MIR→G | 产物与生成器一致 | 准备完整基线缓存并 --check | 精确 AST/配置 | Open | 006 exit1 no AST cache | 禁止把缺输入算通过 |
| B03 | Lean strict 根 | Model+G 可编译 | 无 L1→L2 定理 | lake build | 锁定依赖 | Checked | 007 exit0 | 构建不能替代精化 |
| T01 | Clang→专化→操作模型 | ExecRel、signed types、callee identities | 忠实执行 | AST 绑定与闭包门禁；禁止 whole-div dispatch | 基线源/编译配置 | Open | 当前只有包装与 raw dense 专化 | 消除建模根因 |
| T02 | C707–713 g=0 | 显式 error/异常 | 不声称正常余式 | 保持 throw，不 fallback | g 空 | Open | C 源码 | Model 对非法输入行为不同 |
| T03 | wrapper 局部 q/r；C715 | fresh object/frame | 输入 F/G 不变 | 构造/引用/非别名/生命周期证明 | q/r 与输入互异；f/g 可同对象 | Open | 008/017 | 合法特化需导出责任 |
| T04 | C724–755 空/单项式分支 | clear、foreach、__div、push | F=QG+R，degree R<degree G | 逐项守恒与输出规范形；G 常数时 R=0 | SparseRep、G≠0 | Open | 008/017 | 不能只证主循环 |
| T05 | C757 compression | 真实 umonomial 模板 false | 不改变 Q/R | AST callee/特化证据和 gate | 五参 umonomial,Zp,uless | Checked | 017/040/041（静态） | 不能接错 dense 或 monomial 分支 |
| T06 | C759–779 分配初始化 | HeapRep、capacity、reset_h、v_size | pending T 初始为0，Q/R=0 | 未初始化节点不读、长度/内存界 | 成功分配/size 界待导出 | Open | C 源码 | 只有 heap 逻辑还不够 |
| T07 | C784–793 取最大项 | unread cursor、root max、局部 m/k | 残差 m 系数正确 | 两输入同 m 合并，空源 guard | HeapRep、输入排序 | Open | C 源码 | invariant 控制点需精确 |
| T08 | C795–816 同次数链 submul | PendingRep、next/lin、node cursor | k=coeff(unread−pending,m) | 无遗漏/重复，链有限，符号为减 | ScalarRep、链无环 | Open | C/Z 源码 | heap 结构与代数必须连接 |
| T09 | C819/821/831 商项 | signed difference、__div、push | 新 Q=Q+t，残差减 tG | 首项抵消、指数范围、值规范 | lc G≠0、p prime | Open | Z345；upolynomial69 | 真实系数除法未由 L2 自动保证 |
| T10 | C824、841–843 余式项 | r push、k2 zero | 所有余式指数<deg G | 证明 Zp 系数余数零，非整除指指数过低 | canonical G≠0 | Open | Z345–348/C819 | generic 分支不可随意删除 |
| T11 | C832–848 reset/insert | 各 tail stream active/deferred/exhausted 分区 | T 加入新 t*tailG 并保持守恒 | 完整多重集、heap order、next 唯一所有权 | HeapRep | Open | C/VHC 源码 | ghost pending 不是执行替代 |
| T12 | C782 外循环及嵌套循环 | run/step 终止、无 fault | 返回的确为终态 | 最大剩余指数下降；内层有限节点/游标度量 | 非负 bounded degree、排序、域相消 | Open | nl-proof §3 | 不用 fuel/default 消义务 |
| T13 | 所有 index/deg 操作 | int64/size_t/iterator/RawFault | 观察映射无 UB | 导出差/和/容量/初始化/删除/失效界 | 输入合法、平台字宽明确 | Open | upolynomial13/21/69、C | Nat 抽象不能隐藏溢出 |
| T14 | Z242/317/345 系数算术 | _p/_ninv/_norm、默认零传播 | ZMod 的 div/submul，输出 reduced | inv_prime、nmod_mul/预计算精化，全实际支持域 | p prime、系数同 p 非零除数 | Open | 017；StrictWordArithmetic 签名不足覆盖 | 不把 Model 域操作当 C++ 执行 |
| T15 | C850–852 返回/释放 | output SparseRep、input frame | F=QG+R 且 degree R<degree G | 汇合 invariant、规范形和 frame | 上述义务 | Open | nl-proof §4 | 原目标不能靠假设给出 |
| T16 | wrapper return r | 精确 snd 与 output relation | G monic→R=F%ₘG；一般域商余式契约 | div_modByMonic_unique 的全部参数 | Monic G；普通 helper 另保留 G≠0 | Open | Mathlib Div343，037/038 | 不偷加全局 monic 限制 |
| E01 | Model1803/1851 | 手写 divmodAux | 输出空或首项度<dg | 基线已含该证明 | 完整 sorted/reduced/inverse 前提 | Discharged | 009 源码 | 仅原陈述，不移作 T15 |
| E02 | dense raw buffers | polyDivrem_ok | 返回 .ok 和长度界 | 基线 proof 只此范围 | R354 的容量条件、lenB>0 | Discharged | 022 | 不移作稀疏代数正确性 |
| E03 | raw slice 观察 | coeffArrayPoly/SlicePolyRep | 每系数解释 | 已有 coefficient characterization | 完整 slice 观察 | Discharged | 013 | 不声称 sparse→dense 桥已有 |
| I01 | powmod 中实际乘法和循环 | strict multiplication、mod、exp state | base^exp mod G | 真实乘法精化、每次表示保持、整数操作对应 | exp≥0、G monic、所有底层前提 | Open | G49起/CPP59起 | mod 闭合不等于 powmod 闭合 |
| I02 | __ddf_Zp GCD/精确除法等 | GCD dense 执行、转换、subtract_x 等 | D.ddfLoop→DDFCorrect | 依赖闭包每个实际返回值满足契约；循环对齐 | 原首一无平方前提及已导出的表示条件 | Open | D58/62、Refinement/DDF 空边界 | 不遗漏端到端必要义务 |
| A01 | 编译/硬件/分配平台 | C++ 标准/STL/Clang 与 Lean kernel | 可信基础界面 | 明列环境，不声称验证编译器/STL/allocator | 正常平台执行；分配失败另保留 | Assumed | 005/029/036；方案 | 公开可信边界，非算法假设 |

所有 Open 义务仍须证明或经后续审查明确分解；Checked 的 AST/trace 检查不是全体输入语义保持证明。没有新增未审查前提消掉 T15/T16/I02。
