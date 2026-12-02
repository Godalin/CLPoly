# 后续路线草稿（待监管审查，尚未实现）

## 搜索组合接口

当前只有四步入口、正test/update单轮和false.next parentEqual，不能称完整parent执行或终止。未来若批准组合，先定义Prop活动关系及实际i1/PC包装，执行后继仅取冻结step。局部秩为test1/update0和实际i1Nat；普通搜索子执行若在parentEqual停止，必须明确返回“搜索已停”的状态接口，不能伪造Outcome.returned冒作VHC_insert已经返回。需要独立审定组合/WF设计后再实现。

## equal-parent候选证明分解

起点是实际false_exit得到的Cursor.equal（完整旧memory/owners、K≤key(a)、a<n、passed记录）与实际相等比较。由K==key(a)选parentNext；从真实slot/唯一bucket取得head，访问成功由现有NodeFacts/PointerFacts、界和freshness推出，不输入setNext/writeHeap成功。

parentNext实际setNext(new,oldhead)后旧链成员均非new；沿真实地址/offset分离复用通用chain_writeNext保持旧链，再Chain.cons建立new::oldmembers。此时不能继续维持只读Cursor.actual，也不能把旧a链同时算owner和candidate：单独pending关系排除owner a，candidate为实际新链，loose=[]，其它owners按原域顺序保留。

parentStore实际writeAt a=new，不增长size。用逻辑a→物理offset+a的界与真实ID/slot解析恢复owner a；精确domain仍range n，成员库存为原真实members+[new]，无重复从fresh导出。key(a)不变，其它bucket/key位置不变，所以原固定[]边序保持；不要求bucket key互异。返回规约绑定同一returned state，新仅next改变、原旧Node全字段及无关对象/槽保持。原new.next可未初始化，不能新增其为null前提。

尚待审：非零a的一般owner同索引替换/精确domain与pending候选定义；已有equal-root证明只可复用基础访问/链transport，不能直接冒充本路径已证。

## strict false到slot的必要边界

若parentEqual真实比较不相等，则已证K≤key(a)与不等给K<key(a)。路径n::passed++[a]中passed每个旧bucket key<K；它连接虚拟新槽n到停止祖先a，不允许读H₀(n)。slot初始化i=n、j=parent(n)，当passed=[]即a=parent(n)，首个guard直接停止，无copy；有passed时guard驱动a以下有限路径。

当前Parent.Entry只覆盖旧n槽，**不能推出写虚拟n槽的增长容量**。未来slot写分支需从真实调用侧分配/extent另行导出offset+n可写及size++机器界，不能把本轮只读Entry偷偷改强，也不能直接把一个无来源长度限制当作原输入域条件。

完整slot序证明还需审定固定入口bucket地图、已搬路径/当前hole/未搬侧子树及每PC字段完成点：copy提交即迁移hole，后续i/j赋值不能再次计数；candidate/loose各计一次；停止时hole i是a的路径子节点。新key严格小于a且大于每个被移bucket用于恢复新增边；其它边须按固定入口映射和路径分解逐类证明，不能把终态[]序作为每轮输入。尚未提交该完整联合不变量或批准保持证明，因此这些均Open。

native仿真、完整helper及五参/Q/R/DDF不在本草稿实现授权内。
