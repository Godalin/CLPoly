# S2b-1 第1轮交付索引

模块：VHC_insert/extract局部单步。状态：提交监管Agent模拟审查，尚未通过；没有WF helper执行器/总除法run或正确性定理。

- [对象/访问/帧/错误及逐控制点读写设计](model-design.md)
- [具体不变量/选定度量/API核查草稿](helper-nl-proof.md)
- [M2债务时序、M3、L1等修订增量](review-deltas.md)
- [原生/Lean实际trace报告与局限](trace-report.md)
- [案例输入](cases.json)、[LLDB原生trace](native-trace.json)、[Lean微步trace](lean-trace.ndjson)、[对齐结果](trace-comparison.json)
- [原始命令/退出码索引](command-index.md)
- [实际新代码/局部设计diff](source-diff.patch)、[diff范围](diff-index.json)、[交付指纹](delivery-sha256.json)
- [正式请求](review-request.md)

实现仅新增proof/lean/CLPoly/Impl/SparseHeapStep.lean（265行）。S1/S2a与基线冻结材料未改；无生产C++/Model/StrictDDF链接修改，reviews未覆盖，无commit/push。当前HEAD仍41b7dfa94d7f02f1f64be8014103a758da78a2e8，模型按用户报告5.6，精确ID/快照/推理设置不可见。

结果：最终模块build退出0；12例生产helper源码行trace全部匹配157个Lean微步状态的相应投影；15项模型访问/边界检查通过；只读API检查通过。没有完整仿真/保持/终止证明；实际返回余式及DDF入口仍Open。
