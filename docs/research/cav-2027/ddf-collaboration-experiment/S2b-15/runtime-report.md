# 有限运行与生成C检查（Checked）

[007原始运行](../logs/s2b15-007-run.stdout)直接运行普通search，通过原冻结ParentExample合法入口。独立监控用step从同一个initial重放，最多32个外部检查时隙；一旦parentEqual就不再step，若未完成则测试失败，不向语义返回默认结果。实际9条next、10个trace State，与runner的整个停止State repr逐字段序列化一致；offset1、满旧容量、new.next未初始化、memory/size/caller保持均检查。不是native观测或所有输入枚举。

[010实际生成C报告](../logs/s2b15-010-ir.stdout)和[检查器](RunnerIRCheck.py)解析当前锁定Lean构建的实际C函数体，构建可达CLPoly调用图：

- reduced核心只收Ranked；唯一step取其实际State，实际package out，读取实际Kind字节，test/update循环同q、stopped直接返回同out。
- reduced入口只收State；fourCalls真实4次advance，每次仅next执行step。package实际第四步out后进入核心。
- public generic run/search wrapper仍保留未读取的泛型/Entry/证明参数；其运行体只把实际Ranked/State送reduced函数。
- 可达CLPoly运行函数37个，图内CLPoly调用都能在隔离worktree C产物解析；没有Entry/Cursor/path/bucket/choice参与其状态、索引或结果生成。脚本检查具体核心/入口/前缀/停止分支的数据连接，并输出真实函数体供人工复核；这是有限静态产物检查，不是编译器正确性证明或任意程序无ghost证明。
- example result闭包直接用既有ParentExample.initial调用search reduced函数，不调用Entry构造来决定运行后继。独立fixture模块初始化仍可能构造未使用ghost定义；不能声称全模块无ghost分配。
- 合法接口下package.error不可达，擦除后的C不保留裸State上同等动态校验。只在已证Entry/Active接口调用，不能宣传为任意raw State安全执行器。

[011归档元数据](../logs/s2b15-011-archive-ir.stdout)逐文件哈希确认[六份生成C](runtime-c/)与当前实际编译器字节相同；原始5份运行图/例文件外另附独立fixture C，区分其初始化。运行时标准原语与锁定Lean/runtime仍为可信边界。未启动native C++、LLDB、全库或原DDF，也没有在此闭合native仿真。
