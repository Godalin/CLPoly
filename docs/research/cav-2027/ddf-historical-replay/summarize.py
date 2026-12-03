#!/usr/bin/env python3
"""Index saved observations. Does not run Lean, alter baselines, or infer success."""
import hashlib,json,pathlib,subprocess,datetime
r=pathlib.Path(__file__).resolve().parent
checks=[]
for folder in ['runs','orchestration']:
 for p in sorted((r/folder).rglob('*.json')):
  obj=json.loads(p.read_text())
  if not isinstance(obj,dict) or 'argv' not in obj: continue
  obj=dict(obj,metadata=str(p.relative_to(r)),stdout=str((p.with_suffix('.stdout') if p.with_suffix('.stdout').exists() else p.with_suffix('.stdout.gz')).relative_to(r)),stderr=str((p.with_suffix('.stderr') if p.with_suffix('.stderr').exists() else p.with_suffix('.stderr.gz')).relative_to(r)),origin='本轮新运行')
  checks.append(obj)
(r/'checks.json').write_text(json.dumps(checks,ensure_ascii=False,indent=2)+'\n')
baselines=[]
for tag,commit in [('0d582189','0d5821896964d1a6f57a023f5ba845c64dcf0529'),('1bb87bd7','1bb87bd7ebc5033e96ea3723e828fe8bf1665e08')]:
 cwd=pathlib.Path.cwd(); b=pathlib.Path(str(cwd)+'--'+tag)
 assert subprocess.check_output(['git','rev-parse','HEAD'],cwd=b,text=True).strip()==commit
 tracked=subprocess.check_output(['git','diff','--name-only',commit],cwd=b,text=True);assert not tracked
 baselines.append(dict(commit=commit,path=str(b),head=commit,tracked_diff=tracked,status=subprocess.check_output(['git','status','--short'],cwd=b,text=True),lean_toolchain=(b/'proof/lean/lean-toolchain').read_text().strip(),lake_manifest_sha256=hashlib.sha256((b/'proof/lean/lake-manifest.json').read_bytes()).hexdigest()))
manifest=dict(report_workspace=str(pathlib.Path.cwd()),report_branch=subprocess.check_output(['git','branch','--show-current'],text=True).strip(),report_initial_head='f4f31a5eb22cbd86621ec8409519fbc78b0f72dd',baselines=baselines,reused_baseline=dict(commit='41b7dfa94d7f02f1f64be8014103a758da78a2e8',archive='c8877a6b6ad38845c56a6d196ab626524010eb85',origin='前轮归档复用，非本轮新运行'),generated_utc=datetime.datetime.now(datetime.timezone.utc).isoformat())
(r/'manifest.json').write_text(json.dumps(manifest,ensure_ascii=False,indent=2)+'\n')
files=[p for p in sorted(r.rglob('*')) if p.is_file() and p.name!='SHA256SUMS' and '__pycache__' not in p.parts]
(r/'file-list.json').write_text(json.dumps(sorted(set([str(p.relative_to(r)) for p in files]+['file-list.json','SHA256SUMS'])),ensure_ascii=False,indent=2)+'\n')
files=[p for p in sorted(r.rglob('*')) if p.is_file() and p.name!='SHA256SUMS' and '__pycache__' not in p.parts]
(r/'SHA256SUMS').write_text(''.join(hashlib.sha256(p.read_bytes()).hexdigest()+'  '+str(p.relative_to(r))+'\n' for p in files))
print('Indexed',len(checks),'new commands;',len(files),'hashed files')
