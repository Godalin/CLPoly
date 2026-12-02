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
roots=[base+'SparseHeapParentSearchEntryRun_search___redArg',base+'SparseHeapParentSearchRun_run___redArg']
seen=set();todo=roots[:];edges={};external=set()
while todo:
    name=todo.pop()
    if name in seen:continue
    assert name in functions,name
    seen.add(name);body=functions[name]
    assert not any(s in body for s in ['Classical','choice','Joint','FixedHeap','rootBucket','roundEntry','afterCopy','testState','ReturnView','Entry_fixed','Cursor','passed','bucket','firstCursor','nextCursor','nextTest']),name
    calls=set(re.findall(r'\b(lp_CLPoly_\w+)\(',body))-{name}
    edges[name]=sorted(calls)
    for call in calls:
        if call in functions:todo.append(call)
        else:external.add(call)
assert not external,external
run=functions[roots[1]]
assert run.split('\n')[0].endswith('(lean_object* x_1) {')
assert run.count(base+'SparseHeapStep_step(')==1
assert run.count(base+'SparseHeapParentSearchRank_package(')==1
assert 'x_1 = x_7;\ngoto _start;' in run and 'x_1 = x_10;\ngoto _start;' in run
assert run.count('== 2)') == 2  # both ownership branches stop on Kind.stopped
assert 'lean_ctor_set(x_5, 0, x_4)' in run and 'lean_ctor_set(x_12, 0, x_4)' in run
assert 'lean_ctor_set(x_14, 0, x_3)' in run  # unexpected retains real Outcome
entry=functions[roots[0]]
assert entry.split('\n')[0].endswith('(lean_object* x_1) {')
assert base+'SparseHeapParentSearchEntryRun_fourCalls(x_1)' in entry
assert base+'SparseHeapParentSearchRun_run___redArg(x_5)' in entry
six=functions[base+'SparseHeapParentSearchEntryRun_fourCalls']
assert six.count(base+'SparseHeapParentSearchEntryRun_advance(')==4
adv=functions[base+'SparseHeapParentSearchEntryRun_advance']
assert adv.count(base+'SparseHeapStep_step(')==1
# The actual example result must also bypass the unused generic ghost parameters.
example_name='_init_'+base+'SparseHeapParentSearchExample_result___closed__0'
example=functions[example_name]
assert 'search___redArg' in example and 'entry(' not in example
paths=sorted({files[n] for n in seen}|{files[example_name]})
print(json.dumps({'roots':roots,'reachable_function_count':len(seen),'edges':edges,
 'files':{str(p):hashlib.sha256(p.read_bytes()).hexdigest() for p in paths},
 'scope':'actual generated-C function graph, CLPoly calls resolved; standard runtime primitives trusted; no native/compiler proof',
 'generic_wrappers':'public root/run wrappers retain unused generic parameters; reduced runtime entry/core take only State/Ranked; proof and Entry never read to compute output'},indent=2))
for n in roots+[base+'SparseHeapParentSearchEntryRun_search',base+'SparseHeapParentSearchRun_run',base+'SparseHeapParentSearchEntryRun_fourCalls',base+'SparseHeapParentSearchEntryRun_advance',example_name]:
 print('\n'+functions[n])
