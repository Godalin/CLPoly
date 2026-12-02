from pathlib import Path
import re,json
s=Path(__file__).resolve().parent
raw=(s.parent/'logs/S2b10-012.stdout').read_text()
entries=re.findall(r"^'([^']+)' (depends on axioms: \[([^\]]*)\]|does not depend on any axioms)$",raw,re.M)
assert len(entries)==31,len(entries)
allaxioms=set()
for name,kind,axioms in entries:
 allaxioms.update(a.strip() for a in axioms.split(',') if a.strip())
assert allaxioms <= {'propext','Classical.choice','Quot.sound'},allaxioms
assert not re.search(r'error:|warning:|sorryAx',raw)
print(json.dumps({'audit_command':'S2b10-012','exit_code':json.loads((s.parent/'logs/S2b10-012.json').read_text())['exit_code'],'theorems':20,'selected_definitions':9,'selected_types':2,'audit_entries':len(entries),'axiom_union':sorted(allaxioms),'errors_or_warnings':False},indent=2))
