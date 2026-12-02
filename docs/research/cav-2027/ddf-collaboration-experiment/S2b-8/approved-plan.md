# S2b-8 受限审定路线

监管模拟S2b-7/R1审定v5最后fill：Joint.test且真实i=0，guard不读j；实际writeHeap0成功由布局/容量推出，pending仍旧owner排hole0、new loose、next不变。setNext(null)后独立返回规约，绝不维持旧Joint.nodesSame/nextUnchanged或新增oldnext=null前提。

按冻结step三步构造实际状态；pending map从真实非零槽写frame及node链不变重建。最终旧链由new不在各members和chain_writeNext重建，新单节点Chain由真实解析+next=null建立。精确cons0域等式独立于库存Perm；Nodup由fresh+旧ownership，库存交换new单例前后再接前态实际库存。根边由Entry.bigger和root_dominates/合法origin，非根边由selected_order；不用索引下降猜key。

frame覆盖旧Node完整字段、新只改next、其它pointer/node对象和槽、metadata、caller/size；每项连接实际返回状态。可以省略具体终点例，但不能用例替代普遍证明。

本轮不初始化/不写runner、不证明native或其它分支/五参/Q/R/DDF。冻结旧材料/step/生产链接，禁止sorry/axiom/partial/fuel。5.6仅用户报告，实际精确ID/快照/推理设置未知，分解审批贡献归监管模拟反馈。
