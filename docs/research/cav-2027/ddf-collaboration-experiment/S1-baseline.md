# S1 基线事实与检查矩阵

状态：提交模拟审查，尚未进入实现。所有结论限于准确基线 `41b7dfa94d7f02f1f64be8014103a758da78a2e8`。本文为分析摘要；[logs/](logs/)才是命令原始输出，聊天原始轨迹仍由会话保存。

## 版本、隔离与环境

独立工作树 `/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup`；实验唯一分支 `experiment/ddf-refinement-collaboration-20261201`。准备前 HEAD 和干净状态见 [准备记录](README.md)。恢复未重置或新建 worktree。日志 039 校验最初记录的 308 个基线文件 SHA256 全部未变，git tracked diff 为空。只新增实验文档/日志；Lake 在本树新建 .lake，未使用主工作区产物。

- 系统 macOS 26.6.2 arm64；Python 3.9.6，实际解释器 `/Library/Developer/CommandLineTools/usr/bin/python3`；Apple Clang 17.0.0（clang-1700.6.4.2）；Git 2.54.0。
- [lean-toolchain](../../../../proof/lean/lean-toolchain) 锁定 Lean 4.29.0，实际 commit `98dc76e3c0a9b856c9b98726b713fb04fab16740`；Lake 5.0.0-src+98dc76e。
- [lake-manifest.json](../../../../proof/lean/lake-manifest.json) 锁定 Mathlib `8a178386ffc0f5fef0b77738bb5449d50efeea95` 和其他 8 个包；日志 036 对所有包实际 HEAD 逐一核对相同。Lake 自动克隆这些依赖，并按锁定 rev checkout；未 lake update，未改锁文件。克隆过程中没有查阅其浮动分支源码，之后只查锁定版本 Mathlib API。
- 基线未锁定 Python/Clang/Boost 精确版本，不能声称复刻历史工具环境。已有 Boost 1.92.0_1 和 GMP 6.3.0 通过显式 include 用于补充 Clang 检查；没有安装或升级它们。Python clang 包未安装；本次所跑 JSON 路线不需要它。
- [baseline-sha256.json](baseline-sha256.json) 包含生成器、映射、C++、Lean、锁文件的逐文件 SHA256。lean-toolchain `85b71aa934e019c03eac6ec5ed97526956b4dff51b54c5d558fca8a5b34703e6`；manifest `9fb1edc0505c1a499a754f94d7902f128caf1939f088d946602d71e40e58598f`；StrictDDF `8604e84fd99a25ed56cdc1d5e9722b010f15deae0edcb09a571e5eeeed738301`；生成脚本 `4e242ea8413ac82462c0a239742ea3e77dbd8343512207faad2781b4a9bfd07c`。
- 模型：用户报告手动选“5.6”；工具不可可靠取得实际 ID、快照、变体、推理设置，均未知。权限与分阶段归因见 [恢复记录](phase-2-resume.md)及[协议变更](protocol-amendment.md)。

## 核心检查矩阵

| 检查 | 退出码/结果 | 分类与实际含义 | 原始日志前缀 |
|---|---|---|---|
| `python3 proof/cpp2lean_v2/tests/build_strict_ddf.py --check` | 1 | 输入环境缺失：65 个函数 no AST cache；没有比较生成结果，不能算通过或 Lean 失败 | [006](logs/006-strict-check-initial.json) |
| 在 proof/lean：`lake build CLPoly.Generated.StrictDDF` | 0 | 实际构建通过，3 jobs；仅 Model 和 StrictDDF 依赖，不包含 DDF 入口正确性、数学桥或 raw 除法正确性 | [007](logs/007-lake-initial.json) |
| Clang JSON dump `__upoly_mod`，默认 include | 1 | Boost 头缺失；错误后的 recovery AST 不用作语义证据 | [028](logs/028-compile-environment.json) |
| 同一基线、增加已有 Boost/GMP include，dump `clpoly::__upoly_mod` | 0 | 有警告，无 error；取得真实头文件函数 AST，证明调用链接的静态事实，不是运行余式正确性证明 | [035](logs/035-target-ast-with-includes.json) |
| 同配置 dump `clpoly::pair_vec_div` | 0 | 取得模板实例化和 callee 类型，见 041 摘录 | [040](logs/040-pair-ast.json) |
| 核对依赖 HEAD | 0 | 全部锁定 rev 一致 | [036](logs/036-locked-dependencies.json) |
| 原文件完整性核对 | 0 | 308 文件无变化，tracked diff 空 | [039](logs/039-final-baseline-integrity.json) |

007 起于 2026-12-01 14:50:14 UTC，14:53:37 UTC 已结束；恢复时检查日志 JSON/stdout/stderr 及 ps 后才认定通过。没有把挂起误报为通过。无须重跑已通过命令。严格生成检查缺 AST 缓存仍未闭合：不能为通过而更新生成物，后续应在独立缓存目录准备全部精确基线 AST，并记录编译配置、重跑原命令。此项不是本轮算法结论的替代品。

[完整命令索引](command-index.md)逐条列出 argv、退出码及输出。日志 010/012/015/019 的 rg 因猜测路径不存在返回 2，是发现性检索错误，正确目录随后通过实际文件清单和源文件读取确认；不将这些检索算通过。未运行完整 CAS 测试、全库 Lean 构建、C++ 数值对照或 sanitizer。

## 独立核实的调用链

1. C++ [polynomial_factorize_zp.hh](../../../../clpoly/polynomial_factorize_zp.hh) 39–46：局部新建 q/r，调用五参 `pair_vec_div(q.data(), r.data(), f.data(), g.data(), f.comp())`，返回 r。
2. [basic_polynomial.hh](../../../../clpoly/basic_polynomial.hh) 154–156 的 data 返回 vector 引用，comp 返回比较器引用；[upolynomial.hh](../../../../clpoly/upolynomial.hh) 67 实例是 `basic_polynomial<umonomial,Zp,uless>`，58–60 按指数降序，69–72 计算指数差并检查非负。
3. [basic.hh](../../../../clpoly/basic.hh) 698 的五参模板：g 空抛异常；715 检查输出与输入别名；724 清空输出；726 处理 f 空；735 单项式除数分支；757 尝试 compression。对 umonomial 实例，基本模板 compression（440–449）返回 false，monomial 的另一些专化不适用。随后执行 782–849 的稀疏 VHC heap 主循环，调用 VHC_insert/extract、submul、is_divexact、__div。日志 040/041 是 Clang 实例化证据。
4. 系数运算 [number.hh](../../../../clpoly/number.hh)：317 submul 传播默认零的模数；345 的 Zp 四参 __div 设置商 op1/op2，系数余数为同模数零；242 的 operator/ 调用 inv_prime 与 __nmod_mul。其实际机器算术与预计算字段不是展开 Lean 的 Zp 域运算就已验证。
5. 翻译 [class_map.py](../../../../proof/cpp2lean_v2/class_map.py) 138 把 data 当 identity，545 映射 pair_vec_div5；767–769 配置五参输出；Pass 2b/5 到 [StrictDDF.lean](../../../../proof/lean/CLPoly/Generated/StrictDDF.lean) 40–46，调用 `pair_vec_div5` 后取 snd。
6. [Model.lean](../../../../proof/lean/CLPoly/Model.lean) 883–885 → `HasPolyDivmod.polyDivmod`；1990–1991 的 SparsePolyZp 实例 → 手写 `SparsePolyZp.divmod`；1902–1909 合法输入走 1803 的逐首项相消 `divmodAux`，否则 `(#[],f)`。这是模型中的直接分派；尚未证明它与 C++ 稀疏堆执行等价。不能用展开得到的相等证明执行 C++ 除法。
7. 上层 StrictDDF 的 powmod 通过该 mod；真正 C++ DDF 入口位于 polynomial_factorize_zp.hh 的 __ddf_Zp（此前源码检索 003 确认相关 mod 调用）。L2 [Algorithm/DDF.lean](../../../../proof/lean/CLPoly/Algorithm/DDF.lean) 58/62 使用 `%ₘ`，要求 monic 语义；[Spec.lean](../../../../proof/lean/CLPoly/Spec.lean) 56 的 DDFCorrect 未更改。

**必须区分的另一条路径**：dense_upoly_zp::_poly_divrem 在 [dense_upoly_zp.hh](../../../../clpoly/dense_upoly_zp.hh) 307；polynomial_GCD 的 dense 路径可使用它。它不在上述 __upoly_mod 的实际稀疏调用链中。基线 DDF 边界注释提到先闭合 dense raw 定理，是已有路线意向，不是两条执行路径已等价的证据。

## 现有证明覆盖与前提

| 基线结果 | 已核实的陈述范围 | 不覆盖 |
|---|---|---|
| Model.divmod_step_drop / divmodAux_snd_deg_lt | 合法约化/降序/逆元条件下手写逐项相消模型的首项下降和输出余式头次数界；定义中有 WF 递归 | 稀疏 VHC 状态、C++ 执行仿真 |
| Math/Univariate.toPoly / listSum_append | 数组项和解释；append 保持多项式加和 | C++ vector 容量、别名、整数边界 |
| toPoly_add/sub/mul | 手写 SparsePolyZp 运算的同态；例如有 2p≤UInt64.size、p*p≤UInt64.size 等显式前提 | 不能自动移作 C++ Barrett 算术正确性或无条件大素数结果 |
| RawPolynomialRep.coeff_coeffArrayPoly / SlicePolyRep | little-endian dense UInt64 slice 到 Polynomial 的观察 | 稀疏 heap 节点到该 slice 的关系 |
| StrictDivremRefinement.polyDivrem_ok（354） | lenB>0、A/B/Q/R/W3 容量有效下返回 .ok，lenQ/lenR 上界 | 没有 qg+r=f，没有输出 SlicePolyRep，没有前导非零/域条件，也未证明输入值保持；内存安全不等于代数正确性 |
| StrictWordArithmetic.umul128_reconstruct / addCarry3_modEq | 128 位乘法重构、三 limb 加法 mod 2^192；另有预逆元和 clz 界 | 未见完整 sparse Zp operator/、submul 或 dense reduction 的端到端域证明 |
| Refinement/DDF、ZpArith | 源码明确不导出旧 dispatch-based 精化定理；DDF namespace 无此定理 | 当前无 C++ DDF L1→L2 总定理可复用 |

这些证明本轮是源码签名核查；只有 StrictDDF 目标实际构建已通过。未宣称上述所有模块均在本轮重新编译。状态表中的 Discharged 仅用于其原有陈述，不扩张到目标义务。

## 证据边界与恢复限制

环境可执行文件/头版本指纹另见 [environment-sha256.json](environment-sha256.json)（日志042）；这不是对全部系统库逐字封存。编译日志041确认五参实例及其实际 callee 类型，完整040 AST保留 process-local IDs。跨运行 AST 门禁将需要稳定化，不能直接把变动的 IDs 当语义差异。

部分证据文档建立、读取摘要与协议追加使用直接 shell/Python，其精确工具调用保留在聊天轨迹，未由 record.py 回填虚假日志。command-index 只承诺所列命令有独立原始输出。未取得原始聊天导出，不声称本目录是完整原始会话。无已知接触后续修复答案；依赖只读取 manifest 固定版本。当前上层四参 exact division 源码见日志043；它与五参 mod 共享算法家族，但不能在无独立语义义务下自动宣称也已完成。
