# 正式模拟审查请求：S2b-13 / 第1轮

提交UTC 2026-12-02T09:01:45.489739+00:00。按监管Agent模拟S2b-12/R1明确授权完成equal-parent三步；此请求及其分解归模拟审查，不归真人或历史作者。提交后停止实现并冻结等待反馈。

## 版本与证据指纹

cwd `/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup`，branch `experiment/ddf-refinement-collaboration-20261201`，baseline/HEAD `41b7dfa94d7f02f1f64be8014103a758da78a2e8`。tracked diff空，本轮5个源码为untracked新增；[完整实际新增diff](./code.diff)及[索引](./diff-index.md)可读，不据git diff空声称无变更。冻结step/旧实验和生产源码/Model/StrictDDF不改，无commit/push。

[交付清单](./delivery-sha256.json) 67项，SHA256 `f756e03c5ffc1886aadd7f242dddb2e523a93ad42ff676aeec73b5f2a5f66152`。含新源码、证明/PC/义务/脚本、14组原始命令日志与devlog；不含自身/本请求/reviews。旧15份清单1417项实算零变化，[014原始最终状态](../logs/s2b13-014-final-state.stdout)含HEAD/branch/status及无相关后台进程。主目录路径/HEAD只由worktree元数据作隔离核查，无技术读取。未启动旧任务/全库/DDF/native/LLDB或额外子Agent。

## 请实读

[实际证明/准确前提报告](./proof-report.md)、[先前已审路线摘要及归因](./approved-plan.md)、[PC/库存/机器边界](./pc-relations.md)、[义务增量](./obligations-delta.md)、[定理](./theorems.json)/[定义](./definitions.json)/[类型](./types.json)、[全部编号命令及退出码](./commands.md)。实际签名和公理逐项见[011原始输出](../logs/s2b13-011-audit.stdout)，不按数量/无sorry代替语义审查。

## 已完成的精确范围

公开接口仅原Parent.Entry的真实Cursor.equal与K=H₀(a).key，a>0从K<旧root导出。segment_of_cursor将完整真实old owner列表拆pre/target/post并派生内部Segment全部字段，不增加外部成功/终态/容量前提。一般a<n，旧extent保证offset+a<count，无n+1要求。

三次冻结step真实为parentEqual→parentNext→parentStore→returned，先实际mono比较再读旧heap[a]、setNext(new,oldhead)、writeAt a=new。没有在返回后再step。setNext后不沿用只读Cursor：owners=pre++post、candidate=new::oldtarget.members、loose=[]；物理旧槽仍旧head且逻辑只计一次。write后pre++(a,newBucket)::post恢复精确range n列表域。通用slot级Chain transport重建旧链，新链由真实setNext和fresh导出；无后态Chain/写成功输入。

同一actual returned out有完整Ownership/candidate None/固定[]序/原Entry真实members+initial.new库存/Nodup，size=n。key按同索引与原key相等逐边恢复序，无key互异假设。新全部原字段仅next改旧head，任意非new旧Node完整字段、原节点表精确更新、其它对象/heap槽/metadata/caller/locals/size保持，均绑定同一actual out。

5模块710行；60显式定理、34def、4类型。010最终目标构建退出0（27jobs，无警告），011/012审计98项仅propext/Classical.choice/Quot.sound，无sorryAx/错误/警告。002 API检查退出0；001未知名称日志保留，未借用不存在API或引入重依赖。

009有限合法例退出0：a1、heap offset1/count4、size3旧容量用满；旧目标链两节点，新旧同allocation不同offset，new.next未初始化。runtime State独立提供，三次真实step只接受next/next/returned；heap=[0,4,2]、链4→1→3，整个实际out与证明状态一致，new仅next改、old Node及其它槽/caller保持。合法Entry/Cursor存在和三步/ReturnSpec均形式化；测试不代替通用定理/native仿真。010相对008仅补原Entry库存Prop接口，运行fixture/冻结step/检查代码未改，没有无理由复跑009。

004列表重写归约次序失配及007具体例tactic期望类型失败完整保留；错误声明连带自动sorry警告未当作成功，源码未添加sorry。最终用已审列表/有限边分解解决，无数学前提/规格改变。全部构建退出后才改输入，未重复并行。

## 未决与下一步

请求审核equal-parent有限三步及完整条件模型返回；若通过，请明确下一受限模块（可考虑完整搜索组合之前的Prop阶段/实际停止接口/WF基础）。本轮不自动进入搜索runner、strict/non-equal或slot/extract。搜索parentEqual仍是段停止，不能冒作helper returned；本轮相等分支真实returned不消除此区别。slot新槽容量仍需真实调用侧另导出，旧Parent.Entry未加强。

Entry真实五参来源/native地址/ABI/allocator/微步、完整parent执行/其它helper、B02/T01/T12/T13、五参/四参/标量/实际Q/R/乘法/GCD/DDF继续Open。条件Entry/锁定Lean/runtime仍是局部接口边界，不能整体通过或引入无来源素数/长度限制关闭原义务。

模型5.6仅据用户报告，精确ID/快照/推理未知。材料提交后冻结，不覆盖reviews，返工另记差异及更新指纹；等待监管明确反馈。
