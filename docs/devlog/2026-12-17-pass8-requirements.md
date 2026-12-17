# Pass 8 操作前提与边界回归

关联 [Godalin/CLPoly#2](https://github.com/Godalin/CLPoly/issues/2)。从 PR #28 的 `896bb3cd` 分支修复。原来的生成链把前提写在注释中，部分后处理又会过滤注释，因而 Lean 编译成功无法说明这些条件成立。

## 实现

- Pass 5 按操作数类型形成转换上界。保留有符号窄化下界和转 Nat 的非负前提；负整数字面量转机器无符号字按模转换。额外处理 C++ size_type 映射到 Lean Array.size 后的 Nat 比较。
- 7 个生成器逐条核对 28 个剩余标记并产出 25 个命题。3 处重复共享证明，哨兵伪前提删除。Hensel 的合并、外循环和除法入口逐项匹配原条件，取消整类过滤。
- 在既有严格入口、分支与不变式下证明这些局部条件，补充 6 条数组访问引理。把 31 条结论加入最终公理审计。7 个生成模块在去掉注释和新增命题后与基准的可执行代码一致。
- CI 核对证据、数组访问清单及生成结果。清单中有 114 个数组读写表达式，含声明和规格中的重复出现。清单记录依赖条件，仍需核实完整调用链能否保证所有条件。诊断 Corpus 保留 785 行条件注释。

## 涉及文件

- 证明计划和核对表见 [pass8-requirements.md](../fixes/pass8-requirements.md)。
- `proof/cpp2lean_v2/passes/pass5_operator_resolve.py`，`tests/build_strict_{ddf,edf,factor_zp,gcd,hensel,select_prime,squarefree}.py`。
- 同目录测试的 `strict_requirements.py`、`check_strict_requirements.py`、`check_strict_refinement_boundary.py`、`test_strict_requirements.py`、`fixtures/strict_accesses.tsv` 和 `.github/workflows/cpp2lean-v2.yml`。
- `proof/lean/CLPoly/Generated/` 下的 Corpus 和核对表列出的 7 个模块，以及 `Refinement/Pass8Requirements.lean`、`Refinement/FinalAxiomAudit.lean`。

## 验证

macOS 上检查 10 个生成器，运行 Pass 5、Pass 8 复审与本次回归测试。Linux / Clang 18 重新提取 66 个 AST 并复验生成结果。Apple Clang 对原有 `variable.hh:148` 链式比较报错，本地 B2B 沿用上次的 `-Wno-parentheses` 编译选项，未修改 C++ 源文件。

9 个 Lean B2B 测试程序通过。C++ 与 Lean 对照 3,263 组全部匹配，EDF 故障测试按预期返回 RawFault.arithmeticDomain。默认构建及精化构建通过。三个审计文件分别核对 428、40、212 个定理，只使用允许的标准公理。

## 度量

- 耗时约 35 分钟，含重新生成、精化构建和审计。
- 迭代 3 轮证明编译与调整，另有一次预编译依赖在重建时暂不可用。
- Lean 新增 405 行，删除 63 行，含重生成文件。独立证明文件 235 行。
- 对应 C++ 修改 0 行。此次按 29 条既有标记计量，未统计源行放大率。
- 放弃的方案包括全局删除非负条件和给所有入口增加运行时错误分支。前者会遗漏索引转换前提，后者会改变现有精化定理针对的程序。
