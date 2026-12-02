from pathlib import Path
import json,hashlib,shutil
p=Path(__file__).resolve().parent
raw=(p.parent/'logs/s2b11-018-ir.stdout').read_text()
r=json.JSONDecoder().raw_decode(raw)[0]
(p/'runtime-c').mkdir(exist_ok=False)
for name,expected in r['files'].items():
 f=Path(name);actual=hashlib.sha256(f.read_bytes()).hexdigest()
 assert actual==expected,(name,actual,expected)
 shutil.copyfile(f,p/'runtime-c'/f.name)
print(json.dumps({'copied_generated_c':r['files'],'source':'unchanged actual generated-C bytes matching018, no reconstruction'},indent=2))
