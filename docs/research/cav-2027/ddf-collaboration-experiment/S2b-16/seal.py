from pathlib import Path
import hashlib,json
root=Path.cwd();e=root/'docs/research/cav-2027/ddf-collaboration-experiment';s=e/'S2b-16'
(s/'final-state.json').write_bytes((e/'logs/s2b16-015-final-state.stdout').read_bytes())
metas=sorted((e/'logs').glob('s2b16-*.json'))
rows=['# S2b-16 命令矩阵','', '所有编号命令均已完成；无未完成或中断进程。构建串行，失败001/003保留。实际argv/cwd/UTC/退出码见各元数据；stdout/stderr原字节单独保存。', '', '| 编号 | 实际 argv | 退出码/状态 | 原始证据 |','|---|---|---|---|']
for p in metas:
 m=json.loads(p.read_text());label=m['label']
 assert m['end_utc'] and isinstance(m['exit_code'],int)
 status='通过' if m['exit_code']==0 else '失败（未计通过）'
 rows.append(f"| {label} | `{json.dumps(m['argv'],ensure_ascii=False)}` | {m['exit_code']} / {status} | [meta](../logs/{label}.json) / [stdout](../logs/{label}.stdout) / [stderr](../logs/{label}.stderr) |")
rows += ['', '001记录语法失败；002初始化/First首版成功24jobs；003同一Lake调用两个新例因GrowthLayout未展开失败；004/005分别成功25jobs；006 API签名成功。First随后补入已由同一hne导出的strict字段，007/008才是各例及依赖最终源码验收，均25jobs成功。009生成diff/清单，010两例各4真实next（不step slotTest），011/012公理88项，013/015旧冻结状态，014环境。', '', '所有外部Lake进程不重叠，各次退出后才改其输入；003的两个目标由该次Lake内部调度，最终两个例分别串行验收。失败不计通过，旧004/005成功不替代最终版本证据。编号日志不是完整会话；未编号读/写保存在会话工具轨迹。code.diff退出1是git diff --no-index预期新增差异。']
(s/'commands.md').write_text('\n'.join(rows)+'\n')
files=[p for p in s.rglob('*') if p.is_file() and p.name not in ('delivery-sha256.json','review-request.md')]
files += sorted((e/'logs').glob('s2b16-*'))
files += [root/'proof/lean/CLPoly/Impl'/n for n in ['SparseHeapSlotInit.lean','SparseHeapSlotFirst.lean','SparseHeapSlotZeroExample.lean','SparseHeapSlotMoveExample.lean']]
files += [root/'docs/devlog/2026-12-02-ddf-experiment-s2b16.md']
entries=[{'path':str(p.relative_to(root)),'sha256':hashlib.sha256(p.read_bytes()).hexdigest()} for p in sorted(set(files))]
p=s/'delivery-sha256.json';p.write_text(json.dumps(entries,ensure_ascii=False,indent=2)+'\n')
assert all(hashlib.sha256((root/x['path']).read_bytes()).hexdigest()==x['sha256'] for x in entries)
print(json.dumps({'count':len(entries),'sha256':hashlib.sha256(p.read_bytes()).hexdigest(),'source':{p.name:hashlib.sha256(p.read_bytes()).hexdigest() for p in files if p.suffix=='.lean' and 'Impl' in p.parts}},indent=2))
