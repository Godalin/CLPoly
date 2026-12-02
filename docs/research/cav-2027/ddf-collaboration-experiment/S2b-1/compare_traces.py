"""Compare actual native source stops with ordered Lean microstep observations.
Not every instruction has a source stop (notably one-line insertion for loops).
"""
from pathlib import Path
import json
P=Path(__file__).resolve().parent
A=json.loads((P/'native-trace.json').read_text())
B=[json.loads(x) for x in (P/'lean-trace.ndjson').read_text().splitlines()]
cases=json.loads((P/'cases.json').read_text())
allowed={
 385:['insertEnter'],387:['emptyIncrement'],388:['emptyStore'],389:['emptyNext'],
 391:['returned'],393:['equalGuard'],394:['equalNext'],395:['equalStore'],397:['returned'],
 399:['rootGuard'],400:['rootInitI','rootIncrement','rootInitJ','rootTest','rootMove','rootSetI','rootSetJ'],
 401:['rootStore','rootNext'],403:['returned'],405:['parentInit','parentTest','parentUpdate'],
 406:['parentEqual'],408:['parentNext'],409:['parentStore'],410:['returned'],
 412:['slotInitI','slotIncrement','slotInitJ','slotTest','slotMove','slotSetI','slotSetJ'],
 413:['slotStore','slotNext'],416:['returned'],369:['extractDecrement'],
 370:['extractInitI','extractInitJ','extractTest','extractSetI','extractSetJ'],
 371:['extractChoose'],372:['extractOrder'],373:['extractMove'],375:['extractStore'],
 377:['extractSetI'],378:['extractStore'],380:['returned']}
def pc(x):return x['pc'].split('.')[-1]
def matches(a,b):
 if any(a[x]!=b[x] for x in ('size','heap','nodes','unrelated')):return False
 for k,v in b['locals'].items():
  if v is not None and k in a['locals'] and v!=a['locals'][k]:return False
 return True
results=[]
for k,c in enumerate(cases):
 native=[a for a in A if a['case']==k]; lean=[b for b in B if b['case']==k]
 cursor=0; mapping=[]
 for a in native:
  choices=['returned'] if a['phase']=='helper-return' else allowed.get(a['line'],[])
  found=next((i for i in range(cursor,len(lean)) if pc(lean[i]) in choices and matches(a,lean[i])),None)
  if found is None:
   (P/'comparison-failure.json').write_text(json.dumps({'case':k,'native':a,'cursor':cursor,'choices':choices,'remaining':lean[cursor:]},indent=2)+'\n')
   raise SystemExit(f'FAIL {c["name"]}: source line {a["line"]} unmatched; see comparison-failure.json')
  cursor=found
  mapping.append({'native_line':a['line'],'native_phase':a['phase'],'lean_step_index':found,'lean_pc':pc(lean[found])})
 if native[-1]['phase']!='helper-return' or pc(lean[-1])!='returned' or not matches(native[-1],lean[-1]):
  raise SystemExit('normal return was not observed in both traces')
 results.append({'case':k,'name':c['name'],'native_stops':len(native),'lean_states':len(lean),'alignment':mapping,'status':'Checked; source-line projection only'})
 print('MATCH',c['name'],'native stops',len(native),'Lean states',len(lean))
(P/'trace-comparison.json').write_text(json.dumps(results,indent=2)+'\n')
print('PASS',len(results),'production helper traces; full physical slots/nodes/size/caller witness and defined locals')
