#!/usr/bin/env python3
"""Historical replay only. Explicit detached baseline input; never patch sources."""
import argparse, datetime, hashlib, json, os, pathlib, subprocess, time
P=pathlib.Path
COMMITS={'0d582189':'0d5821896964d1a6f57a023f5ba845c64dcf0529','1bb87bd7':'1bb87bd7ebc5033e96ea3723e828fe8bf1665e08'}
def run(out, name, argv, cwd, timeout=600):
    out.mkdir(parents=True,exist_ok=True)
    start=datetime.datetime.now(datetime.timezone.utc).isoformat()
    with (out/(name+'.stdout')).open('wb') as so, (out/(name+'.stderr')).open('wb') as se:
        try:
            proc=subprocess.Popen(argv,cwd=cwd,stdout=so,stderr=se,start_new_session=True)
            try: code=proc.wait(timeout=timeout)
            except subprocess.TimeoutExpired:
                import signal
                os.killpg(proc.pid,signal.SIGTERM); proc.wait(); code=124
        except OSError as e:
            se.write(str(e).encode()); code=127
    meta=dict(argv=argv,cwd=str(cwd),start_utc=start,end_utc=datetime.datetime.now(datetime.timezone.utc).isoformat(),exit_code=code,timeout_seconds=timeout)
    (out/(name+'.json')).write_text(json.dumps(meta,ensure_ascii=False,indent=2)+'\n')
    print(name, code,flush=True)
    return code

def main():
    a=argparse.ArgumentParser(); a.add_argument('--baseline',type=P,required=True); a.add_argument('--commit',choices=COMMITS,required=True); a.add_argument('--output',type=P,required=True); a.add_argument('--phase',choices=['inventory','generate','cache','build','audit'],required=True); a.add_argument('--audit',type=P)
    args=a.parse_args(); b=args.baseline.resolve(); out=args.output.resolve()
    expected=COMMITS[args.commit]
    assert subprocess.check_output(['git','rev-parse','HEAD'],cwd=b,text=True).strip()==expected
    assert not subprocess.check_output(['git','diff','--name-only',expected],cwd=b,text=True).strip(), 'historical tracked source changed'
    if args.phase=='inventory':
        for name,cmd,cwd in [('status',['git','status','--short'],b),('worktree',['git','worktree','list','--porcelain'],b),('lean-version',['lean','--version'],b/'proof/lean'),('lake-version',['lake','--version'],b/'proof/lean'),('python-version',['python3','--version'],b),('clang-version',['clang++','--version'],b)]: run(out,name,cmd,cwd,90)
        paths=['CLAUDE.md','AGENTS.md','docs/workflow.md','proof/AGENTS.md','proof/CLAUDE.md','proof/lean/lean-toolchain','proof/lean/lake-manifest.json','proof/lean/lakefile.lean']
        paths+=subprocess.check_output(['git','ls-files','proof/lean/CLPoly','proof/cpp2lean_v2','clpoly'],cwd=b,text=True).splitlines()
        hashes={}
        for f in paths:
            p=b/f
            if not p.is_file(): hashes[f]=None; continue
            data=p.read_bytes(); hashes[f]=hashlib.sha256(data).hexdigest()
        (out/'source-sha256.json').write_text(json.dumps(hashes,indent=2)+'\n')
        for f in paths[:8]:
            if (b/f).is_file():
                dest=out/'rules-and-locks'/f; dest.parent.mkdir(parents=True,exist_ok=True); dest.write_bytes((b/f).read_bytes())
    if args.phase=='cache':
        seen=set(); stack=['CLPoly.Refinement.DDF']; math=set()
        while stack:
            mod=stack.pop()
            if mod in seen: continue
            seen.add(mod); source=b/'proof/lean'/(mod.replace('.','/')+'.lean')
            if not source.exists(): continue
            for line in source.read_text().splitlines():
                if line.startswith('import '):
                    for dep in line.split()[1:]:
                        if dep.startswith('CLPoly'): stack.append(dep)
                        elif dep.startswith('Mathlib'): math.add(dep)
        run(out,'fetch-targeted-mathlib-cache',['env','LEAN_NUM_THREADS=2','lake','exe','cache','get']+sorted(math),b/'proof/lean',240)
    if args.phase=='generate':
        run(out,'generate-check',['python3','proof/cpp2lean_v2/tests/build_strict_ddf.py','--check'],b)
        run(out,'divrem-check',['python3','proof/cpp2lean_v2/tests/check_strict_divrem.py'],b)
    if args.phase=='build':
        if args.commit=='1bb87bd7':
            previous=P(str(b).replace('--1bb87bd7','--0d582189'))/'proof/lean/.lake/packages'
            if '--1bb87bd7' in str(b) and previous.exists():
                # Same pinned manifest; reuse only dependency artifacts, not CLPoly outputs.
                assert (previous.parent.parent/'lake-manifest.json').read_bytes()==(b/'proof/lean/lake-manifest.json').read_bytes()
                for pkg in __import__('json').loads((b/'proof/lean/lake-manifest.json').read_text())['packages']:
                    d=previous/pkg['name']
                    assert subprocess.check_output(['git','rev-parse','HEAD'],cwd=d,text=True).strip()==pkg['rev']
                    assert not subprocess.check_output(['git','status','--porcelain','--untracked-files=no'],cwd=d,text=True)
                run(out,'reuse-built-dependencies',['cp','-cR',str(previous)+'/.',str(b/'proof/lean/.lake/packages')],b,180)
        # Cache is fetched only for Mathlib imports reachable from this target.
        seen=set(); stack=['CLPoly.Refinement.DDF']; math=set()
        while stack:
            mod=stack.pop()
            if mod in seen: continue
            seen.add(mod); source=b/'proof/lean'/(mod.replace('.','/')+'.lean')
            if not source.exists(): continue
            for line in source.read_text().splitlines():
                if not line.startswith('import '): continue
                for dep in line.split()[1:]:
                    if dep.startswith('CLPoly'): stack.append(dep)
                    elif dep.startswith('Mathlib'): math.add(dep)
        if args.commit=='1bb87bd7':
            run(out,'fetch-targeted-mathlib-cache',['env','LEAN_NUM_THREADS=2','lake','exe','cache','get']+sorted(math),b/'proof/lean',240)
        dependency_failed=False
        for target in ['CLPoly.Generated.StrictDDF','CLPoly.Refinement.DDF']+(['CLPoly.Generated.StrictDDFRefinement'] if args.commit=='1bb87bd7' else []):
            if dependency_failed:
                # Avoid repeating the same incomplete dependency build for a wrapper.
                run(out,'import-'+target,['lake','env','lean',target.replace('.', '/')+'.lean'],b/'proof/lean',180)
                continue
            code=run(out,'build-'+target,['env','LEAN_NUM_THREADS=2','lake','build',target],b/'proof/lean',900)
            if code: dependency_failed=True
    if args.phase=='audit':
        assert args.audit
        run(out,'axioms-and-signature',['lake','env','lean',str(args.audit.resolve())],b/'proof/lean',180)
if __name__=='__main__': main()
