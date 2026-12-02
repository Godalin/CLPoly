from pathlib import Path
import re,json,subprocess
root=Path.cwd(); out=root/'docs/research/cav-2027/ddf-collaboration-experiment/S2b-15'
files=['SparseHeapParentSearchRun.lean', 'SparseHeapParentSearchEntryRun.lean', 'SparseHeapParentSearchSpec.lean', 'SparseHeapParentSearchExample.lean']
rows={'theorem':[],'def':[],'type':[]}; chunks=[]; imports=[]
for f in files:
 p=root/'proof/lean/CLPoly/Impl'/f;s=p.read_text();ns=re.search(r'^namespace (\S+)',s,re.M)[1]
 imports.append('import CLPoly.Impl.'+p.stem)
 for n,line in enumerate(s.splitlines(),1):
  m=re.match(r'^(theorem|def|structure|inductive) (\w+)',line)
  if m:
   kind=m[1] if m[1] in ('theorem','def') else 'type'
   rows[kind].append({'name':ns+'.'+m[2],'file':str(p.relative_to(root)),'line':n})
 r=subprocess.run(['git','diff','--no-index','--','/dev/null',str(p.relative_to(root))],capture_output=True,text=True)
 assert r.returncode==1
 chunks.append(r.stdout)
(out/'code.diff').write_text(''.join(chunks))
for kind,name in [('theorem','theorems'),('def','definitions'),('type','types')]:
 (out/(name+'.json')).write_text(json.dumps(rows[kind],indent=2)+'\n')
allrows=[x for v in rows.values() for x in v]+[{'name':'CLPoly.Impl.SparseHeapParentSearchRun.run.eq_def'}]
(out/'ProofAudit.lean').write_text('\n'.join(imports)+'\n'+'\n'.join('#check '+x['name']+'\n#print axioms '+x['name'] for x in allrows)+'\n')
counts={k:len(v) for k,v in rows.items()};counts['audit_entries']=len(allrows);counts['source_lines']=sum(len((root/'proof/lean/CLPoly/Impl'/f).read_text().splitlines()) for f in files)
(out/'counts.json').write_text(json.dumps(counts,indent=2)+'\n')
print(json.dumps(counts))
