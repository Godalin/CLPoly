# S2b-6 / R1 证明报告

日期2026-12-02。基线/HEAD `41b7dfa94d7f02f1f64be8014103a758da78a2e8`，分支`experiment/ddf-refinement-collaboration-20261201`，仍在同一隔离worktree。模型按用户报告为5.6；工具未提供可靠实际ID/快照/变体/推理设置，均未知。本次是实验Agent+监管Agent模拟审查，不是实际人工审查或历史会话恢复。

## 实际成果及准确前提

新增三个独立Lean模块，共474行、40个定理，另有实际构造初始owners/map的定义；完整陈述/位置在[theorems.json](./theorems.json)，签名在[011原始输出](../logs/S2b6-011.stdout)。所有旧模块/step/生产链接未改。

|模块|完成内容|前提及适用边界|
|---|---|---|
|[SparseHeapPath](../../../../../proof/lean/CLPoly/Impl/SparseHeapPath.lean)|18定理：端点、成员界、降序/Nodup、唯一性、到0存在性、分解/相邻parent、child算术、侧子节点前缀排除|UpPath中的有限ghost列表。exists_zero在Prop中强归纳，不是执行器；child_cases是Nat算术，不替代UInt64执行连接。侧子排除明确给定pre++c::d::post和parent(t)=d，未假设H₀(n)。|
|[SparseHeapFixedMap](../../../../../proof/lean/CLPoly/Impl/SparseHeapFixedMap.lean)|11定理：完整domain的唯一bucket取值、见证无关、真实slot/Chain、parent/ancestor/root key支配|完整Ownership、candidate=None、原[]边序；bucket查找必须k<n，无default。root支配从原边组合证明，不作为全局假设。Classic.choose仅选真实存在且唯一的旧bucket。|
|[SparseHeapRootInvariant](../../../../../proof/lean/CLPoly/Impl/SparseHeapRootInvariant.lean)|11定理：Progress/hole/虚拟槽界、origin界、联合关系简单domain/唯一/slot views、初始domain；initialOwners/initialMap实际构造|Joint/MapView是候选不变量定义，跨copy保持和序尚未证明。originBound从路径/domain推导，没有把该界作为额外输入。initialMap只要求memory/heap/new与初态相同，不主张执行初始化已证。|

完整root下一轮草稿在[v5](./root-order-draft-v5.md)，本轮未实现其中copy地图保持、完整边分类定理或root填充。

## 模拟反馈对应与限制

- M1：split_member/adjacent给路径分解，prefix_parent_ge把图形直觉转为严格陈述；side_child_not_moved排除已有路径前缀，tail_below_virtual区分虚拟n与真实旧索引。v5列出剩余完整路径分类，不冒称已证。
- M2：固定同一Entry.fixed；actualMap约束完整bucket并接实际slot；Joint每个PC约束size/locals/hole，rootSetI使用新前缀，setJ允许0源，test在i=0不约束unused j。未在Joint重复输入目标OrderedOutside，实际序须未来从入口边和地图推导。inventory虽为关系字段，保持仍Open。
- L1：Entry的容量/分离/freshness仍是纯模型入口事实，未证明生产调用来源。Initialization只是定义，不是从C++运行取得的状态。原native/B02/T01/T12/T13/DDF不受本轮局部结论消解。

## 构建与证据

[命令矩阵](./commands.md)逐项记录退出码和原始输出。010最终新目标构建退出0（13 jobs）；011公理审计退出0；012解析46项=40定理+6选定定义，公理并集仅propext/Classical.choice/Quot.sound，无sorryAx/警告/错误。013完整性检查退出0：旧8份清单954项逐项零变化，tracked diff空，没有相关后台构建/LLDB进程。

001/003/004/006/008为实际编译失败；002为探索性API检查失败（未使用的List.mem_split不存在）；均保留原始错误，未当作成功。007为实际使用候选签名核查成功。类型/依赖消去及Bool filter化简修复未改变定理陈述或增加数学前提。未引入sorry/partial/fuel/axiom，未写任何runner。没有无理由复跑native/LLDB/全DDF或全库构建。

恢复时只读pwd/status/HEAD和本worktree规范/旧材料、锁定工具链源码；这些工具轨迹在当前会话，未假称record.py捕获了它们。record.py仅捕获命令矩阵列出的进程及stdout/stderr。本轮证据不称完整原始聊天。工具自动返回主worktree Git元数据仅用于隔离核查，不作为技术证据，没有读取主目录或后来修复。

## 尚待审查

请审查40个实际陈述、固定map和Joint是否适合下一步；特别v5尚待证明的完整路径分类、copy map transport和root fill分解。请求本轮通过后由监管指定下一模块，不自行进入完整序证明或循环执行。
