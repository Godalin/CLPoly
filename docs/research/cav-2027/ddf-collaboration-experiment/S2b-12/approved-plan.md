# S2b-12 / R1 已批准的自然语言路线

来源为监管Agent模拟《S2b-11 / 第1轮》反馈；精确路线归监管模拟贡献，不归真人或历史作者。只批准parent选路/初始化、正guard单轮及false到parentEqual，不批准runner、parentEqual后写入或slot/extract。

入口独立于root Entry：旧n>0、真实size、live/唯一/type/count/slots匹配的heap分配，覆盖旧n槽（不要求n+1），完整旧Ownership/Chain/[]序、new有效mono=K、new不在旧链成员、K<真实旧root。next和unused locals可未初始化。旧布局/fresh/key等以后仍须从真实主调用导出，不能提升成已证原生事实。

四步由冻结step推出：insertEnter因n>0→equalGuard；实际new/root mono的严格小于给equal=false、root=false→parentInit；parentInit写真实UInt64 parent(size)，其Nat观察由正size与parent_machine给parent(n)<n。四步全memory/size/i/j/s/frame不变，i1仅最后一步赋值。

test关系固定原入口所有字段，仅point/i1变化；ghost路径从虚拟n到当前index，记录中间已经越过的祖先passed且其实际固定bucket key<K。不读取H₀(n)。正test读取唯一实际bucket：K>current key；若index=0则与K<root矛盾，故正数。test→update内存不动、降phase；update执行机器parent(index)，正数排除此次回绕并严格下降，路径追加新parent、原index加入passed，keys由前态实际guard加入。后态关系从真实状态等式构造，不输入后态成功/下降/关系。

false test真实到parentEqual，得到K≤current key。此时不执行parentEqual，也不写heap或node。完整frame含全部memory/size/other locals，只i1和point按源码变化。合法有限例用非零offset、new.next/unused locals未初始化，并至少一次正guard后到root false；测试上限只作失败监控，非runner。先核查必要API，局部目标串行构建，退出后才改输入。
