# S2b-3 审定路线与实施边界

本轮仅实施监管 Agent 模拟审查 S2b-2/R1 审定的 empty 路线；四步分解、入口边界归因该反馈，不是真人审查。固定冻结 step 不改。

输入事实显式展开为：全对象身份检查的实际字段条件、目标对象的唯一匹配索引（匹配过滤列表为 singleton）、实际数组槽、live/count/offset/extent、不同对象种类的身份不碰撞；这些是布局数据性质，不是假设访问函数或写入函数成功。heap 初始目标槽不要求初始化，new.next 任意 Cell，包括 uninitialized。节点mono=key，cursor/iterator任意保留；i/j/s/i1可未初始化。无native地址/ABI/allocator假设。

从这些事实展开检查得到 entryExtent/解析成功；构造 mapIdx 的实际 heap 更新并证明 putAt 成功。身份投影和nodes不变导出节点解析transport，继而构造 next=null 的实际节点更新并证明成功。按入口/emptyIncrement/emptyStore/emptyNext/returned四条step连接，先保留loose=[初始newNode]、candidate=None，最后用Chain.nil/cons得到唯一单节点bucket，推导单槽域/库存/heap序及frame。不能输入最终Chain或写成功作为前提。

新增访问引理只做数据事实→真实检查成功、身份投影→解析transport、实际更新后观察。具体可满足例需非零heap offset、未初始化旧next及heap槽，不能替代通用定理。没有循环执行器或整个helper终止定理。
