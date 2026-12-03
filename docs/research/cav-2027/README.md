# CAV 2027 投稿潜力评估

基于 proof 主分支 `ac91a104ed7cf93f1c2c865a92286ca33d065711`，在
`research/cav-2027-assessment` 分支形成的中文内部讨论报告。

- [论文方法论](methodology.md)
- [Typst 源文件](assessment.typ)
- [构建脚本](build.sh)
- [完整评估：七页 PDF](../../../output/pdf/clpoly-cav-2027-assessment.pdf)
- [老师讨论简版：两页 PDF](../../../output/pdf/clpoly-cav-2027-teacher-brief.pdf)（[源文件](teacher-brief.typ)）
- [投稿评价执行计划：三页 PDF](../../../output/pdf/clpoly-cav-2027-evaluation-plan.pdf)（[源文件](evaluation-plan.typ)）
- [方法论、论文组织与补证计划：四页 PDF](../../../output/pdf/clpoly-cav-methodology-brief.pdf)（[HTML 源文件](methodology-brief.html)）

2026-12-03 补证材料：

- [DDF 三阶段历史回放](ddf-historical-replay/README.md)：最终版的条件 Lean 入口通过构建；尚未找到实际 C++ 五参稀疏除法到 dense 模型的执行桥接。详见[源码审计](ddf-historical-replay/SOURCE-AUDIT.md)。
- [van Hoeij 三版本归档核验](vanhoeij-evidence-summary/README.md)：从原始日志复算路径与耗时，附逐样本数据和论文表格。

下文说明原评估报告及简报的制作过程。

在仓库根目录执行：

```bash
bash docs/research/cav-2027/build.sh
```

使用本机 Typst 0.14.2，字体为 Libertinus Serif、Songti SC、Heiti SC。
没有在线模板或包依赖。其他机器需安装这些字体或调整源文件的字体设置。

方法论简报使用独立的生成脚本，依赖 Python 包 `PyMuPDF`、`fonttools`、`lxml`，
以及 Fontconfig 和 Noto Sans CJK SC、Noto Serif CJK SC、DejaVu Sans Mono 字体。

```bash
python3 docs/research/cav-2027/build-methodology-brief.py
```

报告涵盖两个忠实性主案例、组合与算法补充证据、源码对应信任边界、投稿类别选择及
最小评价计划。新增 Agent 研究定位、工作方法与约束，以及聊天缺失时的贡献重建和归因分级。源码链接固定至基线提交；外部网页及 issue 状态核对于 2026-10-31。
报告进一步明确了义务记录、变更复核与分层验收的候选方法，区分人工审查与程序化检查；
列出三项带状态的论文贡献草案，并优先安排 DDF 过程重建与错误回放。
本轮没有重新执行历史错误回放或数学验证，不把历史统计当成新实验。

PDF 通过同一 Typst 源文件渲染为 PNG，逐页检查了七页的中文显示、表格、页码及分页；
预览留在忽略的 `_build/cav-2027-preview/` 下。

完整七页报告保留为评估基线。两页简版突出 AI 方法与实际验证成果并重；
三页计划区分核心案例、条件性对照实验与 artifact 核对。构建脚本一次导出三份 PDF。
DDF 候选修复提交及父提交仅核对了 Git 内容，尚未执行版本回放。
两份新增 PDF 已逐页检查，页数分别为 2 和 3。
