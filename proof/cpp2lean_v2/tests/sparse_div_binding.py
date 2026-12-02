"""S2a evidence gate, not a translator or semantic refinement theorem.

Capture creates a new *candidate* bundle. Check never changes its reference:
source/header bytes, compiler configuration, entire canonical AST bodies and
resolved reference topology must agree, including caches actually consumed.
"""
from __future__ import annotations
import argparse
import copy
import hashlib
import json
from pathlib import Path
import re
import subprocess
import sys
import tempfile

ROOT = Path(__file__).resolve().parents[3]
FILTERS = (
    'clpoly::__upoly_mod', 'clpoly::pair_vec_div',
    'clpoly::__pair_vec_div_compression', 'clpoly::VHC_insert',
    'clpoly::VHC_extract', 'clpoly::__mono_mult__', 'clpoly::is_divexact',
    'clpoly::submul', 'clpoly::__div', 'clpoly::set_zero',
    'clpoly::zore_check', 'clpoly::inv_prime', 'clpoly::Zp',
    'clpoly::umonomial', 'clpoly::uless',
)
FIXTURE = 'proof/cpp2lean_v2/tests/fixtures/instantiate.cc'
DEFAULT_INCLUDES = (
    '/opt/homebrew/Cellar/boost/1.92.0_1/include',
    '/opt/homebrew/Cellar/gmp/6.3.0/include',
)

class Rejected(RuntimeError):
    pass

def digest(data):
    return hashlib.sha256(data).hexdigest()

def encoded(x):
    return json.dumps(x, sort_keys=True, separators=(',', ':')).encode()

def parse_stream(raw):
    decoder = json.JSONDecoder()
    pos, result = 0, []
    while pos < len(raw):
        while pos < len(raw) and raw[pos].isspace():
            pos += 1
        if pos == len(raw):
            break
        node, pos = decoder.raw_decode(raw, pos)
        result.append(node)
    if not result:
        raise Rejected('empty AST stream')
    return result

def walk(node):
    if isinstance(node, dict):
        yield node
        for value in node.values():
            yield from walk(value)
    elif isinstance(node, list):
        for value in node:
            yield from walk(value)

def canonical(nodes):
    # Preserve declaration identity/equality topology instead of deleting refs.
    # Renumber process-local addresses by deterministic first occurrence.
    identities = {}
    def visit(value, key=''):
        if isinstance(value, dict):
            return {k: visit(value[k], k) for k in sorted(value)}
        if isinstance(value, list):
            return [visit(v, key) for v in value]
        if isinstance(value, str):
            if (key == 'id' or key.endswith('Id') or key.endswith('Decl') or
                    key in ('previousDecl', 'canonicalDecl', 'temp')) and re.fullmatch(r'0x[0-9a-fA-F]+', value):
                if value not in identities:
                    identities[value] = 'decl-' + str(len(identities))
                return identities[value]
            return value.replace(str(ROOT), '$WORKTREE')
        return value
    return visit(nodes)

def inventory(nodes):
    kinds, bodies, refs = set(), [], []
    for n in walk(nodes):
        if 'kind' in n:
            kinds.add(n['kind'])
        if n.get('kind') in ('FunctionDecl', 'CXXMethodDecl', 'CXXConstructorDecl', 'CXXConversionDecl'):
            if any(c.get('kind') == 'CompoundStmt' for c in n.get('inner', []) if isinstance(c, dict)):
                bodies.append({'name':n.get('name'), 'type':n.get('type'), 'loc':n.get('loc'),
                               'body_sha256':digest(encoded(canonical([n])))})
        ref = n.get('referencedDecl')
        if isinstance(ref, dict) and ref.get('kind') in ('FunctionDecl', 'CXXMethodDecl'):
            refs.append({'name':ref.get('name'), 'type':ref.get('type')})
        if n.get('kind') == 'MemberExpr':
            refs.append({'member':n.get('name'), 'type':n.get('type'),
                         'referencedMemberDecl':n.get('referencedMemberDecl')})
    return {'kinds':sorted(kinds), 'bodies':bodies, 'references':refs}

def require_target(nodes):
    targets = []
    for n in walk(nodes):
        if n.get('kind') != 'FunctionDecl' or n.get('name') != 'pair_vec_div':
            continue
        params = [c for c in n.get('inner', []) if c.get('kind') == 'ParmVarDecl']
        ty = n.get('type', {}).get('qualType', '')
        if len(params) == 5 and all(x in ty for x in ('umonomial', 'Zp', 'uless')):
            if any(c.get('kind') == 'CompoundStmt' for c in n.get('inner', [])):
                targets.append(n)
    if len(targets) != 1:
        raise Rejected('expected one exact five-argument instantiated body')
    args = [n.get('type', {}).get('qualType') for n in targets[0].get('inner', [])
            if n.get('kind') == 'TemplateArgument']
    if args != ['clpoly::umonomial', 'clpoly::Zp', 'clpoly::Zp', 'clpoly::Zp', 'clpoly::uless']:
        raise Rejected('template type identity drift')

def require_compression(nodes):
    matches=[]
    for n in walk(nodes):
        if n.get('kind')!='FunctionDecl' or n.get('name')!='__pair_vec_div_compression':
            continue
        params=[c for c in n.get('inner',[]) if c.get('kind')=='ParmVarDecl']
        args=[c.get('type',{}).get('qualType') for c in n.get('inner',[]) if c.get('kind')=='TemplateArgument']
        bodies=[c for c in n.get('inner',[]) if c.get('kind')=='CompoundStmt']
        if len(params)==5 and args==['clpoly::umonomial','clpoly::Zp','clpoly::Zp','clpoly::Zp','clpoly::uless'] and bodies:
            matches.append(bodies[0])
    if len(matches)!=1:
        raise Rejected('missing exact compression body')
    statements=matches[0].get('inner',[])
    if len(statements)!=1 or statements[0].get('kind')!='ReturnStmt':
        raise Rejected('compression is no longer one return')
    values=statements[0].get('inner',[])
    if len(values)!=1 or values[0].get('kind')!='CXXBoolLiteralExpr' or values[0].get('value') is not False:
        raise Rejected('compression is not literal false')

def config(clang, includes):
    result = subprocess.run([clang, '--version'], capture_output=True, check=True)
    return {'clang':str(Path(clang).resolve()), 'version':result.stdout.decode(),
            'compiler_sha256':digest(Path(clang).resolve().read_bytes()),
            'flags':['-std=c++17', '-I.'] + ['-I'+p for p in includes],
            'fixture':FIXTURE, 'filters':list(FILTERS), 'root':str(ROOT),
            'claim':'candidate syntactic source/AST binding only; no execution proof'}

def capture(out, clang, includes):
    if out.exists():
        raise Rejected('capture refuses to overwrite an existing bundle')
    out.mkdir(parents=True)
    cfg = config(clang, includes)
    base = [clang] + cfg['flags']
    dep = subprocess.run(base + ['-M', FIXTURE], cwd=ROOT, capture_output=True)
    (out/'dependencies.stdout').write_bytes(dep.stdout)
    (out/'dependencies.stderr').write_bytes(dep.stderr)
    if dep.returncode:
        raise Rejected('compiler dependency extraction failed')
    # Clang make output escapes spaces; use shlex rather than whitespace split.
    import shlex
    deptext = dep.stdout.decode().replace('\\\n', '')
    files = shlex.split(deptext.split(':', 1)[1])
    deps = []
    for name in sorted(set(files)):
        path = Path(name)
        if not path.is_absolute():
            path = ROOT/path
        path = path.resolve()
        deps.append({'path':str(path), 'sha256':digest(path.read_bytes()),
                     'boundary':'project source' if path.is_relative_to(ROOT) else 'external header (trusted, not proved)'})
    entries = []
    for i, filt in enumerate(FILTERS):
        argv = base + ['-Xclang','-ast-dump=json','-Xclang','-ast-dump-filter='+filt,
                       '-fsyntax-only', FIXTURE]
        r = subprocess.run(argv,cwd=ROOT,capture_output=True)
        stem = str(i).zfill(2)
        (out/(stem+'.stdout.json')).write_bytes(r.stdout)
        (out/(stem+'.stderr')).write_bytes(r.stderr)
        if r.returncode:
            raise Rejected('clang rejected '+filt)
        nodes = parse_stream(r.stdout.decode())
        if filt == 'clpoly::pair_vec_div':
            require_target(nodes)
        if filt == 'clpoly::__pair_vec_div_compression':
            require_compression(nodes)
        inv = inventory(nodes)
        entries.append({'filter':filt,'cache':stem+'.stdout.json',
                        'argv':argv,'exit_code':r.returncode,
                        'ast_sha256':digest(encoded(canonical(nodes))),
                        'raw_sha256':digest(r.stdout),'inventory':inv})
    manifest = {'schema':1,'config':cfg,'dependencies':deps,'entries':entries}
    (out/'candidate.json').write_text(json.dumps(manifest,indent=2)+'\n')
    print('CAPTURED candidate only:',out,'headers/sources',len(deps),'ASTs',len(entries))

def check(bundle, fresh=False, expected=None):
    if expected is not None and digest((bundle/'candidate.json').read_bytes())!=expected:
        raise Rejected('reference manifest pin mismatch')
    m=json.loads((bundle/'candidate.json').read_text())
    cfg=m['config']
    current=config(cfg['clang'],[s[2:] for s in cfg['flags'][2:]])
    if current != cfg:
        raise Rejected('compiler/configuration drift')
    if [e['filter'] for e in m['entries']] != list(FILTERS):
        raise Rejected('required dependency AST set changed')
    for d in m['dependencies']:
        p=Path(d['path'])
        if not p.is_file() or digest(p.read_bytes()) != d['sha256']:
            raise Rejected('source/header drift: '+str(p))
    if fresh:
        import shlex
        dep=subprocess.run([cfg['clang']]+cfg['flags']+['-M',cfg['fixture']],cwd=ROOT,capture_output=True)
        if dep.returncode:
            raise Rejected('fresh dependency extraction failed')
        text=dep.stdout.decode().replace('\\\n','')
        paths=[]
        for name in shlex.split(text.split(':',1)[1]):
            path=Path(name)
            paths.append(str((ROOT/path if not path.is_absolute() else path).resolve()))
        if sorted(set(paths))!=sorted(set(d['path'] for d in m['dependencies'])):
            raise Rejected('fresh include/dependency graph drift')
    for e in m['entries']:
        raw=(bundle/e['cache']).read_bytes()
        if digest(raw)!=e['raw_sha256']:
            raise Rejected('consumed cache bytes drift: '+e['filter'])
        nodes=parse_stream(raw.decode())
        kinds=set(inventory(nodes)['kinds'])
        if kinds-set(e['inventory']['kinds']):
            raise Rejected('unknown construct')
        if e['filter']=='clpoly::pair_vec_div':
            require_target(nodes)
        if e['filter']=='clpoly::__pair_vec_div_compression':
            require_compression(nodes)
        if digest(encoded(canonical(nodes)))!=e['ast_sha256']:
            raise Rejected('AST body/type/callee/reference drift: '+e['filter'])
        if fresh:
            r=subprocess.run(e['argv'],cwd=ROOT,capture_output=True)
            if r.returncode or digest(encoded(canonical(parse_stream(r.stdout.decode()))))!=e['ast_sha256']:
                raise Rejected('fresh compiler output differs from consumed reference: '+e['filter'])
    print('BOUND (syntactic only): source/header/config/cache/body/callee identities match; fresh=',fresh)

def negative_tests(bundle):
    original=json.loads((bundle/'candidate.json').read_text())
    # Each mutated candidate has its raw-cache checksum adjusted: body fingerprints
    # must still reject, so tests do not merely exercise the byte checksum.
    cases=('unknown-kind','callee-change','operator-change','implicit-cast-change',
           'compression-body-change','source-drift','cache-bytes')
    import shutil
    for case in cases:
        with tempfile.TemporaryDirectory(prefix='sparse-binding-negative-') as tmp:
            b=Path(tmp)/'bundle'; shutil.copytree(bundle,b)
            m=copy.deepcopy(original)
            e=next(e for e in m['entries'] if e['filter']==(
                'clpoly::__pair_vec_div_compression' if case=='compression-body-change'
                else 'clpoly::pair_vec_div'))
            if case=='source-drift':
                source=ROOT/'clpoly/basic.hh'
                changed=Path(tmp)/'changed-basic.hh'
                changed.write_bytes(source.read_bytes().replace(b'return false;',b'return true;',1))
                m['dependencies'].append({'path':str(changed),'sha256':digest(source.read_bytes())})
            elif case=='cache-bytes':
                with (b/e['cache']).open('ab') as h: h.write(b' ')
            else:
                nodes=parse_stream((b/e['cache']).read_text())
                mutation_nodes=nodes
                if case=='compression-body-change':
                    selected=[n for n in walk(nodes) if n.get('kind')=='FunctionDecl'
                              and n.get('name')=='__pair_vec_div_compression'
                              and len([c for c in n.get('inner',[]) if c.get('kind')=='ParmVarDecl'])==5
                              and [c.get('type',{}).get('qualType') for c in n.get('inner',[]) if c.get('kind')=='TemplateArgument']==['clpoly::umonomial','clpoly::Zp','clpoly::Zp','clpoly::Zp','clpoly::uless']]
                    if len(selected)!=1:
                        raise Rejected('negative test target compression not unique')
                    mutation_nodes=selected
                for n in walk(mutation_nodes):
                    if case=='compression-body-change' and n.get('kind')=='CXXBoolLiteralExpr' and n.get('value') is False:
                        n['value']=True; break
                    if case=='implicit-cast-change' and n.get('kind')=='ImplicitCastExpr':
                        n['castKind']='UnsupportedCast'; break
                    if case=='unknown-kind' and n.get('kind')=='CompoundStmt':
                        n['kind']='UnsupportedFutureConstruct'; break
                    if case=='callee-change' and n.get('referencedDecl',{}).get('name')=='submul':
                        n['referencedDecl']['name']='unexpected_callee'; break
                    if case=='operator-change' and n.get('opcode')=='++':
                        n['opcode']='--'; break
                else:
                    raise Rejected('negative test did not mutate intended node')
                raw=json.dumps(nodes).encode()
                (b/e['cache']).write_bytes(raw); e['raw_sha256']=digest(raw)
            (b/'candidate.json').write_text(json.dumps(m))
            try: check(b)
            except Rejected as exc: print('REJECTED',case,':',exc)
            else: raise Rejected('negative case accepted: '+case)
    print('PASS: all seven rejection cases')

def main():
    ap=argparse.ArgumentParser(description=__doc__)
    ap.add_argument('action',choices=('capture','check','negative-tests'))
    ap.add_argument('--bundle',type=Path,required=True)
    ap.add_argument('--clang',default='/usr/bin/clang++')
    ap.add_argument('--include',action='append')
    ap.add_argument('--fresh',action='store_true')
    ap.add_argument('--expect-manifest-sha256')
    a=ap.parse_args()
    try:
        if a.action=='capture': capture(a.bundle,a.clang,a.include or DEFAULT_INCLUDES)
        elif a.action=='check':
            if not a.expect_manifest_sha256:
                raise Rejected('check requires externally pinned manifest SHA256')
            check(a.bundle,a.fresh,a.expect_manifest_sha256)
        else: negative_tests(a.bundle)
    except (Rejected, OSError, ValueError, KeyError, subprocess.SubprocessError) as exc:
        print('REJECT:',exc,file=sys.stderr); return 1
    return 0
if __name__=='__main__':
    raise SystemExit(main())
