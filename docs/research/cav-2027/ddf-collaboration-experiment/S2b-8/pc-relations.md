# S2b-8 实际PC、库存和返回

令h:Joint e st test，真实st.i=value 0。以下状态都是冻结step返回的精确更新式。

|阶段|实际状态|关系/实际shape|owner/loose与节点|
|---|---|---|---|
|zero test|st|Joint.test，hole=0|旧owners排0；new loose；j任意且不读|
|rootStore|storeState h|storeJoint；limit n+1/hole0|memory/map不变；旧next不读|
|rootNext|pendingState h|pendingJoint；源pendingNew=some0，与owner排0的域精确相同|实际heap[0]=new；new仍loose，candidate=None；旧链/next仍未改变|
|returned|returnedState h|独立ReturnView；完整range(n+1)|实际new.next=null，新增单节点owner0；candidate=None、loose=[]；原old Node完整字段保持|

three_step_return同时给next/next/returned的实际step等式和两中间Joint、最终ReturnView。returnedOwners精确列表为(0,newBucket)::旧owners，候选/库存不能自由选择。返回规约不承诺源runner已到达st。

节点表在pending之前与输入Joint相同；返回时只有new.next改变，不能使用旧Joint.nodesSame。old_node_full依据实际地址不相等和解析字段transport，允许同allocation不同offset；其它对象/槽定理覆盖物理旧值保留。最终frame与Ownership均指向returnedState h。

完整[]序新增root边分别由K>H₀(0)和H₀(0)支配合法旧origin闭合，非root边由原selected_order；不以物理重复槽引入额外owner或例外边。
