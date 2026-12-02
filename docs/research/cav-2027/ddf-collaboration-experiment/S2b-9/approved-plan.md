# S2b-9 实现前审定路线

依监管模拟S2b-8/R1授权，输入仅现有Entry initial与initial.point=insertEnter。n>0、真实入口完整Ownership/原序、K>H₀(0)、fresh/capacity是原纯模型前提，不添加成功选路、无回绕或后态Joint假设。

从capacity和UInt64 count范围推出n+1<2^64；toNat_add/mod在该界内化简。root真槽由actual_slot取机器索引0，Chain非空反演mono；new mono用真实NodeFacts。K>root经Int64 API推出equal false和greater true，完整执行insertEnter→equalGuard→rootGuard→rootInitI→rootIncrement→rootInitJ→rootTest。全部内存不变，i取旧size，size机器+1，j再机器parent(i)。

首次Joint从同一Entry的initialMap/initialOwners构造；UpPath n0存在性只用作ghost证明见证，starts将其写作n::tail，不参与状态计算或挑返回内存。所有locals/heap/new字段frame精确保留，增长槽不读。

不实现循环/WF/native/其它分支/五参/Q/R/DDF。可以提交未来可计算组合的独立待审草稿，不视为本轮实现授权。旧源码/证据/step冻结，无sorry/axiom/partial/fuel；模型5.6据用户报告，精确实际配置未知，审批分解贡献归监管模拟反馈。
