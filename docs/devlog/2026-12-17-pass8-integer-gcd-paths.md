# Issue #2 第四轮 · 整数入口与稠密 GCD 的求逆

基于 `f110f938`。原有选素数与模除法证明各有入口，但无法从公开整数分解调用定位两次修正使用的除数。GCD 还需要从工作区推出实际求逆调用的前提。证明草稿和逐项范围见[修复记录](../fixes/pass8-requirements.md)。

## 实现

- 在 `proof/lean/CLPoly/Refinement/` 增加 `Pass8LiftPath.lean` 和 `Pass8FactorZZPath.lean`。从实际返回的候选和数组出发，覆盖直接返回与精度重试，沿模数平方循环和左右子树追踪每一步的两次模除法。公开整数入口保持原有部分正确性前提。
- 同目录新增 `Pass8DivremPath.lean`、`Pass8HGCDPath.lean` 和 `Pass8GCDPath.lean`。核对长除法传给商循环的求逆操作数，用现有工作区及矩阵不变式连接两个递归调度、迭代循环、外层驱动和最终两次归一化。
- 在 `Pass8RequirementTypes.lean` 和 `FinalAxiomAudit.lean` 纳入 17 条新定理。`proof/cpp2lean_v2/tests/` 下的 `check_strict_requirements.py`、`fixtures/strict_accesses.tsv`、`test_strict_requirements.py` 同时核对生成代码、手写谓词和 GCD 包装。
- 在 `proof/lean/scripts/test_pass8_audit.py` 用临时 Lean 文件执行隐藏 False 前提和引入额外公理的回归。更新 `.github/workflows/` 下的 `lean-proofs.yml` 和 `cpp2lean-v2.yml`，使本分支推送触发检查。

## 验证

macOS 与断网 Linux / Clang 18 均通过 11 组义务回归、19 组 Pass 8 回归、69 条类型核对、严格边界及精化接口检查。Linux 先生成所需的 AST 缓存。测试中的精度变异已限定到真正的重试调用。两组 Lean 反例均在预期环节被拒绝。Lean 默认构建与最终审计通过，466 条定理只依赖 propext、Classical.choice 和 Quot.sound。

## 度量

- 本地实现及核验约 22 分钟，不含远程 CI。
- Lean 编译后修正 4 轮，分别处理树形递归度量及等式、提升入口的两个守卫、短除法分支的等式化简、HGCD 第二次迭代复用的商缓冲区。
- Lean 新增 1055 行，含 812 行谓词与证明、221 行独立类型和 22 行审计。C++ 修改 0 行。
- 对照的 C++ 源码区间合计 875 行，含注释和空行。选取 `polynomial_factorize_univar.hh` 第 431–525、547–628、1646–1716 行，`dense_upoly_zp.hh` 第 307–322、497–1048 行，`polynomial_gcd.hh` 第 1093–1151 行。区间长度用于估算阅读范围，未逐行声明内存安全。
- 放弃给整数调用者新增两个长度前提的方案。由模除法实际成功等式直接证明四项前提。单独的模除法入口仍保留更强的执行轨迹结论。
