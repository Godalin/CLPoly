#!/usr/bin/env python3
"""Baseline-only call-boundary diagnostic; no source or generated-file writes."""
import argparse, hashlib, json, pathlib, subprocess
HERE = pathlib.Path(__file__).resolve().parent
ROOT = HERE.parents[4]
EVIDENCE = HERE.parent
BASE = '41b7dfa94d7f02f1f64be8014103a758da78a2e8'
p = argparse.ArgumentParser()
p.add_argument('--fresh-dir', type=pathlib.Path, help='new output directory for rerunning the two recorded Clang commands')
a = p.parse_args()
assert subprocess.check_output(['git','rev-parse','HEAD'],cwd=ROOT,text=True).strip() == BASE
files = ['clpoly/basic.hh','clpoly/polynomial_factorize_zp.hh','clpoly/upolynomial.hh',
         'clpoly/basic_polynomial.hh','proof/cpp2lean_v2/class_map.py',
         'proof/cpp2lean_v2/tests/fixtures/instantiate.cc','proof/cpp2lean_v2/tests/build_strict_ddf.py',
         'proof/lean/CLPoly/Model.lean','proof/lean/CLPoly/Generated/StrictDDF.lean',
         'proof/lean/CLPoly/Refinement/DDF.lean','proof/lean/CLPoly/Impl/StrictDivremRefinement.lean',
         'proof/lean/lean-toolchain','proof/lean/lake-manifest.json']
for f in files:
    data = (ROOT/f).read_bytes()
    assert data == subprocess.check_output(['git','show',BASE+':'+f],cwd=ROOT), f
    print('BASELINE',f,hashlib.sha256(data).hexdigest())
# Also check the baseline source corpus recorded before the extra exploration.
manifest = json.loads((EVIDENCE/'baseline-sha256.json').read_text())
for row in manifest:
    assert hashlib.sha256((ROOT/row['path']).read_bytes()).hexdigest() == row['sha256'], row['path']
print('BASELINE_CORPUS_UNCHANGED',len(manifest))
labels = ['035-target-ast-with-includes','040-pair-ast']
if a.fresh_dir:
    a.fresh_dir.mkdir(parents=True, exist_ok=False)
paths=[]
for label in labels:
    meta=json.loads((EVIDENCE/'logs'/ (label+'.json')).read_text())
    assert meta['exit_code'] == 0
    path=EVIDENCE/'logs'/(label+'.stdout')
    if a.fresh_dir:
        result=subprocess.run(meta['argv'],cwd=ROOT,stdout=subprocess.PIPE,stderr=subprocess.PIPE)
        path=a.fresh_dir/(label+'.stdout')
        path.write_bytes(result.stdout)
        (a.fresh_dir/(label+'.stderr')).write_bytes(result.stderr)
        (a.fresh_dir/(label+'.json')).write_text(json.dumps({'argv':meta['argv'],'cwd':str(ROOT),'exit_code':result.returncode},indent=2)+'\n')
        assert result.returncode == 0, 'fresh Clang failed; see raw stderr'
    paths.append(path)
    print('AST_RAW',str(path.relative_to(ROOT)) if path.is_relative_to(ROOT) else str(path),hashlib.sha256(path.read_bytes()).hexdigest())
def documents(path):
    text=path.read_text(); dec=json.JSONDecoder(); pos=0; out=[]
    while pos<len(text):
        while pos<len(text) and text[pos].isspace(): pos+=1
        if pos==len(text): break
        obj,pos=dec.raw_decode(text,pos);out.append(obj)
    return out
def walk(v):
    if isinstance(v,dict):
        yield v
        for c in v.values(): yield from walk(c)
    elif isinstance(v,list):
        for c in v: yield from walk(c)
def body(v): return any(c.get('kind')=='CompoundStmt' for c in v.get('inner',[]))
mod=[v for x in documents(paths[0]) for v in walk(x) if v.get('kind')=='FunctionDecl' and v.get('name')=='__upoly_mod' and body(v)]
assert len(mod)==1
refs=[v['referencedDecl'] for v in walk(mod[0]) if v.get('kind')=='DeclRefExpr' and v.get('referencedDecl',{}).get('name')=='pair_vec_div']
assert len(refs)==1
print('CPP_MOD_CALLEE',json.dumps(refs[0],ensure_ascii=False))
inst=[v for x in documents(paths[1]) for v in walk(x) if v.get('kind')=='FunctionDecl' and v.get('name')=='pair_vec_div' and body(v) and v.get('type')==refs[0]['type'] and sum(c.get('kind')=='ParmVarDecl' for c in v.get('inner',[]))==5]
assert len(inst)==1, len(inst)
print('CPP_FIVE_PARAM_BODY',json.dumps({'loc':inst[0].get('loc'),'type':inst[0]['type']}))
callees={v['referencedDecl']['name'] for v in walk(inst[0]) if v.get('kind')=='DeclRefExpr' and v.get('referencedDecl',{}).get('kind')=='FunctionDecl'}
assert {'VHC_insert','VHC_extract','submul','__div','__pair_vec_div_compression'} <= callees
print('CPP_BODY_CALLEES',sorted(callees))
# Print baseline text with exact source lines; semantic Lean elaboration is separate.
regions={'clpoly/polynomial_factorize_zp.hh':[(39,46)],'clpoly/basic.hh':[(440,449),(698,705),(815,815),(837,837),(848,848)],
'proof/cpp2lean_v2/class_map.py':[(545,545),(767,769)],
'proof/lean/CLPoly/Generated/StrictDDF.lean':[(40,46)],
'proof/lean/CLPoly/Model.lean':[(883,885),(1902,1909),(1990,1991)],
'proof/lean/CLPoly/Refinement/DDF.lean':[(1,23)],
'proof/lean/CLPoly/Impl/StrictDivremRefinement.lean':[(350,366)]}
for f,ranges in regions.items():
    lines=(ROOT/f).read_text().splitlines()
    for lo,hi in ranges:
        for i in range(lo,min(hi,len(lines))+1): print(f'{f}:{i}: {lines[i-1]}')
print('REPRODUCED: baseline actual-call / verification-coverage boundary; not a numerical counterexample or a false exported DDF theorem.')
