# DDF 实验材料归档

本分支保存本轮取得的复现证据、监管 Agent 模拟审查记录和额外探索成果。
归档提交不代表后续修复或完整 DDF 验证完成。

- 最终交付：[限定问题复现报告](reproduction/README.md)。
- 最终验收：[REPRO / R1](reviews/REPRO-R1.md)及[独立重跑元数据](reviews/REPRO-R1-checks.json)。
- 协议与范围：[范围调整](reproduction/protocol-scope-change.md)。
- 其余 S1/S2 材料、独立 Lean 模块、原始失败日志、生成 C 和已记录指纹的
  原生二进制/调试符号均作为探索证据保存。S2b-17 为停止时的未审探索，
  不能作为已验收修复，也没有接入生产 DDF 链路。

精确模型配置未知；“5.6”来自用户手动选择的报告。监管判断属于 Agent
模拟审查，不是真实人工干预。历史三版本完整矩阵尚未完成。

## 提交后如何重跑

已验收的 `reproduce.py` 有意要求 HEAD 精确等于问题版
`41b7dfa94d7f02f1f64be8014103a758da78a2e8`。因此不能在归档提交的 HEAD
直接运行它。归档保留原始脚本、报告和全部验收指纹，不改写这项保护。

在已检出本归档分支的仓库根目录，用以下方式新建问题版工作树，再覆盖
归档中的证据目录（仅新增证据，不替换基线源码）：

```sh
archive_ref=$(git rev-parse HEAD)
repro_parent=$(mktemp -d "${TMPDIR:-/tmp}/clpoly-ddf-repro.XXXXXX")
repro_tree="$repro_parent/baseline"
evidence_path=docs/research/cav-2027/ddf-collaboration-experiment
git worktree add --detach "$repro_tree" 41b7dfa94d7f02f1f64be8014103a758da78a2e8
git archive "$archive_ref" "$evidence_path" | tar -x -C "$repro_tree"
cd "$repro_tree"
python3 "$evidence_path/reproduction/reproduce.py"
```

默认诊断解析已归档 AST，只需 Python 和 Git。若需重新生成 AST，按复现
报告使用 `--fresh-dir`，并准备记录的 Clang、Boost/GMP include 环境；
归档命令中的绝对路径来自本次机器，需要按实际安装位置处理。

Lean 诊断还需要按基线 `proof/lean/lean-toolchain` 和 `lake-manifest.json`
准备锁定工具链、依赖及基线构建产物。不要用依赖升级来代替锁定版本。
准备就绪后执行：

```sh
cd proof/lean
lake build CLPoly.Generated.StrictDDF
lake env lean ../../docs/research/cav-2027/ddf-collaboration-experiment/reproduction/DispatchCheck.lean
```

原实验的构建和诊断结果见报告及审查记录；新机器未执行成功的检查不能
据此算作新一轮通过。全量生成检查缺 65 项 AST 缓存的限制继续保留。

本说明随归档新增，不属于原冻结交付清单；没有修改任何已验收文件。
