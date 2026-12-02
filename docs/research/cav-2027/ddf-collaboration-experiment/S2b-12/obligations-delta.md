# S2b-12义务增量

|ID|源码/模型操作|需要与前提|状态|证据与原因|
|---|---|---|---|---|
|PARENT-ENTRY-01|insertEnter/equalGuard/rootGuard/parentInit四步|非空旧n槽真实布局；实际mono K<root；无增长容量|Discharged（模型条件下）|ParentInit四transition/four_steps/initialized；无成功选路/后态关系输入|
|PARENT-READ-01|new/heap[i1]实际mono读取|唯一旧bucket、实际slot/Chain和i1<n|Discharged（模型条件下）|ParentState bucket_read/bucket_mono/cursor_bucket_mono；不读H₀(n)、无default|
|PARENT-INV-01|祖先path/已越过key/完整旧结构|真实初始化建立，单轮前态Cursor及真实guard|Discharged（模型条件下）|firstCursor/updateCursor/nextCursor/extend_parent；实际后态逐字段连接，不输入后态不变量|
|PARENT-STEP-01|真test→update→test|K>当前实际key与固定K<root，推出i1>0|Discharged（模型条件下）|guard_positive/update_positive/update_parent/two_steps；机器parent无本次减法回绕且严格降|
|PARENT-RANK-01|test1→update0、update→test|真实Cell/PC观察与上述实际转移|Discharged（局部）|rank/test_rank/update_rank及two_steps；非全loop/WF/runner|
|PARENT-FRAME-01|只读搜索全部memory/size/无关locals|前态精确Cursor、真实step|Discharged（模型条件下）|cursor_frame/round_frame/prefix_frames/actual状态等式；new.next仍可未初始化，全部对象/槽未写|
|PARENT-EXIT-01|false test到parentEqual|实际比较false|Discharged（仅下一PC）|false_exit+equalCursor.stopped给K≤key(a)，无写入或helper返回结论|
|PARENT-EXAMPLE-01|old extent、非零offset、真guard后root停止|具体Entry形式化可满足|Checked / 形式例存在Discharged|lawful/concrete_steps与007真实九步.next；原memory/next/unused locals不变|
|PARENT-LOOP|完整查找可执行组合/全helper继续|Prop阶段、实际包装、出口接口/总终止|Open|未批准/未实现runner；局部下降不宣称完整执行|
|PARENT-EQUAL / SLOT / EXTRACT|后续写链/写heap和其它helper|具体PC/owner/库存/序及机器界|Open|next-draft仅自然语言待审；当前Parent.Entry不蕴含slot增长容量|
|ENTRY-SOURCE / NATIVE / T01/T12/T13|实际主调用分配、fresh/key/结构与原生表示/仿真|真实五参来源、ABI/allocator/表达式微步|Open|Entry是局部模型契约前提，非原生事实；未缩小原输入域关闭|
|B02 / 实际Q/R / DDF|全生成、稀疏主执行/标量/代数与全部受影响入口|原目标完整义务|Open|本轮仅parent基础/单轮，无L2 fallback或规格弱化|

Assumed边界仍为当前局部Entry与锁定Lean/runtime可信接口；当前定义/证明不证明它们已从原生调用建立。全部监管反馈归模拟审查，不归真人介入。
