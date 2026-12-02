# S2b-15 / R1 交付索引

本轮是监管Agent模拟审批后的普通搜索runner、实际四步入口与同一停止State的完整条件模型规约。停止在parentEqual，不是helper返回，不执行后续分支。

- [先落盘修正版设计/归因](approved-plan.md)
- [完整证明/实际前提报告](proof-report.md)、[PC与前缀组合](pc-coverage.md)
- [运行与实际C数据通路](runtime-report.md)、[六份实际C归档](runtime-c/)
- [义务增量与原目标Open](obligations-delta.md)
- [四个新模块完整diff](code.diff)、[源码索引](diff-index.md)
- [定理/定位](theorems.json)、[定义](definitions.json)、[类型](types.json)、[度量](counts.json)
- [原始命令矩阵](commands.md)、[环境](environment.md)、[最终状态](final-state.json)
- [固定重放检查](RunCheck.lean)、[公理输入](ProofAudit.lean)、[API签名输入](API.lean)
- [交付指纹](delivery-sha256.json)、[正式模拟审查请求](review-request.md)

模型5.6仅据用户报告，精确ID/快照/推理未知。旧材料冻结、无commit/push、无主工作区技术读取；编号子进程原始日志不冒作完整原始会话。未编号读/写操作仍在会话工具轨迹。
