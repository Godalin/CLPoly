# van Hoeij 历史归档核验与论文材料

本轮日期：2026-12-03；实验归档日期：2026-10-16。仅复算归档，无新增性能实验或 Lean 构建。

- [报告与入文结论](report.md)，[Markdown 三张表](tables.md)，[LaTeX 表片段](tables.tex)（中文需兼容中文的 LaTeX 引擎）。
- [确定性脚本](summarize.py)，[机器汇总](summary.json)，[逐次运行槽位 CSV](samples.csv)，[组合 CSV](combinations.csv)。
- [字段说明](schema.md)，[完整证据索引](evidence-index.md)，[冻结源哈希](source-hashes.json)。
- [逐项核验及原报告数字比对](verification.json)，[字节一致自核](self-check.json)，[命令与原始输出](execution.json)，[研究日志](research-log.md)。

## 一条命令

在仓库根执行（任意 cwd 时使用脚本的绝对路径）：

```sh
python3 docs/research/cav-2027/vanhoeij-evidence-summary/summarize.py --self-check
```

默认输出为脚本所在目录，不依赖 cwd。先在本隔离 checkout 查找归档；若缺失，通过 git common-dir 定位原 checkout **只读**来源。本轮实际来源是 `/Users/godalin/Projects/CLPoly`，本隔离分支 HEAD `f4f31a5eb22cbd86621ec8409519fbc78b0f72dd` 不含该归档。可显式指定：

```sh
python3 /Users/godalin/Projects/CLPoly.worktrees/vanhoeij-evidence-verification-summary/docs/research/cav-2027/vanhoeij-evidence-summary/summarize.py --source-root /Users/godalin/Projects/CLPoly --output-dir /tmp/vanhoeij-summary-check --self-check
```

只重建生成文件；README、报告、字段说明、研究日志及执行留痕为本轮人工编写材料，不由脚本覆写。脚本标准库实现，不编译、不执行二进制，不改归档；缺文件/坏哈希返回非零并写核验信息，不补造。交付输出独立保存；重新生成时读取来源，所以需保留/提供原归档。本分支包含源归档，索引链接直接指向仓库内的只读来源；也可通过 `--source-root` 指定另一个包含源归档的 checkout。
