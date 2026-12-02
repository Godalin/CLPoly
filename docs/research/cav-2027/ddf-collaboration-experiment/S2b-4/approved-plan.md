# S2b-4 审定路线

仅实施监管Agent模拟审查S2b-3/R1批准的equal-root分支。该反馈审定/补充了入口、通用next写入/槽级分离、Chain transport和四步/库存/order/frame路线；贡献归因监管模拟反馈，不是真实人工审查或历史作者发言。

首先新增泛化模块，不改冻结null专用模块。通用setNext从真实NodeFacts推出；旧Chain已有合法解析，展开解析恢复实际allocation/offset/槽观察。同一allocation须证明不同offset，另一allocation用身份及实际解析区分，不仅比较表序号。由非目标槽保持推导旧Node全部字段保持，对Chain归纳transport。

入口完整Ownership、candidate=None、无hole、非空活跃区和固定[]例外集heap序，new有效、mono等root key且不属于旧成员；不输入新Chain/写成功。真实四步insertEnter→equalGuard→equalNext→equalStore→returned。写next后将旧owner0移入new::oldRoot链candidate，loose清空，不重复计旧链。写heap0后candidate回归owner0。key不变维持全部旧边，无不同bucket key互异假设。

精确有限PC范式只用于该有限分支。应证明旧真实成员+new的库存Perm、所有旧节点字段及无关槽/caller/frame保持。例需旧root链至少2节点、heap容量等于活跃数、new.next未初始化、同一node allocation不同offset。native调用侧来源、完整helper循环、DDF仍Open。
