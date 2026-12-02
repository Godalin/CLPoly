from pathlib import Path
import sys,subprocess,json,hashlib,platform,datetime
root=Path.cwd();lean=root/'proof/lean'
report={'utc':datetime.datetime.now(datetime.timezone.utc).isoformat(),'python':sys.version,'platform':platform.platform(),
 'agent_visible':'Codex; generic developer description based on GPT-6; not precise model identity',
 'model_user_report':'5.6 manually selected by user; not independently verified',
 'actual_model_id':'unknown','snapshot':'unknown','variant':'unknown','reasoning_setting':'unknown',
 'permissions_visible':{'sandbox_mode':'danger-full-access','approval_policy':'never','network':'enabled'},
 'configuration_change_this_stage':False,'commands':[],'locked_files':{}}
for cmd in [['lake','--version'],['lake','env','lean','--version']]:
 p=subprocess.run(cmd,cwd=lean,capture_output=True,text=True)
 report['commands'].append({'argv':cmd,'cwd':str(lean),'exit':p.returncode,'stdout':p.stdout,'stderr':p.stderr})
for f in ['lean-toolchain','lake-manifest.json','lakefile.lean']:
 p=lean/f
 if p.exists():report['locked_files'][str(p.relative_to(root))]=hashlib.sha256(p.read_bytes()).hexdigest()
print(json.dumps(report,ensure_ascii=False,indent=2))
assert all(p['exit']==0 for p in report['commands'])
