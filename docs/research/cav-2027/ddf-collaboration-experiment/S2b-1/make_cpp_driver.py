from pathlib import Path
import json
P=Path(__file__).resolve().parent
cases=json.loads((P/'cases.json').read_text())
s='''// Calls the unchanged production template bodies; no copied heap algorithm.
#include <clpoly/polynomial_factorize_zp.hh>
#include <iostream>
using Node=clpoly::VHC<clpoly::umonomial,std::size_t,std::vector<std::pair<clpoly::umonomial,clpoly::Zp>>::const_iterator>;
Node trace_nodes[32];
Node* trace_heap[32];
std::size_t trace_size;
int trace_case;
uint64_t trace_unrelated=0x123456789abcdef0ULL;
int main(){
 clpoly::uless comp;
'''
for k,c in enumerate(cases):
 s+='trace_case='+str(k)+';\n'
 s+='for(int i=0;i<32;++i){trace_nodes[i].mono=clpoly::umonomial(0);trace_nodes[i].v1_ptr=1000+i;trace_nodes[i].next=nullptr;trace_heap[i]=nullptr;}\n'
 for i,d in enumerate(c['degrees']):s+=f'trace_nodes[{i}].mono=clpoly::umonomial({d});\n'
 for i,n in enumerate(c['heap']):s+=f'trace_heap[{i}]='+('nullptr' if n<0 else f'&trace_nodes[{n}]')+';\n'
 s+=f'trace_size={len(c["heap"])};\n'
 s+=('clpoly::VHC_insert(trace_heap,trace_size,&trace_nodes['+str(c['new'])+'],comp);' if c['op']=='insert' else 'clpoly::VHC_extract(trace_heap,trace_size,comp);')+'\n'
 s+='std::cout<<"CASE '+str(k)+' RETURN "<<trace_size<<"\\n";\n'
s+='return 0;}\n'
(P/'native-driver.cc').write_text(s)
print('generated production-call driver',len(cases),'cases')
