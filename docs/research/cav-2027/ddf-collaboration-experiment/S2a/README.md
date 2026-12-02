# S2a 第1轮交付索引

依据监管模拟审查S1-R1的受限授权：仅AST/源/类型/callee候选绑定、独立Lean数据类型与状态定义、草稿细化。没有step/run、表示保持或正确性定理，没有生产链接改变。

- [绑定工具与依赖清单报告](binding-report.md)；[独立AST依赖inventory](dependency-inventory.json)
- [候选绑定v2](binding-v2/candidate.json)（manifest pin见报告）；[初版候选](binding/candidate.json)和stability-probe保留失败诊断材料
- [状态字段/92个控制点覆盖/前提来源](control-points.md)；[名字覆盖JSON](control-coverage.json)
- [自然语言草稿v2：H1/H2/H3回应](nl-proof-v2.md)
- [义务增量](obligations-delta.md)，原S1义务表不覆盖
- [原始S2a命令日志索引](command-index.md)
- [实际新增代码/设计patch](source-diff.patch)，[diff文件范围与退出码](diff-index.json)
- [本轮冻结交付清单](delivery-sha256.json)；[正式审查请求](review-request.md)

本轮代码仅两个新文件：proof/cpp2lean_v2/tests/sparse_div_binding.py、proof/lean/CLPoly/Impl/SparseDivState.lean。基线已跟踪文件及S1冻结材料无变化；无commit/push。监管reviews/不覆盖。模型仍按用户报告5.6；精确ID/快照/推理设置未知。监管审查是模拟审查，不是真人效果证据。

真实结果：最终fresh绑定016退出0；最终状态目标011退出0；7例拒绝014退出0；错误pin013退出1为预期；首版稳定化003与依赖图比较015失败原样保存。018 rg退出1表示未匹配任何禁止占位/step/run定义，不是编译失败。S1原生成006缺缓存失败仍保留，B02未闭合。
