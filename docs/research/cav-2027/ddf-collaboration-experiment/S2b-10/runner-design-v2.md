# 普通def runner设计v2（待审，未实现）

## 已完成接口与终态修正

本轮已形式化Active、Final、Valid=Active∨Final及实际package。Active只含test/move/setI/setJ/store/pending，Final绑定实际返回状态ReturnView；冻结returned PC若再调用step会wrongControlPoint。因此下面算法只在Active上执行step，遇到Outcome.returned立即退出，不能递归或再次step。此边界在编码中发现后已先queue报告监管；不是修改冻结源码的理由。

Ranked是实际State、从Cell得到的UInt64 index和从PC得到的Nat weight，iCell/pcCell是擦除证明。Certified是Ranked加Prop Active证明。before_wf/certified_wf及actual_next_rank已证。初始Certified必须由实际初始化六步与initialized_package建立；不是让调用者提供任意未来可达或终止参数。

## 拟议输入/输出与实际计算

下一阶段候选核心是普通def，以Ranked数据p和Active e p.state证明为输入、Outcome为输出。ghost Entry e仅出现在证明/规格参数中，不可在运行时查bucket/Joint或挑内存。若编译器仍要求非computable或生成代码保留ghost数据依赖，停止回到设计；不能把runner标noncomputable来绕过。

每轮只调用一次冻结step p.state：

1. 得.next out：原样使用该out调用普通package out。若.ok q，package_state给q.state=out，next_valid重建Active，actual_next_rank证明同一q/p的Before；仅以q递归。运行后继绝不由roundEntry/afterCopy/存在见证计算。
2. 得.returned out：原样返回同一Outcome，returned_final给Final及实际ReturnView；立即停止，不调用package后再step终态，也不选择另一个有序heap。
3. 得.invalidModel bad err：保留冻结step的原始Outcome，不伪造returned/default内存；在Active前提下not_invalid证明该分支不可达。不能据此声称任意原始State或原生调用不fault。

package的.error分支有两层边界：对未经证明的raw State，包装器按实际Cell报uninitialized/invalidCell/deadObject，非root PC报wrongControlPoint，均是模型包装错误，不冒作C++显式异常；在从.next取得并已证Active的out上，packaged证明错误分支与实际包装结果矛盾，应使用该证明排除，不新增default index/heap/fault或正常返回。证明排除不得成为外部终止参数。

入口组合拟先执行既有六次真实step（逐.next保留实际State；已有定理排除其它Outcome），得到实际testState后package并用initialized_package证明Active，再进入核心。组合不能直接拿六个ghost状态定义或正确性存在见证当执行实现；这些只用于证明实际结果相等。

## 已证下降与递归工程路径

已有Before为measure=(实际index.toNat,实际weight)的Prod.Lex Nat.< Nat.<逆像，before_wf使用已核查Prod.lex/Nat.lt_wfRel/InvImage.wf；Certified关系再取Subtype.val逆像。next_valid每个微步都带Drops，actual_next_rank将它连接到真实package的唯一结果，不只引用完整四步下降。

未来依赖递归可使用已核查WellFounded.fix/fix_eq或普通def+termination_by，底层关系用certified_wf；具体编译写法尚未实现/核验，不能提前称工程闭合。若proof字段干扰递归参数，先细化草稿/报告，不能加fuel/partial/axiom/sorry。终态不再递归，错误Outcome不递归。

## 后续验收（需监管另批）

- 普通def实际编译、归约方程与每条.next后继直接来自冻结step。
- 运行时调用图/生成IR或C不含Joint/FixedHeap/rootBucket/choice作为数据后继来源；当前只有package局部生成C检查，不代表整个runner已通过擦除检查。
- 有限有效例的Lean执行/与已保留源trace适当连接，涵盖多轮、i=0、unused wrap、原next未初始化；预算/日程耗尽不得当返回。新runner无fuel，本项只是外部测试监控。
- 同一实际返回状态的Final/Ownership/order/库存/frame定理，初始化到循环再到返回的完整连接。

本轮没有定义递归runner或证明其整体执行结果，不能自动进入实现；native/Entry调用来源、其它helper和主除法/Q/R/DDF仍独立Open。
