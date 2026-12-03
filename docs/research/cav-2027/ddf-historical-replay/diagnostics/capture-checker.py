#!/usr/bin/env python3
"""New logging harness; historical checker unchanged. Capture its child outputs gzip."""
import datetime,gzip,json,pathlib,runpy,subprocess,sys
out=pathlib.Path(sys.argv[1]).resolve();target=pathlib.Path(sys.argv[2]).resolve();out.mkdir(parents=True,exist_ok=True)
original=subprocess.run; counter=0

def traced(*args,**kwargs):
 global counter
 counter+=1; stem=out/('child-%02d'%counter);start=datetime.datetime.now(datetime.timezone.utc).isoformat()
 result=original(*args,**kwargs)
 meta={'argv':args[0] if args else kwargs.get('args'),'cwd':str(kwargs.get('cwd',pathlib.Path.cwd())),'start_utc':start,'end_utc':datetime.datetime.now(datetime.timezone.utc).isoformat(),'exit_code':result.returncode,'classification':'new harness observing unchanged historical checker; raw output gzip'}
 for channel in ['stdout','stderr']:
  data=getattr(result,channel)
  if data is not None:
   if isinstance(data,str): data=data.encode()
   (stem.with_suffix('.'+channel+'.gz')).write_bytes(gzip.compress(data,mtime=0))
 stem.with_suffix('.json').write_text(json.dumps(meta,indent=2)+'\n')
 return result
subprocess.run=traced
sys.path.insert(0,str(target.parent));sys.argv=[str(target)]
runpy.run_path(str(target),run_name='__main__')
