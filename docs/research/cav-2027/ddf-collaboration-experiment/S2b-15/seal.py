from pathlib import Path
import hashlib,json
root=Path.cwd();e=root/'docs/research/cav-2027/ddf-collaboration-experiment';s=e/'S2b-15'
(s/'final-state.json').write_bytes((e/'logs/s2b15-015-final-state.stdout').read_bytes())
metas=sorted((e/'logs').glob('s2b15-*.json'))
rows=['# S2b-15 命令矩阵','', '所有编号命令均已完成；无未完成或中断进程。构建串行，失败001/003/004保留。实际argv/cwd/UTC/退出码见各元数据；stdout/stderr原字节单独保存。', '', '| 编号 | 实际 argv | 退出码/状态 | 原始证据 |','|---|---|---|---|']
for p in metas:
 m=json.loads(p.read_text());label=m['label']
 assert m['end_utc'] and isinstance(m['exit_code'],int)
 status='通过' if m['exit_code']==0 else '失败（未计通过）'
 rows.append(f"| {label} | `{json.dumps(m['argv'],ensure_ascii=False)}` | {m['exit_code']} / {status} | [meta](../logs/{label}.json) / [stdout](../logs/{label}.stdout) / [stderr](../logs/{label}.stderr) |")
rows += ['', '001核心构建失败（缩进/实际State搬运/模式）；002核心与入口构建成功26jobs；003 API检查失败（缺nodup_append_comm）；004规格目标失败（simp未推进）；005最终源码目标成功29jobs。006 API最终成功，007普通runner与独立重放，008生成diff/审计输入，009完整公理，010实际C图，011实际C归档，012公理解析，013/015旧冻结状态，014环境。', '', '全部失败保留且未算通过；005后源码没有改变。未编号恢复读/写操作在会话工具轨迹保留，编号日志不声称完整原始聊天。code.diff的git diff --no-index退出1表示预期新增差异，由生成器检查。']
(s/'commands.md').write_text('\n'.join(rows)+'\n')
files=[p for p in s.rglob('*') if p.is_file() and p.name not in ('delivery-sha256.json','review-request.md')]
files += sorted((e/'logs').glob('s2b15-*'))
files += [root/'proof/lean/CLPoly/Impl'/n for n in ['SparseHeapParentSearchRun.lean','SparseHeapParentSearchEntryRun.lean','SparseHeapParentSearchSpec.lean','SparseHeapParentSearchExample.lean']]
files += [root/'docs/devlog/2026-12-02-ddf-experiment-s2b15.md']
entries=[{'path':str(p.relative_to(root)),'sha256':hashlib.sha256(p.read_bytes()).hexdigest()} for p in sorted(set(files))]
p=s/'delivery-sha256.json';p.write_text(json.dumps(entries,ensure_ascii=False,indent=2)+'\n')
assert all(hashlib.sha256((root/x['path']).read_bytes()).hexdigest()==x['sha256'] for x in entries)
print(json.dumps({'count':len(entries),'sha256':hashlib.sha256(p.read_bytes()).hexdigest(),'source':{p.name:hashlib.sha256(p.read_bytes()).hexdigest() for p in files if p.suffix=='.lean' and 'Impl' in p.parts}},indent=2))
