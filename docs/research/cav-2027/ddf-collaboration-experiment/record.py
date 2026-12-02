#!/usr/bin/env python3
"""Evidence-only command recorder. No source modification."""
import datetime, json, os, pathlib, subprocess, sys, time
ROOT=pathlib.Path(__file__).resolve().parents[4]
HERE=pathlib.Path(__file__).resolve().parent
label=sys.argv[1]
args=sys.argv[2:]
cwd=ROOT
if args[:1]==['--cwd']:
    cwd=ROOT/args[1]; args=args[2:]
if args[:1]==['--']: args=args[1:]
start=datetime.datetime.now(datetime.timezone.utc).isoformat()
t0=time.monotonic()
p=subprocess.run(args,cwd=cwd,stdout=subprocess.PIPE,stderr=subprocess.PIPE)
(HERE/'logs'/f'{label}.stdout').write_bytes(p.stdout)
(HERE/'logs'/f'{label}.stderr').write_bytes(p.stderr)
meta={'label':label,'start_utc':start,'end_utc':datetime.datetime.now(datetime.timezone.utc).isoformat(),'cwd':str(cwd),'argv':args,'exit_code':p.returncode,'elapsed_seconds':time.monotonic()-t0}
(HERE/'logs'/f'{label}.json').write_text(json.dumps(meta,ensure_ascii=False,indent=2)+'\n')
print(json.dumps(meta,ensure_ascii=False))
sys.stdout.flush()
sys.stdout.buffer.write(p.stdout); sys.stdout.buffer.write(p.stderr)
sys.exit(p.returncode)
