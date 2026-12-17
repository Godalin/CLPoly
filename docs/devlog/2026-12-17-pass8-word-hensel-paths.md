# Issue #2 第三轮 · GCD 字运算、选素数与 Hensel

在 `4bc36afb` 基础上，把上一轮剩余的 13 个局部条件与入口和循环联系起来。证明方案与适用范围见[核对表](../fixes/pass8-requirements.md)。

## 改动

- 在 `proof/lean/CLPoly/Refinement/Pass8WordPath.lean` 沿求逆循环归纳，对齐乘法、三字归约使用的移位与进位，并从规范化切片证明实际读取的最高系数可供求逆。GCD 入口使用工作区的配置。没有展开全部内部堆操作。
- `Pass8SelectionPath.lean` 在选素数入口的空数组和次数守卫处分支，分开证明到达循环时的非空性与成功时的结果性质。
- `Pass8HenselPath.lean` 对生成的三个函数体代入命题值的延续，检查活跃分支的首项和合并回边的模数。从求逆成功推出正模数，避免扩大调用者的证明义务。
- 在 `Pass8RequirementTypes.lean` 与 `FinalAxiomAudit.lean` 纳入 13 个定理。在 `proof/cpp2lean_v2/tests/` 更新 `check_strict_requirements.py`、`fixtures/strict_accesses.tsv`、`test_strict_requirements.py`，锁定路径定义和相关生成代码，增加修改循环后继、进位、读取下标、转发模数和守卫的反例。

## 验证

macOS 和 Linux / Clang 18 均通过 11 组义务回归测试、完整类型核对、严格边界及精化接口检查。macOS 另通过 19 组 Pass 8 审查回归测试。类型核对共 52 条，数组访问清单仍为 114 项。Lean 默认构建与 FinalAxiomAudit 构建均通过，449 条定理只依赖 propext、Classical.choice 和 Quot.sound。

## 度量

- 耗时约 12 分钟，含测试与构建。
- 编译报错后修正 1 轮。Hensel 中改用不等式传递显式处理 ZZ 别名，另清理未使用的绑定。
- Lean 新增 492 行，删除 0 行，含 135 行独立类型核对和 15 行公理审计。
- C++ 修改 0 行。对应既有代码中的 8 个字运算条件、1 个选素数条件、4 个模除法条件。
- Hensel 直接使用生成的函数体，避免再写一份模除法循环模型。求逆的路径谓词与生成循环逐步对齐。保留原有生成程序和入口签名。
