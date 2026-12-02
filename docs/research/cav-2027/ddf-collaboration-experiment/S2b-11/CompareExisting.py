"""No new native run; compare legal runner fixture to frozen root projection."""
from pathlib import Path
import json,hashlib
p=Path(__file__).resolve().parent;old=p.parent/'S2b-1'
run=json.loads((p.parent/'logs/s2b11-016-run.stdout').read_text())
lean=[json.loads(s) for s in (old/'lean-trace.ndjson').read_text().splitlines() if json.loads(s)['case']==2]
native=[r for r in json.loads((old/'native-trace.json').read_text()) if r['case']==2]
assert len(run['trace'])==len(lean)==22
for a,b in zip(run['trace'],lean):
 assert a['pc']==b['pc']
 for k in ['i','j']:
  if isinstance(a[k],int):assert a[k]==b['locals'][k]
assert [r['i'] for r in run['trace'] if r['pc'].endswith('.rootTest')]==[7,3,1,0]
last=native[-1];r=run['result']
assert last['phase']=='helper-return'
assert last['size']==r['size']==8
assert last['heap'][:8]==r['heap']
assert last['nodes'][:8]==r['nodes']
assert last['unrelated']==r['caller']
assert native[-2]['locals']=={} or native[-2]['locals']['j']==r['locals']['j']
files=[old/'native-trace.json',old/'lean-trace.ndjson',old/'cases.json',old/'trace-comparison.json',p.parent/'logs/s2b11-016-run.stdout']
print(json.dumps({'status':'Checked','runner_states':22,'actual_steps':21,'sift_rounds':3,'test_indices':[7,3,1,0],
 'native_stops_case2':len(native),'native_final_projection':'8 active heap IDs, first8 full initialized Node observations, size, caller match',
 'path_projection':'all22 runner fixture replay PCs and defined i/j match frozen Lean root trace; frozen source-line evidence is coarser, not every microstep',
 'fixture_difference':'new fixture heap offset1/count9 and 8nodes, prefix slot uninitialized; old native offset0/count32 and32nodes; new.next initially uninitialized versus null. Only matched projections claimed.',
 'runner_replay_whole_state_equal':run['runnerReplayWholeStateEqual'],
 'source_hashes':{str(f):hashlib.sha256(f.read_bytes()).hexdigest() for f in files}},indent=2))
