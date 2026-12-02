# 2026-12-02 DDF实验 S2b-11：root普通def总执行

按监管Agent模拟S2b-10/R1的受限授权，实现普通可执行root核心、真实六步入口组合、精确有限执行与实际返回规约。所有工作在独立问题版worktree/HEAD 41b7dfa94d7f02f1f64be8014103a758da78a2e8；不改冻结step/旧材料/生产链接，不commit/push。

## 动机与决策

已完成初始化、单轮、终点及Prop阶段/秩基础，需证明它们组成真正可计算执行。运行后继仅来自step→package，不从ghost Joint/FixedHeap/choice选State。普通def termination_by实际index/weight；Active和其它相等/下降证明擦除。入口固定六次真实调用，不执行ghost testState。Executes绑定同一有限step链；Final再连接原Entry完整Ownership/固定[]序/库存与模型frame。

区间外heap槽不能仅靠任意Joint推出，另对真实Executes逐条归纳。新节点表最终精确等于原表上只写new.next=null；旧非new完整Node、其它pointer对象/metadata及caller字段从实际解析和ID保持导出。i/j按源改变，不声称保持初值。

## 检查与限制

最终021新目标构建26jobs成功；022/024审计55项依赖仅标准三公理，无sorryAx。016普通runner合法例实际21step、三轮7→3→1→0正常返回，与独立冻结step重放整个State一致。非零offset、旧next/增长槽未初始化与合法unused wrap均覆盖。020与既有native root有限公共投影匹配；没有启动原生资源。

018生成C实际37函数图不含运行后继ghost数据，核心/入口reduced参数仅Ranked/State；实际例result初始化直接调用root reduced函数。保留未读取通用参数的ABI wrappers不影响数据依赖结论。025字节归档，仅为生成代码检查，不是编译器/原生仿真证明。

所有失败原始日志保留：关键字/section参数、record依赖重写、例子具体索引及initializer符号定位等工程问题最终修正；没有改原语义或加前提。误引入FinCases导致扩大的锁定依赖构建007及误重复008均中止，记录−15，不作通过；改现有omega有限分类后只构建新目标。014在失败构建后缺olean而失败，最终构建后016才通过。

涉及5新增Lean模块及全部证据见[阶段报告](../research/cav-2027/ddf-collaboration-experiment/S2b-11/proof-report.md)、[源码diff](../research/cav-2027/ddf-collaboration-experiment/S2b-11/code.diff)、[定理/前提签名](../research/cav-2027/ddf-collaboration-experiment/logs/s2b11-022-audit.stdout)。模型“5.6”按用户报告，精确运行ID/快照/推理配置未知。审批/分解为模拟监管贡献，不是真人或历史作者。

## 度量

- 耗时：首个编号命令07:28:36 UTC至本轮归档约0.3小时；此前恢复阅读时长未知，不追溯估算。
- 迭代：15次新/影响目标构建调用，13次正常完成（含失败），2次主动中止；最终成功以021为准。另有API、公理、运行/IR/trace/完整性独立检查，准确矩阵在阶段目录。
- Lean新增：560行，5独立模块；32显式定理、21def、1归纳执行关系，另审计生成run.eq_def。未改旧Lean/C++。
- 对应C++：basic.hh root分支与共享选路的局部路径；一行for展开多个微步，不按560行推算覆盖整个helper。
- 放弃方案：FinCases tactic引入过多未就绪依赖，改已有omega有限分类；保留中止日志，不升级依赖或清除证据。其它变化是依赖字段/具体索引的证明工程修正，无算法替换。

Entry真实调用侧来源、native分配/ABI/微步、其它helper、B02/T01/T12/T13与五参/标量/实际Q/R/DDF继续Open。提交后等待监管，未自动进入下一模块。
