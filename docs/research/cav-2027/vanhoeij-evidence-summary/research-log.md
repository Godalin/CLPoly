# 研究日志 · 2026-12-03

## 范围与决定

仅核验 2026-10-16 van Hoeij 三版本现成归档并生成论文材料。没有修复生产算法、构造新证明、性能重跑或 Lean 全库重跑；没有创建子代理，没有 commit/push。

先核对 worktree：当前路径 `/Users/godalin/Projects/CLPoly.worktrees/vanhoeij-evidence-verification-summary`，分支 `agents/vanhoeij-evidence-verification-summary`，HEAD `f4f31a5eb22cbd86621ec8409519fbc78b0f72dd`，初始 git status 干净。git worktree list 确认与主工作区和 DDF 会话路径隔离。

当前 HEAD 根 AGENTS.md 不存在；已读根 CLAUDE.md、docs/workflow.md；find 未发现涉及 docs/test 子目录的额外 AGENTS/CLAUDE。指定源文件不在本 HEAD，而在 `/Users/godalin/Projects/CLPoly`；只读该 checkout，另读其 AGENTS.md（指向 CLAUDE.md）及 CLAUDE.md。用户明确授权研究脚本和材料生成、仅在本交付目录改动，因此不重复请求开始许可，也不遵循来源 checkout 关于写 docs/devlog 的跨范围要求；研究日志保存在此授权目录。

## 完成与校验

1. 按实际 SHA 清单逐字节验证32份文件，包括.gz；另解压索引内容、冻结清单自身及辅助报告/脚本哈希。
2. 只读三个 commit 的头文件、三个现存插桩头和二进制：均匹配 manifest。未重新构建，未将历史 build 命令当成本轮运行。
3. 独立逐行解析日志，再逐项精确对照 results JSON 的时间、阶段和 FLINT 数据；恢复 JSON 没有的证书、检查语义及行号。
4. 54个计划槽位，47完成（15/14/18），3运行中删失、4之后未启动。超时组合1/2/0，完整三次组合15个。旧版证书缺字段保持空值。
5. 旧报告18总时间＋72阶段单元、简报3行，共93项对照无数值矛盾。早期FLINT批次不混入最终批次；源路径变化、超时计数单位、缺字段均单列解释。
6. 404项核验通过；从任意cwd `/tmp` 执行生成成功，再从源重新生成到临时目录，9个生成文件逐字节一致。执行UTC、完整命令、退出码0与stdout/stderr保存在 execution.json。原始归档本轮未写入。

## 文件列表

- 人工材料：[README.md](README.md)、[report.md](report.md)、[schema.md](schema.md)、本日志。
- 局部脚本：[summarize.py](summarize.py)。
- 生成数据：[summary.json](summary.json)、[samples.csv](samples.csv)、[combinations.csv](combinations.csv)。
- 论文表：[tables.md](tables.md)、[tables.tex](tables.tex)。
- 证据与校验：[evidence-index.md](evidence-index.md)、[evidence-index.json](evidence-index.json)、[source-hashes.json](source-hashes.json)、[verification.json](verification.json)、[self-check.json](self-check.json)、[execution.json](execution.json)。
