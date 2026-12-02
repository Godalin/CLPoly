"""Generated-C runtime call-graph inspection, finite evidence, not a compiler proof."""
from pathlib import Path
import re,json,hashlib
root=Path('proof/lean/.lake/build/ir/CLPoly/Impl')
functions={}
files={}
for p in root.glob('*.c'):
    raw=p.read_text()
    for m in re.finditer(r'^(?:LEAN_EXPORT )?(?:static )?(?:lean_object\*|uint\d+_t|double|size_t|void) (\w+)\([^;\n]*\) \{',raw,re.M):
        start=raw.index('{',m.start());depth=1;end=start+1
        while depth:
            if raw[end]=='{':depth+=1
            elif raw[end]=='}':depth-=1
            end+=1
        functions[m[1]]=raw[m.start():end];files[m[1]]=p
base='lp_CLPoly_CLPoly_Impl_'
roots=[base+'SparseHeapRootEntryRun_root___redArg',base+'SparseHeapRootRun_run___redArg']
seen=set();todo=roots[:];edges={};external=set()
while todo:
    name=todo.pop()
    if name in seen:continue
    assert name in functions,name
    seen.add(name);body=functions[name]
    assert not any(s in body for s in ['Classical','choice','Joint','FixedHeap','rootBucket','roundEntry','afterCopy','testState','ReturnView','Entry_fixed']),name
    calls=set(re.findall(r'\b(lp_CLPoly_\w+)\(',body))-{name}
    edges[name]=sorted(calls)
    for call in calls:
        if call in functions:todo.append(call)
        else:external.add(call)
assert not external,external
run=functions[roots[1]]
assert run.split('\n')[0].endswith('(lean_object* x_1) {')
assert run.count(base+'SparseHeapStep_step(')==1
assert run.count(base+'SparseHeapRootRank_package(')==1
assert 'x_1 = x_6;\ngoto _start;' in run and 'return x_3;' in run
entry=functions[roots[0]]
assert entry.split('\n')[0].endswith('(lean_object* x_1) {')
assert base+'SparseHeapRootEntryRun_sixCalls(x_1)' in entry
assert base+'SparseHeapRootRun_run___redArg(x_5)' in entry
six=functions[base+'SparseHeapRootEntryRun_sixCalls']
assert six.count(base+'SparseHeapRootEntryRun_advance(')==6
adv=functions[base+'SparseHeapRootEntryRun_advance']
assert adv.count(base+'SparseHeapStep_step(')==1
# The actual example result must also bypass the unused generic ghost parameters.
example_name='_init_'+base+'SparseHeapRootRunExample_result___closed__0'
example=functions[example_name]
assert 'root___redArg' in example and 'entry(' not in example
paths=sorted({files[n] for n in seen}|{files[example_name]})
print(json.dumps({'roots':roots,'reachable_function_count':len(seen),'edges':edges,
 'files':{str(p):hashlib.sha256(p.read_bytes()).hexdigest() for p in paths},
 'scope':'actual generated-C function graph, CLPoly calls resolved; standard runtime primitives trusted; no native/compiler proof',
 'generic_wrappers':'public root/run wrappers retain unused generic parameters; reduced runtime entry/core take only State/Ranked; proof and Entry never read to compute output'},indent=2))
for n in roots+[base+'SparseHeapRootEntryRun_sixCalls',base+'SparseHeapRootEntryRun_advance',example_name]:
 print('\n'+functions[n])
