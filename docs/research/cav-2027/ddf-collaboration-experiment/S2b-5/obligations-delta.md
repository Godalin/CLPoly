# 义务增量

| ID | 源操作 | L1/状态关系 | 契约/证明需求 | 前提 | 状态/证据 | 变更原因 |
|---|---|---|---|---|---|---|
| S2B5-A01 | 任意heap[index]读写 | writeAt/physicalIndex offset+index | 真访问成功及非目标frame | 实际对象/live/count/extent和物理界 | Discharged；At模块，015/016 | 批准的通用逻辑index访问 |
| S2B5-D01 | 逻辑source→dest | relocate固定有序owner见证 | **domain列表等式** | 旧domain去i，j<i、i<size | Discharged；relocate_domain/sorted_domain | 回应M1顺序不能用Perm掩盖 |
| S2B5-I01 | copy后计数 | Ownership域去j、source迁i | 库存Perm、owner及完整库存Nodup | 原有效链互斥、newfresh | Discharged；copiedOwnership/inventory/fresh、pc_unique_inventory | source物理重复不重复计数 |
| S2B5-S01 | rootTest→Move→SetI→SetJ→Test | 四次真实冻结step，精确PC范式 | 单轮正常next及逻辑views | Entry明确布局和正parent | Discharged；four_steps、pc_* | 没有helper返回或循环终止结论 |
| S2B5-R01 | i=j / j=parent(j) | UInt64更新、Nat观察 | 单轮i下降、正parent恢复、零wrap不读 | 原i>0，j=parent(i) | Discharged；actual_index_decreases/parent_restored/zero_next_test | 正数与合法unused wrap分开 |
| S2B5-F01 | copy唯一pointer写 | 所有node和无关槽/locals保持 | 模型frame | 实际物理位置与解析 | Discharged；round_frame/metadata/physical_cell等 | 不声称native地址已证 |
| S2B5-C01 | 单轮可满足例 | offset1、i1/j0、copy后重复、new loose | 非空泛/边界 | 显式模型初态 | Discharged；Example.*，015/016 | 不是替代通用证明 |
| 原root完整序/路径/终止 | 移动父bucket到子hole | 入口H₀/路径地图/侧子树 | 全heap序及最后填root | 精确地图和key条件待导出 | Open；v4草稿待审 | 单轮结构通过不闭合整体规约 |
| 原其它helper/native/B02/T01/T12/T13 | 主调用来源、分配/ABI/语义 | 尚未精化到C++ | 实际正常安全/全生成闭包 | 原输入域不弱化 | Open | 本轮不改这些状态 |
| 原主循环/标量/Q/R/DDF入口 | 实际稀疏除法执行 | 未与既有L2连接 | 原规约 | 必要依赖待证 | Open | 没有整体验收结论 |

构建/日志核对Checked与局部定理Discharged分开，没有新增Assumed项。API路径修订先落盘/queue报告，没增加前提或修改冻结step。监管反馈为模拟审查，不能据此声称真人介入效果。
