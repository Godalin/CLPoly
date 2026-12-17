# Issue #2 第二轮 · 核对前提和分解入口

在 `b646114e` 之上处理两项反馈。原检查只核对结论中的谓词名，对新增不可能前提、预设结论、额外隐式参数和加强数值下界均未报错。第一轮局部证明也没有给出实际分解入口对应的路径条件。

## 做法

- 在 `proof/cpp2lean_v2/tests/check_strict_requirements.py` 核对完整声明及公理审计清单。独立的 Lean 文件以显式定理常量和预期类型再次核验，覆盖 39 条定理。测试中保留四个能在旧版复现的反例，另检查替换路径条件、删守卫以及单纯重写证明体。
- 新增 DDF、SQF、FactorZp 入口的路径结论。DDF 证明沿两个实际回边归纳并核对生成循环的最终余式。SQF 跟随实际子状态及 Yun 后继。FactorZp 以实际首一化结果和两个中间数组把各入口的证明接起来。具体前提和范围见[方案与核对表](../fixes/pass8-requirements.md)。
- 变更范围包括上述检查器、`test_strict_requirements.py`、`fixtures/strict_accesses.tsv`，以及 `proof/lean/CLPoly/Refinement/` 下的 `Pass8Requirements.lean`、`Pass8RequirementTypes.lean`、`Pass8DDFPath.lean`、`Pass8SQFPath.lean`、`Pass8FactorZpPath.lean` 和 `FinalAxiomAudit.lean`。未改生成物和 C++。

## 验证

旧脚本对四种变异全部漏报。新检查在 Linux / Clang 18 上通过 10 组测试、完整类型对照、边界及精化接口检查。Mac 并行构建期间 Clang 曾超时，测试在独立的断网 Linux 容器中通过。最终审计包含新增的 8 条路径定理。

## 度量

- 耗时约 25 分钟，含验证和审计。
- 迭代 2 轮修改证明，分别修正 DDF 退出等式简化和 SQF 名称空间。另一次中间审计因加入 FactorZp 主动停止并重跑。
- Lean 新增 610 行、删除 11 行，包含 249 行独立类型核对。
- C++ 修改 0 行。按 12 个已与入口关联的局部命题计量。
- 放弃只比对结论名称的方案。保持生成程序不变，用入口定理同时提供路径条件和原精化结论。未覆盖的 GCD、选素数和 Hensel 前提仍保留局部证明。
