# DDF 验证边界问题：独立复现包

2026-12-02；这是当前 Agent 在历史问题版上的新复现，不是历史会话恢复或效率对照。范围变更见 [协议记录](protocol-scope-change.md)。

## 结论与预期目标

预期验证目标是：实际 C++ `__upoly_mod` 所执行的多项式除法返回余式满足数学规约，进而支撑 DDF 的实现精化。问题版中，生成 Lean 的包装没有执行/建模被调的稀疏除法循环，而经类型类转入另一份手写除法。构建该包装不能证明 C++ 子调用。此包复现这一**实际调用与验证覆盖缺口**。

**基线已撤回 DDF L1→L2 精化定理。这里不声称发现仍在导出的错误 DDF 定理，也不声称 C++ 数值算法算错。** [基线撤回说明](../../../../../proof/lean/CLPoly/Refinement/DDF.lean)第4–12、22行明确标明边界。该说明提及的 dense raw 后续要求也不等于本稀疏 callee 已有对应证明。

## 固定输入与最小重跑

在本隔离工作树根目录执行；HEAD 必须为 `41b7dfa94d7f02f1f64be8014103a758da78a2e8`。分支为 `experiment/ddf-refinement-collaboration-20261201`。脚本核对13个关键文件与 `git show BASE:path` 字节相同，并检查准备阶段固定的308个基线文件哈希。只读基线源码和已有 AST，不导入任何新增 S2 模块。

```sh
python3 docs/research/cav-2027/ddf-collaboration-experiment/reproduction/reproduce.py
cd proof/lean
lake env lean ../../docs/research/cav-2027/ddf-collaboration-experiment/reproduction/DispatchCheck.lean
```

第一条无需 Clang 重编，解析两份已归档原始 JSON AST（包括连续 JSON 文档），确认精确 callee 类型、五形参实例及真实实例函数体中的 VHC/submul/__div 引用；输出带行号基线片段。两次 Clang 进程的本地 AST ID 不跨进程比较，靠完整 callee 类型、实例唯一性和参数数目关联。它是有限语法定位检查，不是翻译器语义证明。

第二条输出实际 `#synth` 实例名 `instHasPolyDivmodSparsePolyZp`、包装定义和相关定理的完整签名；`rfl` 诊断由 Lean 核查实际实例选中后，`__upoly_mod_ir f g = (SparsePolyZp.divmod f g).snd`。该定义等式不含 C++ 执行正确性结论。

需独立重新生成 AST 时，使用一个**尚不存在**的输出目录（避免覆盖既有原始证据）：

```sh
python3 docs/research/cav-2027/ddf-collaboration-experiment/reproduction/reproduce.py --fresh-dir /tmp/ddf-repro-fresh-unique
```

脚本重放 [035原命令](../logs/035-target-ast-with-includes.json)和[040原命令](../logs/040-pair-ast.json)的精确 argv；原始 stdout/stderr/退出码写入指定目录后解析。缺失工具或 include 会显式失败，不尝试升级、修改历史文件或制造通过。当前机器 include 路径是 Boost `1.92.0_1` 与 GMP `6.3.0` 的 Homebrew 安装位置；这是本次实际环境，不宣称历史作者环境。fresh实跑结果另存 [fresh-ast/](fresh-ast/)。

## 两条实际调用链

| 层/操作 | 基线位置与事实 | 本包证据 |
|---|---|---|
| DDF 调用 | [polynomial_factorize_zp.hh](../../../../../clpoly/polynomial_factorize_zp.hh)第248、264、281行：DDF 调 powmod/mod；第68、75、81行 powmod 调 mod | 基线源码 |
| C++ mod | 同文件第39–46行：局部 q/r；五参 `pair_vec_div(q.data(),r.data(),f.data(),g.data(),f.comp())`，返回 r | 两份原始/fresh AST 与带行号输出 |
| callee 类型 | [upolynomial.hh](../../../../../clpoly/upolynomial.hh)第67行具体为 umonomial/Zp/uless；[basic.hh](../../../../../clpoly/basic.hh)第698行五参实例，4个 vector 引用及 uless const 引用 | `CPP_MOD_CALLEE`、`CPP_FIVE_PARAM_BODY` 输出完整 qualType |
| 实际稀疏执行 | [basic.hh](../../../../../clpoly/basic.hh)第782–849行主循环，815/837/848行 VHC helpers；compression 泛型体第440–450行为 false（umonomial 实例） | AST 函数体的实际 callee 引用集合，基线源码；独立绑定细节可查原S2a材料但不是本复现模型 |
| 生成映射 | [class_map.py](../../../../../proof/cpp2lean_v2/class_map.py)第545、767–769行五参映射；[StrictDDF.lean](../../../../../proof/lean/CLPoly/Generated/StrictDDF.lean)第40–46行调用 `pair_vec_div5`、取 snd | 基线字节检查、`#print` |
| Lean 分派 | [Model.lean](../../../../../proof/lean/CLPoly/Model.lean)第883–885行调用 `HasPolyDivmod.polyDivmod`；第1990–1991行 SparsePolyZp 实例选手写 divmod | `#synth` + `rfl` 实例展开诊断 |
| 被替代执行 | 同文件第1902–1909行 divmod：有效性 guard 后进入1803行 divmodAux 首项消去；不满足则返回 `(#[],f)` | 基线源码与实际 `#print SparsePolyZp.divmod` |

准确边界：C++ 五参函数还有空输入、单项式除数、别名等分支。不是所有调用都会执行 VHC；这里定位的是实际被调用实例及其一般稀疏路径，不能将静态 AST 引用说成所有运行都经过每一条 helper。本包不声称已产生新的原生动态 trace；已有额外探索 trace 不作为本复现必要证据。手写模型的退化行为也不能自动视作 C++ 异常语义。

## 实际检查矩阵

所有命令原始输出、argv/cwd、UTC起止、退出码在 [logs/](../logs/)；下表不是预填结论。完整新命令索引见 [commands.json](commands.json)。

| 记录 | 命令/检查 | 退出码 | 结果解释 |
|---|---|---:|---|
| 006（早期） | `python3 proof/cpp2lean_v2/tests/build_strict_ddf.py --check` | 1 | 缺65个 AST 缓存；没有完成生成物一致性比较 |
| 007（早期） | `lake build CLPoly.Generated.StrictDDF` | 0 | 原始日志3jobs成功，仅该目标及其依赖 |
| 035/040（早期） | Clang JSON AST，显式 include | 0/0 | 实际 callee/函数体；原默认 include 命令028曾因缺Boost失败，保留 |
| repro-001 | 复用原AST与基线哈希检查 | 0 | 308项未变，实际实例定位 |
| repro-002 | 新输出目录重放两次Clang并解析 | 0 | 两个Clang子进程均0；原始stderr含既有警告，不隐藏 |
| repro-003 | `lake env lean …/DispatchCheck.lean` | 0 | 基线实例/定义展开和精确相关定理签名检查 |
| repro-004 | 同上全量生成 `--check` | 1 | 再次因缺缓存失败；见原始stderr，不是证明失败或生成通过 |
| repro-005 | 同上基线目标 build | 0 | 3jobs成功，回放基线linter/deprecation警告；仅该目标，不构建S2模块或宣称DDF精化 |

工具链为锁定 `leanprover/lean4:v4.29.0`、Lake 5.0.0-src+98dc76e；manifest哈希 `9fb1edc0505c1a499a754f94d7902f128caf1939f088d946602d71e40e58598f`。9包当前HEAD与manifest核验见[原036输出](../logs/036-locked-dependencies.stdout)，本包另保存当前环境/依赖指纹。Python3.9.6/AppleClang17.0.0，基线未锁定其历史精确版本。未升级依赖、未用主工作区构建物。

## 已有定理与构建盲区

- [Model.lean](../../../../../proof/lean/CLPoly/Model.lean)的 `divmod_step_drop` 与 `divmodAux_snd_deg_lt` 对**手写模型**证明消去降次/余式为空或首项次数界。前提包括非空除数、排序、同模数约化、非零系数、正模数和首项逆元等；本包 Lean 输出保存完整签名。它们不证明 C++ heap/iterator/系数调用执行与此模型等价。
- [Algorithm/DDF.lean](../../../../../proof/lean/CLPoly/Algorithm/DDF.lean)第220/424行的 L2 DDF 正确性是 Mathlib 多项式抽象算法结论，不由此获得 C++ 精化。
- [StrictDivremRefinement.lean](../../../../../proof/lean/CLPoly/Impl/StrictDivremRefinement.lean)第354行 `polyDivrem_ok` 在 lenB>0、A/B/Q/R/W3 有效容量前提下给 dense raw 执行 `.ok` 和长度界。其注释及陈述明确限安全性/终止；没有商余式恒等式或数学余式degree界，而且 dense `_poly_divrem` 也不是上述五参稀疏 callee。
- [Refinement/DDF.lean](../../../../../proof/lean/CLPoly/Refinement/DDF.lean)已停止导出 DDF L1→L2 定理。没有以旧错误精化定理仍成立为前提。本轮未构建全部 L2/Refinement；原文核读与本次实际构建范围分开。

`lake build` 核查提交的 Lean 定义/证明是否类型正确，不自动检查未建模的 C++ 子调用、原生内存、调用覆盖或语言间表示关系。缺少的是从实际稀疏执行到模型/数学余式的桥；本包只定位缺口，不修复桥，也不证明数值不相等。

## 验收与限制

验收问题仅为：问题版固定是否可靠；两条调用链及实例是否可重跑确认；检查结果/撤回状态/覆盖限制是否准确。数值对拍、完整heap/native ABI证明、Q/R/GCD/乘法及DDF重证均不属于本次限定复现。新增诊断不改变生产C++、翻译器、生成L1或原证明。旧S2材料作为额外探索保留，S2b-17停止状态见[保存记录](preserved-state.json)，不据此宣告整个技术任务已证明完成。
