from pathlib import Path
import re,json
s=Path(__file__).resolve().parent
raw=(s.parent/'logs/s2b11-022-audit.stdout').read_text()
entries=re.findall(r"^'([^']+)' (depends on axioms: \[([^\]]*)\]|does not depend on any axioms)$",raw,re.M)
assert len(entries)==55,len(entries)
allaxioms=set()
for name,kind,axioms in entries:
 allaxioms.update(a.strip() for a in axioms.split(',') if a.strip())
assert allaxioms <= {'propext','Classical.choice','Quot.sound'},allaxioms
assert not re.search(r'error:|warning:|sorryAx',raw)
print(json.dumps({'audit_command':'s2b11-022-audit','exit_code':json.loads((s.parent/'logs/s2b11-022-audit.json').read_text())['exit_code'],'theorems':32,'definitions_and_types':22,'equation_theorems':1,'audit_entries':len(entries),'axiom_union':sorted(allaxioms),'errors_or_warnings':False},indent=2))
