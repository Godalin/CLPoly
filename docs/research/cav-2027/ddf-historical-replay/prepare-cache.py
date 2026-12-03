#!/usr/bin/env python3
"""Copy only clean, exactly pinned dependency cache into a fresh historical tree."""
import argparse,json,pathlib,subprocess
from replay import run,COMMITS
p=argparse.ArgumentParser();p.add_argument('--baseline',type=pathlib.Path,required=True);p.add_argument('--commit',choices=COMMITS,required=True);p.add_argument('--cache',type=pathlib.Path,required=True);p.add_argument('--output',type=pathlib.Path,required=True);a=p.parse_args();b=a.baseline.resolve();cache=a.cache.resolve();out=a.output.resolve()
assert subprocess.check_output(['git','rev-parse','HEAD'],cwd=b,text=True).strip()==COMMITS[a.commit]
assert not subprocess.check_output(['git','diff','--name-only','HEAD'],cwd=b,text=True).strip()
records=[]
for pkg in json.loads((b/'proof/lean/lake-manifest.json').read_text())['packages']:
 d=cache/pkg['name'];rev=subprocess.check_output(['git','rev-parse','HEAD'],cwd=d,text=True).strip();status=subprocess.check_output(['git','status','--porcelain','--untracked-files=no'],cwd=d,text=True)
 assert rev==pkg['rev'] and not status,(pkg['name'],rev,status)
 records.append(dict(name=pkg['name'],expected=pkg['rev'],actual=rev,tracked_status=status))
out.mkdir(parents=True,exist_ok=True);(out/'dependency-cache-source.json').write_text(json.dumps(dict(source=str(cache),packages=records),indent=2)+'\n')
dest=b/'proof/lean/.lake/packages';assert not dest.exists(), 'use a fresh worktree, never overwrite an existing cache'
dest.parent.mkdir(parents=True,exist_ok=True)
raise SystemExit(run(out,'copy-locked-cache',['cp','-cR',str(cache),str(dest)],b,180))
