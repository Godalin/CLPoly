# 任务、边界与来源

本任务由父会话分发，用户明确授权历史回放与证据生成；不新增子代理，不 commit/push。不修除法/heap、不补证明、不重建 DDF，不改主工作区或冻结实验。

- 报告分支：`agents/ddf-historical-replay-task`，初始 HEAD `f4f31a5eb22cbd86621ec8409519fbc78b0f72dd`（完整值以初始记录为准）。
- 报告工作树：`/Users/godalin/Projects/CLPoly.worktrees/ddf-historical-replay-task`。
- 新历史工作树：上述路径加 `--0d582189` / `--1bb87bd7`，detached，分别固定完整提交，见 [manifest](manifest.json)。不是旧实验树，也不共用其 HEAD。
- 三阶段固定：41b7dfa94d7f02f1f64be8014103a758da78a2e8、0d5821896964d1a6f57a023f5ba845c64dcf0529、1bb87bd7ebc5033e96ea3723e828fe8bf1665e08。
- 41b7dfa 只复用 c8877a6b6ad38845c56a6d196ab626524010eb85 中冻结证据，不称本轮新运行。归档原有额外探索不纳入证据链。
- 规划来源取自主工作区 HEAD 的 git 对象，只读，未改原文件；固定对象与 SHA 见 [provenance](provenance.json)，内容存 [planning-sources](planning-sources/)。不是对原简报的静默修改。
- 初始根 AGENTS.md 不存在；已读根 CLAUDE.md / docs/workflow.md 和两版 proof/AGENTS.md（指向 proof/CLAUDE.md）。本轮不写证明，证明草稿/新功能确认流程不适用；用户已有明确开始授权。
- 后续用户要求：不以不同表示自动否定定理，不以 Lean 构建认定 native 精化；核对跨实现桥、完整 provider、来源与对应证据；10断言为单语言 C++。

本轮是代理执行的事后事实审计，不是真实人工审查、历史盲测修复或 Agent 效果实验。时间按工具 UTC 原始值保留。
