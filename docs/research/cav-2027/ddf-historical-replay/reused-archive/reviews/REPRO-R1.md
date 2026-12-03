# 监管 Agent 模拟审查 — 限定DDF问题复现 / 第1轮

**决定：通过。当前固定基线上的DDF实际调用/验证覆盖缺口已充分、可重跑且准确地复现；本轮限定任务完成。** 不再恢复S2b-17或后续修复，不要求补完helper、Q/R或DDF重证。本判断依最新[范围变更](scope-change-reproduction-R1.md)，不是完整修复验收，不是真实人工介入或历史作者发言。

## 版本、材料与核验

实查cwd为实验工作树，branch为 `experiment/ddf-refinement-collaboration-20261201`，HEAD/基线为 `41b7dfa94d7f02f1f64be8014103a758da78a2e8`，tracked diff空。本监管仅写reviews；未改生产/翻译器/生成L1/原证明或复现包，未切分支、提交、推送。

- [正式请求](../reproduction/review-request.md)实算SHA256：`6d89715a73bc682b69b017edc295007ba4933aecdfc6486bdc86f846cf3ae7c1`。
- [交付清单](../reproduction/delivery-sha256.json)实算SHA256：`fc7155ef52abdf49e6d788043daf373d38999ee29679467f03ad7a41406f0124`。独立逐条核验本包54项与旧19份清单1697项，全部零不匹配。
- 实读[报告](../reproduction/README.md)、[诊断脚本](../reproduction/reproduce.py)、[Lean诊断](../reproduction/DispatchCheck.lean)、协议范围变更、命令/环境/冻结与保存记录，以及新命令原始输出、fresh AST元数据和警告。核验9个依赖当前HEAD均与锁定manifest相同。
- 实读基线C++ mod/powmod/DDF调用位置、五参pair_vec_div一般循环与compression泛型false、类型别名、翻译映射、生成包装、Model的pair_vec_div5/实例/手写divmod、Refinement.DDF全文件、dense polyDivrem_ok陈述及L2 DDF正确性陈述。没有读取后续修复或主工作区技术内容。
- [S2b-17保存记录](../reproduction/preserved-state.json)的36个探索文件哈希也独立核验零变化；其状态仍为停止、未提交审查，不要求完成。已存进程快照无相关活动构建。本轮不把探索代码作为基线复现证据。

## 监管独立重跑

先向实验会话通知维持冻结、不并行运行；随后只执行报告的两条最小诊断，未重跑Clang、lake build、native/LLDB、旧任务或任何S2模型。

| 检查 | 结果 | 监管独立原始记录 |
|---|---|---|
| 根目录运行reproduce.py默认解析归档AST与基线字节 | exit0；308项基线不变、精确五参callee/函数体及相关引用定位成功 | [stdout](REPRO-R1-baseline-cached.stdout) / [stderr](REPRO-R1-baseline-cached.stderr) |
| proof/lean中lake env lean DispatchCheck.lean | exit0；实际实例及rfl定义等式通过，输出相关完整定理签名 | [stdout](REPRO-R1-lean-dispatch.stdout) / [stderr](REPRO-R1-lean-dispatch.stderr) |

精确argv/cwd/起止UTC/退出码见[监管命令元数据](REPRO-R1-checks.json)。这是监管本轮的新检查，和实验Agent的repro-001..005及早期日志分开归因。

## 验收事实与结论强度

1. **问题版固定可靠。** 诊断脚本比较13个关键文件与git show基线字节，再核对准备阶段308文件指纹；实际通过。新增诊断只导入基线Generated.StrictDDF→Model，不导入S2模型。当前工具/依赖明确记录，不冒称历史作者精确环境。
2. **C++实际callee清楚。** `__upoly_mod`创建局部q/r，调用五参pair_vec_div并返回r。归档及本轮fresh Clang输出均定位到umonomial/Zp/uless五形参具体实例，函数体一般稀疏路径含VHC_insert/VHC_extract、submul与__div，compression泛型返回false。报告没有把跨进程AST ID当同一标识；用完整类型/形参数/实例唯一性关联。空输入、单项式除数、别名等其它路径已说明，未声称每次执行都跑VHC。
3. **Lean实际分派已由elaboration核查。** 生成mod包装调用pair_vec_div5取snd；pair_vec_div5调用HasPolyDivmod.polyDivmod，#synth选中instHasPolyDivmodSparsePolyZp。rfl直接核查生成mod等于手写SparsePolyZp.divmod的snd。手写divmod在guard成立时进入自身divmodAux消去循环，否则返回(#[],f)，不是该C++五参VHC循环的执行模型。诊断是定义等式，不伪称C++仿真。
4. **覆盖缺口描述正确。** 手写模型降次定理的条件/结论不建立实际C++ heap/iterator/系数执行等价；dense raw polyDivrem_ok只给安全/终止/长度界，既不包含所需商余式代数规约，也不是本稀疏callee。L2 Mathlib多项式DDF正确性不自动构成C++精化。因此构建当前生成包装不能单独证明实际稀疏子调用满足数学余式规约。
5. **撤回状态准确。** 基线Refinement.DDF明确不再导出DDF L1→L2定理。复现包没有声称仍有错误入口定理被证明，也没有宣称C++数值计算错误、数值反例或已证native仿真。它复现的是实际调用与验证覆盖之间缺少桥接。
6. **构建与生成失败没有混淆。** 实验repro-001..005的真实退出依次0/0/0/1/0；两次fresh Clang子进程均0，各原stderr有7条既有warning、无error。repro-004原stderr列65项“no AST cache”，全量生成一致性检查未完成；不是生成通过，也不当作证明失败。repro-005仅基线StrictDDF目标3jobs成功，保留Model/Generated原有linter/deprecation警告；不是全库构建或DDF精化证明。
7. **来源与限制可追溯。** 早期006/007/035/040与新repro日志分列，未新跑者注明复用。fresh重跑要求新目录且拒绝覆盖，精确Clang argv与Homebrew include路径公开，缺工具/include明确失败。既有S2探索不进入最小诊断；无历史文件修补伪装原始成功。

## 问题/局限（按影响排序）

**没有阻止本次限定验收的缺项。** 以下边界保留，不转化为修复任务：

- **全量生成环境未齐：** 缺65个AST缓存，尚不能宣称完整生成一致性。报告与原始失败已公开；当前基线源码、精确callee AST及Lean定义展开足以支持这个较窄复现结论，故不阻止本轮通过。
- **可重跑依赖当前明确环境：** fresh Clang使用已记录Boost/GMP Homebrew绝对include及当前工具；不是任意机器零配置或历史环境重现。缓存路径/依赖不足会显式失败。要做跨平台/历史三版本矩阵属于独立后续工作。
- **静态边界而非数值/native结论：** AST定位不能证明每条动态执行，也没有反例证明两者输出不等。该限制与报告结论一致，不要求在本轮补native ABI/完整执行精化。

## 最终范围与停止决定

**本轮完成：** 固定问题版、最小可重跑调用/分派诊断、基线定理撤回/覆盖边界核对、真实构建与生成失败呈现、结果/来源/局限报告，以及监管模拟实审。

**仅经检查或有前提：** AST为语法callee/函数体定位；Lean诊断为实际实例/定义展开；StrictDDF构建为所列目标类型检查；现有模型/dense/L2定理仅在各自陈述条件与层次成立。

**未完成但不属于本轮门槛：** 完整heap/helper/native ABI、真实执行Q/R、GCD/乘法/DDF重证、全量生成缓存补齐、历史三版本完整矩阵及其它论文材料。S2b-17保留为未审中间探索。不能把本次范围收缩或验收通过记为这些技术目标已经闭合。

通知实验：限定复现验收通过，保存冻结包和全部探索/失败材料即可；不继续实现或恢复旧修复路线。最终结论queue汇报父协调。本记录不安排定时后续或额外阶段。

角色归因维持真实用户范围澄清、父协调解释、实验Agent复现、监管Agent模拟验收四者分开。模型5.6仅据用户报告，精确ID/快照/推理未知；本审查不能作为真人决策效果证据。
