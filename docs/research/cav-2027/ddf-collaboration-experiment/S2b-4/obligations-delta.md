# 义务增量（原表保留）

| ID | 源操作 | L1/状态关系 | L2契约或证明需求 | 前提 | 状态与证据 | 变更原因 |
|---|---|---|---|---|---|---|
| S2B4-A01 | 任意next写 | writeNext/setNext真实解析和嵌套putAt | 纯模型局部写入安全 | 实际NodeFacts/Distinct | Discharged；writeNext_ok/tags/afterWrite，016/017 | 泛化新增，不改冻结null模块 |
| S2B4-A02 | 写new.next时旧节点 | allocation身份、真实槽、offset分离 | 非目标Node全部字段/Chain保持 | 旧解析成功，地址≠new；Chain成员fresh | Discharged；facts_of_resolution/transport_other/node_observation_other/chain_writeNext | 回应非空链及同allocation责任 |
| S2B4-E01 | insertEnter与equalGuard | 非空Entry、旧root slot/Chain、key相等 | 正确选路equalNext | 原Ownership、n>0、active范围 | Discharged；enter/guard transition/step | 从事实导出访问，不假设成功 |
| S2B4-E02 | new.next=oldroot | afterLink/linkedOwnership | 中间链、域、库存、序 | 原new有效/fresh | Discharged；link_*、linked_*、pc_* | owner0移入candidate，不重复计链/new |
| S2B4-E03 | heap[0]=new | afterStore/returnedOwnership | 无容量增长的返回结构/库存/order | 前步实际更新及布局transport | Discharged；store_*、returned_*、four_steps | root key不变，无key互异要求 |
| S2B4-F01 | 节点/heap/caller frame | raw非目标槽、完整旧Node、metadata | 纯模型frame | 原实际解析或实际索引不同；真实身份用于分离 | Discharged；final_old_node/new_fields/frame/other_*/metadata | 不把不同序号当不同原生对象 |
| S2B4-C01 | 合法初态存在 | 满heap、两节点旧链、同node allocation offset0/1/2 | 非空泛性，不替代通用定理 | 显式模型数据 | Discharged；Example.*，016/017 | 无增长容量，new.next未初始化 |
| 原完整helper其它分支/终止 | equal-parent/root/slot/extract | 路径/候选key/例外边仍候选 | 全helper合同 | 调用侧可达条件待导出 | Open | 不在本授权范围 |
| 原native/ABI/allocator/别名来源 | C++→冻结step | 对象地址/布局/表达式仿真 | 原生正常安全与入口责任 | 源分配和主循环来源未证 | Open | 纯模型freshness不作原生已证 |
| 原B02/T01/T12/T13、主循环/标量/Q/R/DDF | 全生成和实际执行闭包 | 尚未链接底层执行至L2 | 既有原规约 | 原输入域不弱化 | Open | 不因局部helper分支通过而闭合 |

构建/审计/原文件核对属于Checked；局部定理仅在准确前提下Discharged。没有新增Assumed项替代必要义务。监管反馈是模拟审查，非真人干预证据。
