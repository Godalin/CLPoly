# 义务增量（不覆盖原表）

| ID | 目标源码操作 | L1状态/关系 | L2契约/检查需求 | 前提 | 状态、证据 | 变更原因 |
|---|---|---|---|---|---|---|
| S2B3-A01 | 空helper入口对象/槽 | PointerFacts/NodeFacts→真实解析/访问 | 不直接涉及L2 | 实际身份唯一匹配、slot、live/count/extent | Discharged；访问模块与016 | 批准的必要访问成功引理，不假定写成功 |
| S2B3-E01 | insertEnter→emptyIncrement | Entry/PCRel | 入口check安全 | size0、空分支布局事实 | Discharged；enter_transition/step、pc_enter_preserves | 从事实推出真实step正常 |
| S2B3-E02 | heap_size++ | emptyIncrement→emptyStore | size正确0→1 | Entry，任意locals | Discharged；increment_*、pc_increment_preserves | UInt64真实加法无回绕 |
| S2B3-E03 | heap[0]=newVHC | emptyStore→emptyNext，非零offset物理映射 | 保留node/身份/其它槽 | 目标槽存在，不要求其已初始化 | Discharged；store_*、stored_read/unchanged、frame | pendingNew与loose绑定实际节点 |
| S2B3-E04 | newVHC->next=nullptr | emptyNext→returned | 单节点Chain、域、库存、单槽序 | 从实际heap写入导出节点transport | Discharged；next_*、final_*、returned_* | 无最终Chain输入假设 |
| S2B3-E05 | 固定空插入分支全路径 | four_steps与四条PC保持 | **纯模型**正常返回 | Entry的准确条件 | Discharged；015/016 | 只闭合空插入模型局部子义务 |
| S2B3-C01 | 入口关系可满足 | offset1、next/heap/locals未初始化 | 不替代通用证明 | 显式具体状态 | Discharged；Example.nonvacuous等，015/016 | 防止关系空泛 |
| 原完整helper安全/保持/终止 | equal/root/parent/slot/extract | 候选结构/路径/PC关系 | 全heap合同 | 真实调用侧待导出 | Open | 本轮只准empty；无循环runner |
| 原native仿真与extent/分离 | C++微步/地址/ABI/allocator | 源→冻结模型 | 实际C++正常返回连接 | 原生布局/调用侧来源未证 | Open | 纯模型性质不闭合此义务 |
| 原B02/T01/T12/T13及稀疏除法/DDF | 完整生成、主循环、标量、Q/R、受影响入口 | 尚未链接真实执行模型 | 既有规约保持 | 原输入域不弱化 | Open | 不能以空分支成功当整体完成 |

模型定理Discharged与构建/日志核对Checked分开；没有新增Assumed项。监管反馈为模拟审查，不是用户/历史作者的人工作用证据。
