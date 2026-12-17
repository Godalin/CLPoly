# Issue #2 第五轮 · 选素数循环的全部候选

基于 `4d8d1c06`。原先的 `IntegerCalls` 给出了最终结果和选素数入口的守卫，未追踪其他候选的分解。即使最终未保留某个候选，程序仍可能为它执行过首一化、DDF 和 EDF。

## 改动与取舍

- `proof/lean/CLPoly/Refinement/Pass8CandidatePath.lean` 区分四种提前跳过与真正分解，利用既有候选正确性的无平方性恢复 DDF 前提。逐次核对 EDF 输入、随机状态、输出和累加器。选素数循环以实际尝试次数和素数迭代器的秩递减。
- `Pass8FactorZZPath.lean` 将这些证据接入 `IntegerCalls`。复用原入口的假设，保持 `factorZZEntry` 类型不变。完整陈述和审计清单分别在 `Pass8RequirementTypes.lean` 与 `FinalAxiomAudit.lean`。
- `proof/cpp2lean_v2/tests/` 下的 `check_strict_requirements.py`、`fixtures/strict_accesses.tsv`、`test_strict_requirements.py` 新增选素数实现、候选绑定和路径核对。反例覆盖移除整个候选循环、仅检查获选素数、误传随机状态、改动次数与候选比较等。
- 放弃只在最终结果上补分解性质的方案。它无法覆盖被淘汰的候选。详见[修复记录](../fixes/pass8-requirements.md)。

## 验证

本地通过 12 组义务回归、19 组 Pass 8 回归和 2 组 Lean 反例。完整类型检查覆盖 74 条定理。默认构建通过，最终公理审计覆盖 471 条定理，只依赖 propext、Classical.choice 和 Quot.sound。生成前提仍是 28 处对应 25 个局部命题，数组访问清单仍为 114 项。未修改 C++ 和生成代码。

## 度量

- 实现及本地检查约 7 分钟，不含远程 CI。
- 编译后修正 3 轮，分别处理局部绑定展开、同名首一化引理的限定及字典序递减证明。
- Lean 新增 380 行、删除 2 行，含 62 行独立类型和 6 行公理审计。
- 对应 `clpoly/polynomial_factorize_univar.hh` 第 1544–1626 行，共 83 行，含注释与空行。C++ 修改 0 行。
