# S2b-13义务增量

|ID|目标操作/层次|前提与需求|状态|证据/变更原因|
|---|---|---|---|---|
|EP-BRIDGE-01|Cursor.equal到实际相等分支|原Entry、Cursor与当前key=K，无额外成功/终态假设|Discharged（纯模型）|equal_index_positive/segment_of_cursor；内部Segment派生，a>0由原根界推出|
|EP-STEP-01|parentEqual→Next→Store→returned|真实new/target mono/slot/layout，a<n与旧extent|Discharged（纯模型）|three_steps及公开cursor_three_step_return；无容量增长，无再次step终态|
|EP-CHAIN-01|new.next=旧head，旧链保持|真实setNext解析、new不在旧members|Discharged（纯模型）|linked_new_chain/other_chain与final_new_chain；复用槽级Chain transport，不输入更新后Chain|
|EP-DOMAIN-01|任意a的pending排除/返回替换|原owner精确domain、目标成员/唯一性|Discharged（纯模型）|pre/target/post、other_index、linked_domain/returned_domain；精确列表，不以库存Perm代替|
|EP-INVENTORY-01|完整old+new，无重复|原Nodup/fresh；PC绑定真实更新|Discharged（纯模型）|linked/returned_inventory、returned_nodup与pc_nodup，pending旧target不重计；公开接口接原Entry members+initial.new|
|EP-ORDER-01|returned固定[]序|原[]序，同索引key完全保持|Discharged（纯模型）|owner_key_origin/returned_order逐边复用原key关系，无key互异假设|
|EP-FRAME-01|new仅next、非new完整Node、其它槽/对象/caller/size|真实ID/offset/槽分离与实际更新|Discharged（纯模型）|final_new_only/old_node/nodes_exact/other_* /metadata/frame绑定同一actual returnedState|
|EP-EXAMPLE-01|a>0/非零offset/满容量/旧链两节点/同allocation|具体Entry/Cursor/分支相等可满足|Checked；合法例存在Discharged|lawful/actual_three_steps/actual_return_spec及009真实三调用；新next原未初始化|
|PARENT-RUN|完整parent查找与分支组合|Prop阶段/实际停止接口、总终止与源连接|Open|未实现runner；parentEqual段停止与helper返回仍不同|
|SLOT / EXTRACT|其它helper执行/保持/返回|增长容量与路径地图/机器界等|Open|本轮未进入；旧Parent.Entry仍不蕴含新槽可写|
|SOURCE / NATIVE / T01/T12/T13|真实调用侧、allocator/ABI/微步仿真|从真实五参状态导出局部Entry与表示责任|Open|条件模型成功未升级为原生事实；未新增无来源假设|
|B02 / Q/R / DDF|全生成闭包、稀疏主执行/标量/实际余式及受影响入口|原全部必要义务|Open|本轮仅equal-parent有限分支，无fallback或规格弱化|

Assumed接口仍是原Entry/锁定Lean/runtime可信边界，调用侧来源未闭合。所有审查贡献归监管Agent模拟，不归真人。
