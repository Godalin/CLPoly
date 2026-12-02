from pathlib import Path
import re,hashlib,json
p=Path('proof/lean/.lake/build/ir/CLPoly/Impl/SparseHeapRootRank.c')
raw=p.read_text();sig='LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapRootRank_package(lean_object* x_1) {'
start=raw.index(sig);b=raw.index('{',start);depth=1;end=b+1
while depth:
 if raw[end]=='{':depth+=1
 elif raw[end]=='}':depth-=1
 end+=1
body=raw[start:end]
assert not any(x in body for x in ['Classical','choice','Joint','FixedHeap','rootBucket'])
assert 'lean_alloc_ctor(0, 2, 8)' in body
assert 'SparseHeapRootRank_pcWeight' in body
print(json.dumps({'file':str(p),'sha256':hashlib.sha256(p.read_bytes()).hexdigest(),'signature':sig,'runtime_ranked_layout':'2 object fields (state, Nat weight) plus 8-byte UInt64 index; iCell/pcCell erased','scope':'local package generated-C inspection only, not runner/native validation'},indent=2))
print(body)
