# 义务增量（原总表保留）

| ID | 源/模型操作 | L1/模型状态关系 | L2/需求 | 前提 | 状态与证据 | 变更原因 |
|---|---|---|---|---|---|---|
| S2B2-L01 | heap/node物理槽读写基础 | getAt/putAt真实成功 | 长度、目标/非目标槽frame | 实际ok；非目标j≠i | Discharged，证明模块与013 | 批准的基础访问形式化 |
| S2B2-L02 | helper heap[i]=p | writeHeap精确两层更新 | 纯模型frame，尚无L2商余式结论 | 实际写入ok | Discharged，writeHeap_success/frame/identities | 不将局部成功当作全helper安全 |
| S2B2-L03 | new->next=... | setNext精确两层更新 | Node其他字段及所有无关槽保持 | 实际写入ok | Discharged，setNext_success/frame/identities及putAt性质 | 批准的基础frame形式化 |
| S2B2-L04 | 对象身份解析 | uniqueIndex/validate定义 | 唯一匹配、成功界、身份不变 | 实际解析ok | Discharged，uniqueIndex_*、validate_success | 不等同原生内存仿真 |
| S2B2-L05 | parent/slot/extract局部更新 | UInt64观察/Nat秩 | 仅条件下降，不是终止 | 正数/祖先界/i<J≤s | Discharged，parent_*、slot/extract_rank_lt | 已批准数学分解 |
| S2B2-R01 | 全44PC | shapeFor、Ownership、CopyBoundary | bucket库存与heap序 | 真实可达PC条件待导出 | Open；定义编译Checked，012 | 回应hole/尾槽中间状态 |
| S2B2-R02 | allocation/size引用 | PhysicalRep/ByteExtent/NativeSeparation | 原生对象/extent/分离仿真 | 源分配和ABI/调用侧导出 | Open；无新已接受假设 | 回应原生容量不能从Array长度获得 |
| S2B2-R03 | 四局部循环与控制图 | 索引量+phase、路径不变量 | helper整体保持/终止 | 每次实际step导出局部条件 | Open；v3草稿待审 | 不写WF runner，不假定loop下降 |
| 原T01及heap/稀疏执行义务 | pair_vec_div实际操作闭包 | native→模型→L2 | 实际返回Q/R满足原规约 | 原输入域及明示源行为 | Open | 局部子项证明不闭合原目标 |
| 原B02及DDF入口义务 | 生成全闭包与受影响入口 | 主循环、标量、prefix/pending、乘/GCD/四参除法 | DDF既有规约 | 入口必要前提待逐项导出 | Open | 本轮没有链接或全链证明变更 |

Checked 构建/公理审计与 Discharged 局部定理分开；Conserves 等定义不是已建立事实，不新增 Assumed 项来关闭原义务。
