from pathlib import Path
import hashlib,json,subprocess,re,datetime
root=Path.cwd(); e=root/'docs/research/cav-2027/ddf-collaboration-experiment'
report={'utc':datetime.datetime.now(datetime.timezone.utc).isoformat(),'cwd':str(root),'frozen':{}}
for rel in ['baseline-sha256.json','S1-delivery-sha256.json','S2a/delivery-sha256.json','S2b-1/delivery-sha256.json','S2b-2/delivery-sha256.json','S2b-3/delivery-sha256.json','S2b-4/delivery-sha256.json','S2b-5/delivery-sha256.json','S2b-6/delivery-sha256.json','S2b-7/delivery-sha256.json','S2b-8/delivery-sha256.json','S2b-9/delivery-sha256.json','S2b-10/delivery-sha256.json','S2b-11/delivery-sha256.json','S2b-12/delivery-sha256.json']:
 p=e/rel; entries=json.loads(p.read_text()); bad=[]
 for x in entries:
  f=root/x['path']; actual=hashlib.sha256(f.read_bytes()).hexdigest() if f.is_file() else None
  if actual!=x['sha256']:bad.append({'path':x['path'],'actual':actual,'expected':x['sha256']})
 report['frozen'][rel]={'count':len(entries),'mismatch':bad,'manifest_sha256':hashlib.sha256(p.read_bytes()).hexdigest()}
for name,cmd in [('head',['git','rev-parse','HEAD']),('branch',['git','branch','--show-current']),('status',['git','status','--short']),('tracked_diff',['git','diff','--stat']),('worktrees',['git','worktree','list'])]:
 r=subprocess.run(cmd,capture_output=True,text=True);report[name]={'argv':cmd,'exit':r.returncode,'stdout':r.stdout,'stderr':r.stderr}
s=(root/'proof/lean/CLPoly/Impl/SparseHeapStep.lean').read_text();pc=s[s.index('inductive PC where'):s.index('structure HelperFrame')]
report['pc_count']=len(re.findall(r'\|\s*(\w+)',pc))
a='\n'.join((root/'proof/lean/CLPoly/Impl'/f).read_text() for f in ['SparseHeapEqualParent.lean', 'SparseHeapEqualParentOwnership.lean', 'SparseHeapEqualParentReturn.lean', 'SparseHeapEqualParentBridge.lean', 'SparseHeapEqualParentExample.lean'])
report['theorems']=re.findall(r'^(?:@\[simp\] )?theorem (\w+)',a,re.M)
report['forbidden_declarations']={}
for name in ['SparseHeapEqualParent.lean', 'SparseHeapEqualParentOwnership.lean', 'SparseHeapEqualParentReturn.lean', 'SparseHeapEqualParentBridge.lean', 'SparseHeapEqualParentExample.lean']:
 text=(root/'proof/lean/CLPoly/Impl'/name).read_text()
 report['forbidden_declarations'][name]=re.findall(r'^\s*(?:axiom|sorry|partial)\b',text,re.M)
r=subprocess.run(['ps','-axo','pid,ppid,etime,command'],capture_output=True,text=True)
report['process_snapshot_exit']=r.returncode
report['relevant_process_lines']=[l for l in r.stdout.splitlines() if re.search(r'(lake build|/bin/lean |lldb .*native|clang\+\+ .*ddf)',l) and 'stage-audit.py' not in l]
print(json.dumps(report,ensure_ascii=False,indent=2))
assert all(not v['mismatch'] for v in report['frozen'].values())
assert report['head']['stdout'].strip()=='41b7dfa94d7f02f1f64be8014103a758da78a2e8'
assert report['tracked_diff']['stdout']==''
assert not any(report['forbidden_declarations'].values())
