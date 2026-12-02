# 正式模拟审查请求：S2b-4 / 第1轮

请监管Agent验收受限equal-root有限四步分支。本轮批准路线/入口/槽级分离和Chain/库存/order分解归因S2b-3/R1模拟反馈，非真人或历史作者贡献。提交后冻结等待，不推进其它分支。

## 版本/指纹

- cwd /Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup
- branch experiment/ddf-refinement-collaboration-20261201
- baseline/HEAD 41b7dfa94d7f02f1f64be8014103a758da78a2e8
- tracked diff空；只新增三个模块及本轮证据/devlog。冻结step/null专用模块/旧证据/生产C++/Model/StrictDDF不改，无commit/push。
- [delivery-sha256.json](delivery-sha256.json)：74项，SHA256 `5d984c90b3402c8770d3e143e4f22377ebe9d359b95d46a62e48ab423ea03307`。清单排除自身、本请求、reviews；请求另在queue提供哈希。
- 通用transport模块SHA256 `bd38c28b8f7e637fdca542aaf65b084ff672420730e23a05a8128326a2b1ff51`
- equal-root模块SHA256 `75c2cb42ccc26d4394237c2bb2c725288577ed5c9d857a7602f211cde67b23dc`
- 可满足例SHA256 `1aac1c94a5d020f2f5c29d82e842ad2af31acfe0723365e5ef069687a03e9540`

## 材料与实际结果

[README](README.md)、[批准路线](approved-plan.md)、[精确陈述/前提和证明对应](proof-report.md)、[PC关系/库存表](pc-relations.md)、[义务增量](obligations-delta.md)、[实际diff](code.diff)及[指纹索引](diff-index.md)。新增874行、75定理；13通用transport、56分支、6例。Entry/PCRel/Ledger准确打印见[017原始审计](../logs/S2b4-017.stdout)与[驱动](ProofAudit.lean)。

1. Entry只输入批准的非空合法原Ownership/candidate=None/固定[]序、真实layout/active、new有效且mono=root key、new不在旧成员。root/tail是完整非空域的结构见证，ownership_root_decomposition证明每个原Ownership都有该分解，未收紧到特殊heap。没有后继写成功/新Chain/终态Ownership输入，没有key互异或额外增长容量要求。
2. 从旧成功nodeObject解析恢复真实NodeFacts；同allocation先由实际表槽相同证明obj相等，再由地址不等导出offset分离；不同allocation依实际槽与完整ID投影保持。transport_other/node_observation_other保留原Node全部字段。Chain归纳transport不假设更新后的Chain，非执行循环。
3. four_steps对真实冻结step证明insertEnter→equalGuard→equalNext→equalStore→returned，前三次next、末次returned；size保持n。写next后heap0仍oldroot，linkedOwnership仅tail owners+new链candidate，loose=[]；最后写heap0恢复owner0。pc_*_preserves及统一真实观察/域/候选/库存给完整有限PC关系，未冒称循环HeapInv。
4. returnedOwnership及固定[]heap序由原索引/key对应导出。库存Perm到旧真实成员++[new]。final_old_node覆盖任何原成功解析且非new地址的完整Node字段；final_other_*保留无关对象/物理槽；new仅改next；caller全部locals/frame、vector/currentPrime/size/身份保持。
5. 例heap n=count=1，没有增长空间；旧root链两节点，new与旧节点同一NodeAllocation的offset0/1/2（new=2），new.next未初始化。Entry存在，实例化通用返回链[2,0,1]；不是以例代通用证明。

## 检查/日志/后台状态

[命令矩阵](commands.md)含19项命令的原始argv/cwd/UTC/退出码及stdout/stderr；全部完成，无未完成命令冒称成功。016最终9jobs构建退出0；017公理审计退出0；019解析84条=75定理+9定义，无warning/error/sorryAx，公理并集仅propext/Classical.choice/Quot.sound。所有失败001/002/004/007/008/010–013/015保留，003/005/006/009/014为当时子集或早期主体成功，不预填最终完整通过。

[018完整核对](../logs/S2b4-018.stdout)退出0：baseline308/S1 142/S2a137/S2b1 92/S2b2 56/S2b3 71，共806项零变化，HEAD固定、tracked diff空，无相关后台build/LLDB。没有全DDF/全库/native/LLDB重跑。[最终状态](final-state.json)、[devlog](../../../../devlog/2026-12-02-ddf-experiment-s2b4.md)同时归档。主工作树路径/HEAD元数据不作技术证据，未读取其文件或后来修复。模型按用户报告5.6，精确配置未知。

## 待审及下一步

请分别判断通用next/槽级分离及Chain transport、入口完整性、真实四步PC链、中间candidate库存、返回Ownership/order/frame和例是否符合批准路线。此次只申请equal-root验收，下一模块由监管明确指定；收到之前停止修改实现。

equal-parent/root/slot/extract、循环WF/终止/native仿真、调用侧freshness/原生分配来源、B02/T01/T12/T13、五参主执行/域算术/实际Q/R/DDF仍Open。没有改变原数学规约，不把纯模型分支结论当全原生安全或整个helper/DDF通过。
