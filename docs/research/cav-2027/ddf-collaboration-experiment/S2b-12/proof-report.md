# S2b-12 / R1 parent选路、只读关系与单轮

当前独立worktree `/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup`，branch `experiment/ddf-refinement-collaboration-20261201`，基线/HEAD `41b7dfa94d7f02f1f64be8014103a758da78a2e8`。本轮依据监管Agent模拟S2b-11/R1的明确授权；路线细化归监管模拟贡献，不是真人或作者历史发言。模型5.6据用户报告手动选定，精确实际模型ID/变体/快照/推理配置未知；不把早期默认模型准备追溯重归因。

新增4独立模块558行，44显式定理、34def、3类型。准确位置见[定理](./theorems.json)、[定义](./definitions.json)、[类型](./types.json)，所有实际签名/前提及公理见[008原始输出](../logs/s2b12-008-audit.stdout)。没有修改冻结step/旧源码/生产链接或旧交付，未定义parent runner、写入或完整helper。

## 实现对应

|批准范围|实际模块/声明|结论与边界|
|---|---|---|
|独立parent Entry与PC关系|[ParentState](../../../../../proof/lean/CLPoly/Impl/SparseHeapParentState.lean) Entry/Phase/Cursor|与root Entry不同：K<旧root，仅覆盖旧n个活跃物理槽；没有n+1容量。Cursor.actual是所有原始字段固定、仅point/i1变化的精确关系；path为虚拟n至当前index的有限UpPath，passed存已越过祖先及真实key<K。没有H₀(n)。|
|实际bucket绑定与只读完整结构|entry_extent/new_mono/bucket_read/bucket_mono/cursor_bucket_mono/cursorOwnership/cursor_order/inventory/fresh/frame|从完整旧owner的真实slot及Chain读mono，固定bucket由已证唯一性决定；当前memory与初始逐字段相同，完整旧Ownership/[]序/库存/freshness与所有对象/slot/生命周期/next保持。字段等式是关系内容，初始化/实际step保持从源码转移导出，不能跳过保持。|
|四步真实入口|[ParentInit](../../../../../proof/lean/CLPoly/Impl/SparseHeapParentInit.lean) enter/equal/guard/init_transition/four_steps|n>0导出非空；真实root/new mono和K<root分别排除equal、root true选择；parentInit真实写i1=(旧机器size−1)>>>1，不写i/j/size。parent_machine给toNat=parent(n)<n；firstCursor/initialized连接同一实际testState。|
|正guard单轮|[ParentRound](../../../../../proof/lean/CLPoly/Impl/SparseHeapParentRound.lean) guard_positive/test_true_transition/updateCursor/update_positive/update_parent/update_transition/nextCursor/two_steps|真实当前key比较为真时，index=0会与K<旧root矛盾，所以index>0；机器减法此次无回绕，右移对应parent并严格降。后态路径从同一旧path追加parent，原index加入passed，其key<K来自真实guard；不输入后态关系/访问成功/未来下降。两次真实next及后继Cursor绑定同一state。|
|实际秩与frame|rank/test_rank/update_rank/round_frame/cursor_frame|rank直接读实际Cell i1及PC，缺失/不支持字段显式error；test1→update0降phase，update→test降实际index。结合two_steps连接实际转移；没有WF/递归执行器。全部memory/size/i/j/s/heap/new/frame不变，i1/point按源改变。|
|false出口|test_false_transition/equalCursor/false_step/false_exit|真实false比较仅到.next parentEqual，给K≤当前实际bucket key；内存/size/其它locals不变。没有调用parentEqual，未声称helper正常返回。|
|非空泛例|[ParentExample](../../../../../proof/lean/CLPoly/Impl/SparseHeapParentExample.lean) entry/lawful/first_guard/second_guard/third_stop/concrete_steps|七个旧bucket，K90<root100；heap offset1/count8，恰好覆盖旧7槽，没有增长槽；new.next/unused locals未初始化。形式化Entry存在；实际路径i1=3(key60)→1(key80)→0(key100)，最终false到parentEqual。|

## 前提来源逐项

|Entry字段/条件|来源及状态|
|---|---|
|n/size/positive、insertEnter|helper入口的真实size/PC分支；本局部定理的模型前提。实际主调用导出Open。parentInit算术界从positive推得，不另加size不回绕/未来终止条件。|
|heap PointerFacts、distinct|既有对象表唯一身份、类型/live/count/slots/offset布局；模型合法性责任，不是C++显式异常或已证原生分配事实。|
|extent=offset+n≤count|只覆盖旧活跃区，支撑冻结entryExtent；未要求新槽n可写。实际allocator/主调用来源Open。|
|fixed完整旧Ownership/Chain/固定[]序|完整真实旧slot/节点链关系，固定H₀唯一；source主循环的结构不变量仍Open。本轮不把heap序加入后态前提。|
|newNode/mono/key|实际新节点可解析及mono初始化；next/其它未被读取字段允许未初始化。旧NodeFacts API负责读取对象和mono来源，不读旧next。|
|smaller=K<真实旧root|本分支真实选择条件；借实际root槽/链恢复读值后证明两个guard为false。未沿用root分支K>root。|
|fresh new不在旧成员|正常helper结构规约/后续写链所需分离，授权Entry已有的局部前提；本轮只读不借此声称原生别名安全。主调用来源Open。|
|Cursor.path/bound/crossed|由four_steps/firstCursor建立、每轮真实step推进保持的ghost不变量；不要求调用者提供未来终止、后态关系或更新成功。|

## 检查及失败

001实际核对parent_machine、parentNat_lt、UpPath.step、FixedHeap实际slot/chain/lookup、Int64顺序和UInt64注入性API，退出0。没有新增重依赖。

006最终局部目标构建退出0（23jobs，无警告）。008/009公理审计81项：44显式定理、34定义、3类型；依赖并集仅propext/Classical.choice/Quot.sound，无sorryAx/错误/警告。不会以条目数量代替语义检查。

[ParentCheck](./ParentCheck.lean) 007退出0：九次固定真实step全为.next，10个观察状态；4步入口、2轮真guard、最后false test，正常到parentEqual。全部memory、size、unused locals/caller及new.next原Cell不变。它是固定局部测试日程，未实现循环runner；若遇返回/invalidModel均失败，不把parentEqual当helper returned。

002失败为UpPath归纳中遗漏将正性传给IH及simp已把等式化为True；003失败为root读值的UInt64.toNat 0在显式simp列表中未规范化而guard未化简；004失败为未导入的by_contra tactic。全部原始错误保留，最终用实际API、明确规范化和已有by_cases/omega；没有改变数学陈述/前提或引入重依赖。005是初版成功，006在补齐实际Ownership views与具体步定理后最终成功。每次构建退出后才改其输入，本轮没有重复/并行构建、LLDB/native或旧后台任务重启。

[010完整性](../logs/s2b12-010-integrity.stdout)实算14份旧清单1359项零变化，HEAD/branch不变、tracked diff空、无相关后台任务；主目录路径/HEAD只在worktree元数据中核对隔离，未读取技术内容/后续修复。所有编号命令见[矩阵](./commands.md)；会话保存其它原始工具轨迹，矩阵不称完整原始会话。

## 仍未完成

只读parent查找入口/单轮与false出口完成，不是完整parent循环终止或helper返回。原生地址/ABI/allocator/微步、Entry真实调用侧来源、其它helper、B02/T01/T12/T13、五参/四参/标量/实际Q/R及DDF继续Open。没有新增大素数/长度限制关闭原目标，没有L2 fallback。

后续equal-parent/slot及循环接口仅[待审自然语言草稿](./next-draft.md)，未实现/形式化。提交后冻结等待监管明确批准，不自动进入下一阶段。
