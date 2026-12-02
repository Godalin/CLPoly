# S2b-11 / R1 root普通def执行与模型规约

cwd `/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup`；分支 `experiment/ddf-refinement-collaboration-20261201`；基线/HEAD `41b7dfa94d7f02f1f64be8014103a758da78a2e8`。本轮开始编号命令UTC 2026-12-02T07:28:36。模型“5.6”据用户报告手动选择，实际精确ID、快照、变体及推理配置未知；不把早期默认模型准备追溯为本阶段产物。当前可见工具权限为danger-full-access、approval never、网络enabled；不推测过去配置。此次是实验Agent+监管Agent模拟审查新实验。

新增5独立Lean模块。准确32个显式定理、21个def和1个Executes归纳类型的位置见[定理清单](./theorems.json)、[定义清单](./definitions.json)，另审计生成run.eq_def；签名/公理见[022原始输出](../logs/s2b11-022-audit.stdout)。路线/归因见[已审计划](./approved-plan.md)。没有修改冻结step、旧生产/实验源码或链接。

## 执行与证明对应

|范围|实际文件与声明|准确前提/结论|
|---|---|---|
|普通递归核心|[RootRun](../../../../../proof/lean/CLPoly/Impl/SparseHeapRootRun.lean) run / next_active / no_package_error|输入实际Ranked及Active Prop；step每轮一次，next→实际package q→递归q。实际i/weight lex下降由actual_next_rank；无外部预算或未来终止前提。package错误在合法next不可能；invalidModel原样传播且Active下排除。|
|同一执行路径|RootRun Executes / run_correct|Executes.next记录真实step及后续有限链；Executes.returned记录最后step，绝不再step终态。WF归纳得到同一个out的run=.returned、Final和Executes。不是只取某个有序heap。|
|真实六步入口|[RootEntryRun](../../../../../proof/lean/CLPoly/Impl/SparseHeapRootEntryRun.lean) advance / sixCalls / root / prefix_actual / root_correct|仅Entry+initial.point=insertEnter。六次真实.next State接调用；已有六步等式证明实际结果等于testState，不以ghost状态驱动执行；prefix异常保留，合法前提证明排除。实际package唯一结果接核心，Executes前缀逐条连接。|
|完整Ownership/序/库存|[RootRunSpec](../../../../../proof/lean/CLPoly/Impl/SparseHeapRootRunSpec.lean) final_ownership / root_model_correct|Final实际out的完整range(n+1)域Ownership、candidate=None、固定[]序和原真实旧members+[initial.new]库存。局部Entry仍含原旧heap序/key/fresh/capacity；无最终结构/成功或终止假设。|
|原入口frame|RootRunSpec joint_tags / original_node_at_endpoint / final_old_node / final_frame / final_new_node / endpoint_new_layout / final_nodes_exact / final_other_pointer_object / final_heap_layout|通过真实ID投影及节点表不变输送原解析到终点；最终old Node完整保留，新仅next变null。节点表精确等于在原表上写原new.next的两层更新。caller、heap/new地址、s/i1、vectors/currentPrime、身份表及无关pointer对象保持；目标allocation元数据保持。size=n+1、i=0、point=returned，j按源变化，不声称i/j初值保持。|
|未触及物理heap槽|[RootRunFrame](../../../../../proof/lean/CLPoly/Impl/SparseHeapRootRunFrame.lean) observe_write / next_slot / returned_slot / execution_slot / root_outside_slots|绑定实际Executes，从每条.next/returned构造槽观察等式。仅允许改[entry.offset, entry.offset+n]内槽；其外所有原Cell（含uninitialized/None）不变。不从任意Joint额外假设该frame。|
|合法可运行例|[RootRunExample](../../../../../proof/lean/CLPoly/Impl/SparseHeapRootRunExample.lean) entry / lawful / result|七个旧单节点bucket合法完整旧heap，key200>root100，new fresh，heap offset1/count9，增长槽及new.next未初始化，i/j原来未初始化。形式化Entry可满足，不替代通用结论。|

## 检查

- 021目标构建退出0、26jobs，无警告。022/024审计55项=32显式定理+22定义/类型+1生成归约方程，公理并集仅propext/Classical.choice/Quot.sound，无sorryAx/错误/警告。run源是普通def，终止证明引用ghost不意味着运行数据从choice获取。
- 011实际#check/#print记录Array.ext_getElem?、WF induction、actual_next_rank和run.eq_def/函数体。新的访问/transport路线使用已核查Array/NodeFacts API；未引入新的数学假设。
- [RunCheck](./RunCheck.lean) 016退出0：普通root实际运行正常returned；独立64次上限测试监控在21次step停止，22状态，三轮7→3→1→0，j=2^63−1，active heap=[7,0,2,1,4,5,6,3]，prefix sentinel未初始化Cell保持。整个返回State与冻结step重放一致；new.next从未初始化变null。监控不是runner预算，耗尽是失败。
- [CompareExisting](./CompareExisting.py) 020退出0：22个PC及已定义i/j与冻结S2b-1 root trace一致；旧native真实helper-return的8个活跃heap ID、前8个完整已初始化Node观察、size和caller一致。旧native是offset0/count32/32nodes且new.next初值null，本例offset1/count9/8nodes且旧next未初始化；只声称共同投影一致。native只有8个源行停点，不是每条微步仿真；本轮没有启动LLDB/native构建。
- [RunnerIRCheck](./RunnerIRCheck.py) 018退出0：37个可达CLPoly运行函数全部解析，root reduced入口仅State、核心仅Ranked；核心一次step及一次package后tail-loop，非next原Outcome直接返回。sixCalls为六次advance。实际例result初始化只调用root reduced入口。generic ABI wrappers仍有未使用通用参数；这些参数不读取、不参与后继计算，优化后的实际调用绕过它们。Joint/FixedHeap/Entry/choice不进入运行后继图。底层runtime原语与编译器仍是可信边界。
- 擦除范围的另一边界：example模块单独导出Type级Entry fixture，其生成module initializer会构造这一未被root/core读取的fixture；不声称整个测试模块零ghost分配。实际result计算只取initial State调用root reduced入口，Entry fixture不参与State/index/返回值计算。被擦除的是Active/相等/WF等Prop证明及实际调用中未使用的参数。
- 025逐字归档[实际生成C](./runtime-c/)，哈希与018一致；没有重构或手工伪造生成代码。不是native C++精化证据。
- 023核查13旧清单1249项零变化、HEAD/分支不变、tracked diff空、无相关后台构建；主工作区路径/摘要只在worktree元数据中用于隔离核查，不作技术证据。

## 失败/中断如实保留

完整[命令矩阵](./commands.md)及原stdout/stderr/退出码均归档。002为prefix保留关键字误用；003为Lean自动省略未在陈述出现的section参数；004–006为依赖record字段等式/初例语法错误；009/010为有限例的展开、索引具体化与transport工程错误；013/019为依赖地址重写/隐藏record等式的工程错误。最终用实际解析等式、明确字段投影及congrArg连接，不改语义/前提。失败编译器曾对错误声明自动报告sorry警告，未把这些失败当证明，也没有在源码写sorry；最终审计无sorryAx。

007误引入FinCases tactic触发广泛锁定依赖构建（最终计划601jobs，未完成），及时停止其进程树；008误重复同目标也停止，两者记录−15，绝非成功。007运行期间改了新例源码，故即使有部分产物也不作为最终检查证据。依赖版本/源锁未改，仅工作树本地部分build cache新增。最终移除FinCases import，以现有omega作有限分类，021仅本目标26jobs。014在依赖目标失败未生成olean时启动，退出1；随后015构建完成，016实际运行才为通过。017脚本误把常量初始化符号当函数符号查找失败，018按实际C initializer定位。均保留原失败。

其它工具原始轨迹由会话保存；额外矩阵仅编号recorder命令，不称为完整原始会话。无commit/push、无子Agent、无主目录/后续修复读取，无依赖升级。

## 范围与待审

本轮完成的是既有纯模型Entry下root分支普通def总执行与同一实际返回状态规约。不是任意VHC_insert，更不是原生C++或DDF通过。Entry调用侧来源、native分配/ABI/微步仿真、其它helper、B02/T01/T12/T13、五参/四参/标量/实际Q/R/乘法/GCD/DDF继续Open；没有新增长度/素数限制消去原目标。

提交后停止实现，等待监管模拟审查明确阶段反馈。下一模块由监管确定；可考虑parent-search/slot/extract分支的关系与逐步证明设计，未获本轮授权，不自动启动。
