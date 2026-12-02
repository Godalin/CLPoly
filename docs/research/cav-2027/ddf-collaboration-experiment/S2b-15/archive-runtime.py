from pathlib import Path
import json,hashlib,shutil
root=Path.cwd();p=Path(__file__).resolve().parent
raw=(p.parent/'logs/s2b15-010-ir.stdout').read_text()
r=json.JSONDecoder().raw_decode(raw)[0]
(p/'runtime-c').mkdir(exist_ok=False)
files=dict(r['files'])
fixture=Path('proof/lean/.lake/build/ir/CLPoly/Impl/SparseHeapParentExample.c')
files[str(fixture)]=hashlib.sha256(fixture.read_bytes()).hexdigest()
for name,expected in files.items():
 f=Path(name);actual=hashlib.sha256(f.read_bytes()).hexdigest()
 assert actual==expected,(name,actual,expected)
 shutil.copyfile(f,p/'runtime-c'/f.name)
print(json.dumps({'copied_generated_c':files,
 'fixture_separate_from_37_function_graph':str(fixture),
 'scope':'actual matching compiler bytes; fixture module initialization may retain ghost allocations, not claimed ghost-free'},indent=2))
