# 2026-12-02 DDF实验 S2b-9

按监管模拟S2b-8/R1草稿证明root选路和初始化六步，真实入口slot/mono决定equal false/root true，capacity/count机器界推出size++无回绕，i旧size、size增长、j机器parent三个时点分开。firstJoint来自同一入口initialMap和纯ghost UpPath，不用路径见证运行或选择内存；增长槽保持原Cell且不是owner。

新增RootInit模块235行、26定理、9定义。001两个探索API不存在，002改用实际存在的注入/toInt API；003 record排版/展开/目标推断失败，004/005构建成功，最终006/007的35项审计仅标准逻辑公理。全部原始失败保留，没有改数学陈述/输入前提/冻结step。008旧1132项零变化，最终再归档状态。

root-runner-draft只提出执行/ghost分离和逐PC秩，未实现或获批准。native/其它helper/主除法/Q/R/DDF仍Open。无commit/push，冻结旧交付/生产链接不变。模型5.6据用户报告，实际精确ID/快照/推理设置未知；审批数学分解归监管模拟贡献，不是真人/历史作者。

## 度量

- 001起于06:51:09 UTC，008完整性结束06:57:31 UTC，约6分22秒；仅记录命令区间，不称完整会话耗时或含之后归档。
- 迭代：3次目标构建（003/004/005），API/公理检查另计。
- 新增Lean 235行、1模块、26定理+9定义；旧源码修改0行。
- 对应VHC_insert非空/equal/root选择及i/size/j初始化段，不新增native指令覆盖，不把证据代码行数称覆盖率。
- 放弃方案：不存在的两个API名字未使用，采用实际toNat_inj/toInt序；无数学路线/算法替代。

文件/日志见[阶段索引](../research/cav-2027/ddf-collaboration-experiment/S2b-9/README.md)。
