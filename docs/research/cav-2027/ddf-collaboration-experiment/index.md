# DDF 协作新实验索引

当前：S1 第1轮提交监管 Agent 模拟审查，未实现；精确基线/HEAD `41b7dfa94d7f02f1f64be8014103a758da78a2e8`。双 Agent 模拟审查，不是真人人工审查实验，不作受控效率结论。

- [初始转交任务全文](task-transferred.md)
- [默认模型的准备与暂停记录（保留）](README.md)
- [用户报告模型切换为5.6后的恢复记录](phase-2-resume.md)
- [最新审查协议和角色归因](protocol-amendment.md)
- [S1 基线事实、调用链、检查矩阵](S1-baseline.md)
- [修正方案（按项目规范置于 docs/fixes）](../../../fixes/ddf-fix-execution-refinement-experiment.md)
- [初始义务表](obligations.md)
- [自然语言证明草稿](nl-proof.md)
- [逐命令索引/退出码](command-index.md)与[原始日志](logs/)
- [基线逐文件哈希](baseline-sha256.json)、[交付文件哈希](S1-delivery-sha256.json)
- [正式模拟审查请求](S1-review-request.md)

恢复时已核实后台 lake 原命令退出0；生成检查因缺 AST 缓存退出1。没有生产 C++、翻译器、生成 Lean 或证明修改，没有 commit/push。监管只写 reviews/，实验 Agent 不覆盖其文件。
