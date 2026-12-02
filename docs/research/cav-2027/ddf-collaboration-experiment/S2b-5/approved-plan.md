# S2b-5 审定路线与owner顺序实现选择

本轮仅实施监管模拟审查S2b-4/R1批准的root正guard固定单轮四步及局部结构/frame/下降，不做完整root有序性或终止证明。审定的单copy/hole迁移路线归因监管Agent贡献。

新增任意逻辑index的访问引理，使用真实allocation/offset/index界，不改冻结逻辑0模块/step。copy后逻辑j的bucket转至i，hole从i转至j，物理source旧值保留。后继owner列表不是任意重标map：先重标j→i，再在ghost表示层mergeSort按索引排列；需独立证明排序索引恰为range(N)去掉j，以及成员Perm/Nodup。此排序不执行heap算法，仅构造Ownership的精确顺序见证。

已从锁定Lean本地库核查map_mergeSort、mergeSort_perm、pairwise_mergeSort、pairwise_le_range/filter、filter_eq_self等API。精确domain等式将由重标索引的成员等价、Nodup、非降序列表唯一性导出；这些都是批准的必要局部索引/Ownership引理，不增加输入假设或放松规格。记录这些工程选择，不能以Perm冒充列表等式。

正guard后真实四步回到rootTest：i变旧j，j计算parent(旧j)，i>0时恢复parent关系；i=0时保留合法wrap且证明下一guard离开、不会读j。new一直loose、未加入owner。例覆盖j=0、非零heap offset和copy后重复物理值。完整路径/key/子树/例外边有序性仅另交待审草稿。

## API路线修订（001失败后，先记录/报告）

初次尝试引用的List.Perm.flatMap不存在。已在锁定Init/Data/List/Perm.lean:538/554核实Perm.flatten与Perm.flatMap_right；后者直接提供所需“同函数flatMap保持排列”。库存路径改用flatMap_right（内部map/flatten分解），不改陈述/输入前提/step。此为实现API路径修订，001原错误保留，先向监管报告再继续。
