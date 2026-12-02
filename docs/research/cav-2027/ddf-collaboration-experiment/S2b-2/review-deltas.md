# 对 S2b-1 模拟审查的增量回应

## M1：hole、原尾槽和复制中间状态

新增 shapeFor 和 Ownership；domain 精确为 range(limit) 去掉 hole。copy 完成而尚未 setI 时，hole 已在 source=j，i 仍是旧 destination；CopyBoundary 显式允许两个物理槽同值。setI 只迁移局部观察，不再次搬 bucket。extract 的原尾槽 s=n−1 在逻辑活跃区之外；候选 bucket 单独持有，物理旧槽保留。new.next 尚未写时 new 作为 loose 节点，已存储的目标仍从 owners 排除。相等链先 setNext 后 store，候选持 new::old-chain，旧槽从 owners 去掉。完整保持、order 恢复和局部关系联合可满足性均 Open，不能以定义完成代替证明。

## M2：extent 与调用侧

PhysicalRep 区分 Array slots 长度、机器 count、heap 地址的 allocation/offset、当前 heapSize；ByteExtent 单独记录原生 base/byteCount/源 count/8字节指针宽度/地址空间界。NativeSeparation 单独记录 size 引用、heap、node 字节区间分离。它们是未来源到模型关系要证明的责任，当前没有从 Array.length 推导成功分配。真实来源是五参调用的 heap/new[]、node/new[] 和本地 heap_size；仍须精化 allocation、布局和 pointer mapping，不能新增长度限制冒充原输入域完成。

## L1：trace 限制

本轮不重跑或扩大旧 trace 结论。12例匹配继续只标 Checked；跳过无 native 停点的 Lean 状态、仅比较双方可见 initialized locals 的限制不变。未以 trace 代替 PC 仿真。新证明仅针对定义展开和局部数学条件，完整 native 仿真仍 Open。

## 未改 step

未发现需改冻结 step 的缺陷，本轮未改 step。只新增两个独立模块和本轮证据；没有为了定理修改操作语义。
