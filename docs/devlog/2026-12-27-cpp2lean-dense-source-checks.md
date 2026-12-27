# 2026-12-27 稠密底层源码指纹跨环境检查

从 `c6cb9f1f` 开独立分支处理 PR #28 第三轮复审的后续项。五个旧脚本原先在另一检出目录全部报漂移。详见[复现、方案和维护边界](../fixes/cpp2lean-fix-dense-source-checks.md)。

## 改动

- `proof/cpp2lean_v2/tests/dense_source.py` 统一 17 个方法的源码和 AST 检查，绑定三个影响分派的外部阈值。五个入口为 `check_strict_{divrem,gcd_source,hgcd_source,mul_source,poly_add_sub}.py`。
- 保留 HIR 和 Lean 产物检查。除法脚本区分已证明引理的调用和撤回定理的重新声明，复用公理检查器对 Lean 注释与字符串的处理。
- `test_dense_source.py` 增加重编译和产物变异测试。`.github/workflows/cpp2lean-v2.yml` 加入五个脚本及测试，更新 `proof/lean/CLPoly/Refinement/README.md` 的范围和命令。

## 验证

在 Apple Clang 21 和离线 Ubuntu Clang 18.1.3 的不同绝对路径上验证，包括带空格的目录。两个环境均通过五个脚本、八组回归、StrictGCD 再生成、精化边界及 B2B 运行时隔离检查。macOS 另通过公开精化检查和五组公理检查器测试。没有修改 C++、生成 Lean 或证明文件。

## 度量

- 本地分析和验证约 10 分钟。
- Lean 编译迭代 0 轮，Lean 和 C++ 源码变更均为 0 行。
- 放弃仅删除文件名和行列号的方案。两个标准库对断言和容器构造的展开也不同，必须核对实际条件及调用参数。
