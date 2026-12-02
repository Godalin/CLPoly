# S2b-6 审定范围与实现前草稿

本轮依据监管Agent模拟审查S2b-5/R1逐项授权；其归纳分解和边界贡献归监管，不归为真人干预。用户报告模型为5.6，实际精确ID/快照/推理配置未知。固定问题基线和旧step，不修改旧交付。

1. UpPath按here/step归纳：端点界与成员界、非空、起终点、严格降序及Nodup；同起终点唯一性由构造反演及端点界排除here/step冲突。路径split由成员归纳，将前缀和后缀分别保持为UpPath。到0存在性用Nat强归纳和parentNat_lt，仅Prop中的有限ghost路径，不生成执行runner。
2. child算术展开parentNat，omega处理除二界；沿严格路径，若路径相邻c→d，则其它parent为d的t不在c以下的已搬前缀：否则t与c在降序路径，若t严格位于c下方则parent(t)至少c（路径suffix界），与parent(t)=d<c矛盾。具体分解引理以相邻parent和路径split证明，不引用H₀(n)。
3. 固定完整入口Ownership的domain为range n；成员映射存在性取unique bucket，index_unique给见证唯一；存储实际slot/Chain观察。按index强归纳，parent<index，从原[]边序推出根支配和祖先路径key单调，不输入全局支配。
4. PC联合关系只定义不证明序保持：固定H₀/原n/完整路径和已搬前缀；每个owner的origin为旧索引且实际slot/Chain正确；rootSetI采用copy后的前缀而locals仍旧值，rootSetJ旧j可为0，rootTest仅正i要求机器parent。size/offset/物理容量、new独立loose/next未初始化自由保留；pending写和返回关系与copy循环区分。初始s=0映射由真实旧Ownership导出。
5. 完整copy边分类/填root仅草稿，提交后等待审查。所有新增证明只限本轮批准的数学/查找/view基础，不证明完整序保持、runner、native或DDF。

API先用锁定工具链#check并保存原始输出；若签名失败不假定其存在，数学/前提变化先报告。检查只新增目标、公理、旧清单完整性；原始失败记录保留。
