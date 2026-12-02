from pathlib import Path
import hashlib,json
root=Path.cwd();e=root/'docs/research/cav-2027/ddf-collaboration-experiment';s=e/'S2b-14'
(s/'final-state.json').write_bytes((e/'logs/s2b14-011-final-state.stdout').read_bytes())
metas=sorted((e/'logs').glob('s2b14-*.json'))
rows=['# S2b-14 命令矩阵','', '所有编号命令均已完成；无未完成或中断进程。构建串行，失败002保留。实际argv/cwd/UTC/退出码见各元数据；stdout/stderr原字节单独保存。', '', '| 编号 | 实际 argv | 退出码/状态 | 原始证据 |','|---|---|---|---|']
for p in metas:
 m=json.loads(p.read_text());label=m['label']
 assert m['end_utc'] and isinstance(m['exit_code'],int)
 status='通过' if m['exit_code']==0 else '失败（未计通过）'
 rows.append(f"| {label} | `{json.dumps(m['argv'],ensure_ascii=False)}` | {m['exit_code']} / {status} | [meta](../logs/{label}.json) / [stdout](../logs/{label}.stdout) / [stderr](../logs/{label}.stderr) |")
rows += ['', '001是首版局部构建，002是增加rank连接接口时失败，003才是冻结最终源码构建证据。004 API核签，005有限运行，006生成diff/声明审计输入，007完整公理输出，008解析检查，009/011旧冻结状态核验，010工具环境。', '', '未编号恢复读/写及make-audit初次运行在会话工具轨迹保留；006重新执行得到相同最终diff/审计清单。编号日志不声称完整原始聊天。代码diff命令退出1是新增差异，由生成器显式检查。']
(s/'commands.md').write_text('\n'.join(rows)+'\n')
files=[p for p in s.rglob('*') if p.is_file() and p.name not in ('delivery-sha256.json','review-request.md')]
files += sorted((e/'logs').glob('s2b14-*'))
files += [root/'proof/lean/CLPoly/Impl/SparseHeapParentSearchRank.lean',root/'proof/lean/CLPoly/Impl/SparseHeapParentSearchValid.lean',root/'docs/devlog/2026-12-02-ddf-experiment-s2b14.md']
entries=[{'path':str(p.relative_to(root)),'sha256':hashlib.sha256(p.read_bytes()).hexdigest()} for p in sorted(set(files))]
p=s/'delivery-sha256.json';p.write_text(json.dumps(entries,ensure_ascii=False,indent=2)+'\n')
assert all(hashlib.sha256((root/x['path']).read_bytes()).hexdigest()==x['sha256'] for x in entries)
print(json.dumps({'count':len(entries),'sha256':hashlib.sha256(p.read_bytes()).hexdigest(),'source':{p.name:hashlib.sha256(p.read_bytes()).hexdigest() for p in files if p.suffix=='.lean' and 'Impl' in p.parts}},indent=2))
