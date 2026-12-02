# 实际执行/PC组合覆盖

| 区域 | 实际PC/边 | 关系与计算来源 | 结果 |
|---|---|---|---|
| Prefix4第1边 | insertEnter→equalGuard | advance真实step；four_steps | 非空条件给真实.next |
| Prefix4第2边 | equalGuard→rootGuard | 同上，K<旧root排相等 | 真实.next，不要求Active |
| Prefix4第3边 | rootGuard→parentInit | 同上，实际root比较为假 | 真实.next，不要求Active |
| Prefix4第4边 | parentInit→parentTest | 真实机器parent(size) | mid才建立Active并实际package |
| 核心test真 | parentTest→parentUpdate | step→package q；Kind.update | 递归实际q，phase降 |
| 核心update | parentUpdate→parentTest | step→package q；Kind.test | 递归实际q，索引降 |
| 核心test假 | parentTest→parentEqual | step→package q；Kind.stopped | 立即返回SearchOutcome.stopped同一out，不再step |
| 源级其它Outcome | returned/invalidModel | 原Outcome | unexpected原样保留；合法Active下不可达 |
| package.error | 实际next上包装错误 | Valid→成功矛盾 | 合法接口排除，无default |

核心SearchExec的继续边有Active mid，停止边真实next到Stopped。Prefix4独立保存四条真实边，不谎称equalGuard/rootGuard/parentInit是Active。EntryExec明确存在实际mid使两段连接。

Stopped是搜索段终态而非helper终态；parentEqual之后的源码仍未在本轮执行。仅i1/point随搜索改变，其余State字段逐字连接原Entry。普通runner接口只对已证Active/Entry合法域承诺规约；包装不是通用raw State安全检查器。
