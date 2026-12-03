# 源码、模型与定理审计

下述链接是保存自 git 固定对象的原样快照；行号用 `nl -ba` 或编辑器查看。commit 全值在 [provenance](provenance.json)。以下 final 均为 `1bb87bd7ebc5033e96ea3723e828fe8bf1665e08`，不是报告分支源码。

## 1. C++ 实际调用链与模板来源

1. [polynomial_factorize_zp.hh](sources/1bb87bd7/clpoly/polynomial_factorize_zp.hh) 248–292：`__ddf_Zp` 循环，264 调 `__upoly_powmod`，281 调 `__upoly_mod`；277 的因子精确商用**四参** `pair_vec_div`，不要与模运算的五参版混同。
2. 同文件 59–85：powmod 初始约化及乘后约化均调 `__upoly_mod`（68/75/81）；39–46 的 mod 在44行调五参 `pair_vec_div(q.data(),r.data(),f.data(),g.data(),f.comp())`，返回 r。
3. [basic.hh](sources/1bb87bd7/clpoly/basic.hh) 698–853：五参模板包含零除数、alias、空输入、单项式分支，一般分支757经过 compression hook，814/836/848 使用 VHC_extract/insert。compression 泛型440起返回 false；对该 umonomial/Zp/uless 实例的类型/AST绑定复用 [前轮审查](reused-archive/reviews/REPRO-R1.md)。不是声称每次动态执行都进入 heap。
4. [upolynomial.hh](sources/1bb87bd7/clpoly/upolynomial.hh) 提供 sparse 表示/uless。三固定版 factorize_zp.hh 字节相同，可由 [源码来源哈希](provenance.json)直接比较。basic.hh 的本轮 final 快照与41归档 AST 来源不应混称同次 Clang 运行；按固定 Git 文件核查，未生成新的 sparse AST。
5. 常规 Pass8 [Corpus.lean](sources/1bb87bd7/proof/lean/CLPoly/Generated/Corpus.lean) 4995起 `__upoly_mod_ir` 仍调用 `pair_vec_div5`。 [Model.lean](sources/1bb87bd7/proof/lean/CLPoly/Model.lean) 1115–1117 把五参转为 `HasPolyDivmod.polyDivmod`；2222 实例指向2134的手写 `SparsePolyZp.divmod`，2035为其消去递归。这不是 C++ heap 执行证明。41版定义分派已有前轮 Lean elaboration 检查，不冒称本轮再次 elaboration。
6. strict 生成器 [build_strict_ddf.py](sources/1bb87bd7/proof/cpp2lean_v2/tests/build_strict_ddf.py) 29–32 仅选择 `__make_zp` 与 `__upoly_subtract_x`；35起 `_raw_ddf_adapter` 返回固定 Lean 模板，200行追加到 codegen 输出。最终 DDF shell 不是从被选 DDF MIR 自动逐语句生成。**手工模板不构成错误**；这里标明来源，以便把 shell/source 对应作为独立义务审查。forbidden-dispatch token 检查不能证明模板与 C++ 的执行等价。

## 2. strict 模型实际链与跨实现桥检查

[Generated.StrictDDF](sources/1bb87bd7/proof/lean/CLPoly/Generated/StrictDDF.lean) 的入口运行 `DDFRawOps` 参数；[Refinement.DDF](sources/1bb87bd7/proof/lean/CLPoly/Refinement/DDF.lean) 1924–1940 的 `strictDDFRawOps` 将其绑定为：

- powmod → 690 `strictPowmodIR` → 666 `strictPowmodLoopIR` → 623 `strictMulModIR` → 131 `strictModIR`。
- mod → 131 `strictModIR`：稀疏输入经 constructor 转 dense buffers，143调用 `dense_upoly_zp__poly_divrem_ir`，149 dense-to-sparse 输出转换；152的定理给该模型输出对应 `%ₘ`。
- exactDiv → `strictExactDivIR` → SQF `pairVecDivIR`，385的定理复用 [SquarefreeZp](sources/1bb87bd7/proof/lean/CLPoly/Refinement/SquarefreeZp.lean) 20212的 `pairVecDivIR_refines_divByMonic`；18895为其四参 non-alias sparse 入口。该 quotient-only 证明不能自动充当五参余式执行证明。
- gcd → `strictDDFGCDIR` → strict GCD/HGCD raw 模型；makeMonic 复用 SQF 模型。powmod 以 Nat 指数实现二进制循环，DDF 中由 prime.toNat 提供指数，源 C++ 用 ZZ；有限字与指数对应仍须按所列范围理解。

**桥接检查结果（限定本次检索/实读范围）：** `strictModIR_refines_modByMonic` 确实提供 dense raw 模型→数学余式的语义桥，不应说完全没有桥。其实际执行式是 dense raw，不是 `pair_vec_div5`，也不是 C++ 五参 sparse VHC callee。实读该证明、操作绑定、五参分派与 SQF四参入口，并检索 `Refinement/`、`Impl/`（[原始搜索](runs/1bb87bd7/bridge-search.stdout)），**未找到“实际 C++ 五参 sparse 余式执行→此 dense 模型/同一数学余式”的可组合定理或执行模拟桥**。这是一项源码对应未决/缺少证据结论，不是数学反例，不据表示差异判定已有 Lean 定理无效，也不作全仓库不可能性证明。

若有独立证明两个实现各自满足相同商余式规约，可以经唯一性组合；本轮没有补这种证明，也没有把既有四参商证明扩张成五参商余证明。`polyDivrem_refines` 在 [StrictDivremRefinement](sources/1bb87bd7/proof/lean/CLPoly/Impl/StrictDivremRefinement.lean) 3991起是 dense 模型定理，不等于 sparse callee。

## 3. 完整入口前提与 provider

[Generated.StrictDDFRefinement](sources/1bb87bd7/proof/lean/CLPoly/Generated/StrictDDFRefinement.lean) 12–29、[Refinement.DDF](sources/1bb87bd7/proof/lean/CLPoly/Refinement/DDF.lean) 2309–2327：

`this : DenseUPolyZp`、`Fact (Nat.Prime this._p.toNat)`、`providers : DDFRawProviders this`、`f : SparsePolyZp`、首项prime等于this._p、Canonical、每项deg < 2^62、Monic、Squarefree。结论为**绑定 strictDDFRawOps 的 Lean effectful 入口**存在成功输出且解码等于 L2 `ddf`，不是直接关于编译后的 C++ 二进制。还需连接 L2 `ddf_correct` 才能表述数学 DDF 规约；入口定理本身给等式，不直接给native内存/ABI正确性。

DDFRawProviders 707–714完整字段：

| 字段 | 承担什么 | 不承担什么 |
|---|---|---|
| hcfg | DensePreinvConfigured：_p≠0、_norm=denseNorm _p、_ninv=preinvert(_p << _norm) 配置关系 | 非任意 C++ 对象的自动初始化证明 |
| h2p | 2*p ≤ UInt64.size | 非所有 uint64 素数均满足 |
| mul | ∀非空 sparse左右操作数提供 RawMulWorkspace（542起）；raw heap、输入slice有效、output容量2*leftLength-1、scratch容量8*leftLength、input/output/scratch各自分离、leftLength<limbBase等布局前提 | 不直接提供数学乘积结果，也不证明实际 sparse `operator*` 与该dense `_mul`执行相同 |
| mod | ∀modulus、∀dividend提供 RawModWorkspace（40–72、616–620）；slice validity、disjointness、quotientCapacity < limbBase | 不提供余式数学结果；也不提供五参 sparse callee 等价桥 |
| gcd | ∀left/right提供 RawGCDWorkspace（77–124） | 不是已展示实际C++分配器对所有调用产生这些workspaces的存在性定理 |

RawGCDWorkspace还包括：hcfg、hp、`HgcdGcdLoopLengthDecreases`、left/right slice有效性、length ≤2^63、输入分离，及对转换后 finalHeap 的 `readyAB`/`readyBA`。ready展开见 [StrictPolynomialGCDRefinement](sources/1bb87bd7/proof/lean/CLPoly/Impl/StrictPolynomialGCDRefinement.lean)140–169：initialDivrem/initialHgcd/loopDivrem/loopEuclid/loopHgcd workspace providers、输入表示、输出slice、regions、Euclid workspace、容量及有限字界。因此不能简写成“仅提供分配地址”；包含可执行性、布局与终止下降条件。它没有直接假设 factorization output = desired result；split/noSplit 语义与不变量在 strictDDFRawOps 内证明，而非让调用者直接交 DDF 结果 oracle。

**provider 的存在/原生满足性仍 Open/Assumed**：当前入口是“给定 provider”的条件定理，本轮没有找到/构造具体 native allocator 满足全称 provider 的证明。标准 `#print axioms` 即使只有标准公理，也不会把这些显式参数和手工源码对应义务列成 axiom；二者必须分开报告。实际审计运行成败见矩阵，不用源码阅读代替 Lean 成功。

## 4. 默认目标

两版 `@[default_target] lean_lib CLPoly` 默认root为 CLPoly；root直接导入 Refinement.DDF，但未导入最终 Generated.StrictDDFRefinement，静态传递闭包亦不含后者，见 [default-import-closure.json](default-import-closure.json)。因此显式检查最终包装不能由笼统“lake build通过”替代。本轮没有运行全库默认构建。

## 5. 指纹失败与版本差异补充

两版初始divrem checker因未配置Boost include失败；设置CPATH后旧checker保持原样，分别报期望 `6ed59f9a349887be5e6c3bc49f103a64d7df8d34ad0730f7a727ec9cb54f5c15` 对实际 `3aee1f55dc6c9843fbdfbc4a7008eab8dc8a5e5cc9004bc3ca090ec55341e59f`（0d）和 `f94432b84246431524751cd4e0bdb8e068297c5cfd9eb580562b0c50c4d5e8fd`（1bb）。不推断为语义反例或纯路径差异；该历史指纹算法保留的loc/文件路径、编译器环境均会影响结果，本轮未改变checker使其接受。

为保存checker内部Clang原始输出，又用新增日志harness执行一次同一历史checker（不改变返回值/源码），完整子命令及gzip原始stdout/stderr在各版 `checker-children/`。默认失败的首次内部子日志未单独捕获，保留的是checker所暴露的原始输出；两者归因分开。

两版 `basic.hh` / `factorize_zp.hh` 等关键sparse调用源相同，但**并非全部C++字节相同**：dense_upoly_zp.hh有scratch容量相关三处历史修改，见 [真实diff](orchestration/dense-source-diff.stdout)。它们没有把mod的五参sparse调用改成dense divrem。不能由关键文件相同推断整个源码树相同。

## 6. 本轮最终机器审计状态

最终版三个目标与新签名/公理审计均退出0。入口、strictModIR、strictExactDivIR、L2 ddf_correct仅依赖 `propext`、`Classical.choice`、`Quot.sound`，未列sorryAx。该结论仅限列出的声明，非全库公理盘点。完整provider声明及下降条件已由Lean打印，[原始stdout](runs/1bb87bd7/axioms-and-signature.stdout)第1–371行保存；标准公理列表不包含显式结构参数，因此native provider满足性与源码桥仍单列Open。0d在冷缓存超时后补齐同锁缓存，Refinement.DDF退出0；其公理审计只打印已有L2 ddf_correct，因为不存在DDF入口精化。
