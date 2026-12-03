#!/usr/bin/env python3
"""Read-only historical evidence verification; no benchmark/build execution.
Stdlib only. Paths resolve independently of cwd. --source-root selects archive checkout.
"""
import argparse, csv, gzip, hashlib, io, json, os, pathlib, re, statistics, subprocess, tempfile
HERE = pathlib.Path(__file__).resolve().parent
ROOT = HERE.parents[3]
VERSIONS = ('presafety', 'safetynet', 'repaired')
FAMILIES = {'quadratic': '首一二次因子', 'nonmonic': '非首一二次因子', 'hard': '两个高次真因子'}
PHASES = ('hensel', 'lll', 'inner_zass', 'outer_zass')
def sha(b): return hashlib.sha256(b).hexdigest()
def dump(x): return json.dumps(x, ensure_ascii=False, sort_keys=True, indent=2)+'\n'
def table(head, rows):
    return '| '+' | '.join(head)+' |\n|'+ '|'.join(['---']*len(head))+'|\n'+''.join('| '+' | '.join(map(str,row))+' |\n' for row in rows)
def fmt(v): return '—' if v is None else f'{v:.3f}'
def tex(s):
    return ''.join({'_': r'\_', '%': r'\%', '&': r'\&', '#': r'\#', '{': r'\{', '}': r'\}', '\\': r'\textbackslash{}'}.get(c,c) for c in str(s))
def csvtext(rows):
    stream=io.StringIO(newline=''); w=csv.DictWriter(stream,fieldnames=list(rows[0])); w.writeheader(); w.writerows(rows); return stream.getvalue()
def default_source():
    if (ROOT/'docs/test-reports/vanhoeij-final-evidence').exists(): return ROOT
    common=subprocess.check_output(['git','rev-parse','--path-format=absolute','--git-common-dir'],cwd=ROOT,text=True).strip()
    return pathlib.Path(common).parent

def generate(source):
    ev=source/'docs/test-reports/vanhoeij-final-evidence'
    checks=[]
    def check(name, ok, detail=''):
        checks.append({'check':name,'passed':bool(ok),'detail':detail})
    hashes=json.loads((ev/'sha256.json').read_text()); index=[]; texts={}
    for name, expected in hashes.items():
        p=ev/name; b=p.read_bytes() if p.exists() else None
        actual=sha(b) if b is not None else None
        check('sha256:'+name,actual==expected)
        entry={'path':'docs/test-reports/vanhoeij-final-evidence/'+name,'expected_sha256':expected,'actual_sha256':actual,'bytes':len(b) if b is not None else None}
        if b is not None:
            decoded=gzip.decompress(b) if name.endswith('.gz') else b
            entry.update(decoded_sha256=sha(decoded),decoded_lines=len(decoded.splitlines()))
            texts[name]=decoded.decode('utf-8',errors='replace')
        index.append(entry)
    # Missing archive files fail closed; do not fabricate missing data.
    if not all(c['passed'] for c in checks):
        return {'verification.json':dump({'checks':checks,'index':index})},False
    results=json.loads(texts['results.json']); manifest=json.loads(texts['manifest.json']); build=json.loads(texts['build-manifest.json']); context=json.loads(texts['run-context.json'])
    extras=['docs/research/cav-2027/methodology-brief.html','docs/research/cav-2027/evaluation-plan.typ','docs/test-reports/vanhoeij-three-version-performance.md','docs/test-reports/vanhoeij-flint-reference.md','test/prepare_vanhoeij_benchmark.py','test/run_vanhoeij_benchmark.py','test/bench_vanhoeij_certificate.cc','docs/fixes/vanhoeij-fix-lattice-certificate.md']
    frozen={e['path']:e['actual_sha256'] for e in index}; frozen['docs/test-reports/vanhoeij-final-evidence/sha256.json']=sha((ev/'sha256.json').read_bytes())
    for rel in extras: frozen[rel]=sha((source/rel).read_bytes()) if (source/rel).exists() else None
    check('benchmark source hash', frozen['test/bench_vanhoeij_certificate.cc']==context['benchmark_source_sha256'])
    artifacts=[]
    for v in VERSIONS:
        cmd=build[v]['command']; check(v+':compiler flags',all(f in cmd for f in ['-std=c++17','-O2','-DCLPOLY_PROFILE','-DCLPOLY_PHASE_BENCH','-DCLPOLY_FLINT_REFERENCE']))
        check(v+':certificate flag',('-DCLPOLY_CERTIFICATE_BENCH' in cmd)==(v=='repaired'))
        revision=context['repaired_commit'] if v=='repaired' else manifest[v]['revision']
        try:
            b=subprocess.check_output(['git','show',revision+':clpoly/polynomial_factorize_univar.hh'],cwd=source,stderr=subprocess.DEVNULL)
            actual=sha(b)
        except subprocess.CalledProcessError: actual=None
        artifacts.append({'version':v,'artifact':'commit header','available':actual is not None,'matches_manifest':actual==manifest[v]['source_header_sha256'],'revision':revision})
        if actual is not None: check(v+':commit header',actual==manifest[v]['source_header_sha256'])
        for rel,key in [('clpoly/polynomial_factorize_univar.hh','instrumented_header_sha256'),('benchmark','binary_sha256')]:
            p=source/'_build/vanhoeij-benchmark'/v/rel
            actual=sha(p.read_bytes()) if p.exists() else None
            expected=(manifest[v] if key.startswith('instrumented') else build[v])[key]
            artifacts.append({'version':v,'artifact':str(p),'available':actual is not None,'expected_sha256':expected,'actual_sha256':actual,'matches_manifest':actual==expected if actual else None})
            if actual is not None: check(v+':'+rel,actual==expected)
    samples=[]; combos=[]
    for j,record in enumerate(results):
        mode,v,r=record['mode'],record['version'],record['r']; name=f'{mode}-{v}-r{r}.log'; lines=texts[name].splitlines()
        parsed={}; phase={}; refs={}; cert={}; current=None
        for lineno,line in enumerate(lines,1):
            m=re.fullmatch(r'r=(\d+) repeat=(\d+) ms=([\d.]+)',line)
            if m:
                rr,i,ms=m.groups(); i=int(i); check(name+f':unique sample {i}',i not in parsed and int(rr)==r); parsed[i]=(float(ms),lineno);current=i
            m=re.fullmatch(r'phases r=(\d+) repeat=(\d+) (.+)',line)
            if m: phase[int(m[2])]=({k:int(val) for k,val in re.findall(r'(\w+)=(\d+)',m[3])},lineno)
            if line.startswith('certified='): cert[current]=({k:int(val) for k,val in re.findall(r'(\w+)=(\d+)',line)},lineno)
            m=re.fullmatch(r'flint=3.1.2 r=(\d+) repeat=(\d+) ms=([\d.]+) factors=(\d+)',line)
            if m: refs[int(m[2])]=(float(m[3]),int(m[4]),lineno)
        ids=sorted(parsed); n=len(ids)
        check(name+':repeat sequence',ids==list(range(n)) and n<=3)
        check(name+':JSON times', [parsed[i][0] for i in ids]==record['samples_ms'])
        check(name+':JSON phases',[phase.get(i,({},0))[0] for i in ids]==record['phases'])
        check(name+':JSON FLINT',[refs[i][0] for i in ids if i in refs]==record['flint_samples_ms'])
        check(name+':FLINT coverage',set(refs)==set(parsed)==set(phase))
        if v=='repaired': check(name+':certificate coverage',set(cert)==set(parsed))
        check(name+':timeout condition',record['timeout_seconds']==300 and ((record['status']=='passed' and n==3) or (record['status']=='timeout' and n<3)))
        check(name+':runner status',f'Finished {mode} {v} r={r}: {record["status"]}, {n} validated samples' in texts['benchmark-run.log'])
        median=statistics.median([parsed[i][0] for i in ids]) if n==3 else None
        check(name+':JSON median',median==record['median_ms'])
        for i in range(3):
            # For a timed-out process, only the first absent repeat was started.
            state='completed' if i in parsed else ('censored_in_progress' if i==n else 'not_started_after_timeout')
            p,pl=phase.get(i,({},None)); c,cl=cert.get(i,({},None)); ref=refs.get(i)
            row={'version':v,'family':mode,'r':r,'repeat':i,'state':state,'total_ms':parsed[i][0] if i in parsed else None,'flint_ms':ref[0] if ref else None,'flint_factors':ref[1] if ref else None,'known_factor_check':'passed_before_timing_line' if i in parsed else 'unobserved','flint_check':'passed_before_flint_line' if ref else 'unobserved','certified':c.get('certified'),'profile_fallback':c.get('fallback'),'lifts':c.get('lifts'),'profile_lll':c.get('lll'),'columns':c.get('columns')}
            for ph in PHASES:
                row[ph+'_ns']=p.get(ph+'_ns');row[ph+'_calls']=p.get(ph+'_calls')
            row.update(source_log=name, timing_line=parsed[i][1] if i in parsed else None,phase_line=pl,certificate_line=cl,flint_line=ref[2] if ref else None,json_pointer=f'/'+str(j),json_sample_index=i if i in parsed else None)
            samples.append(row)
            if i in parsed:
                check(name+f':factor count {i}',ref is not None and ref[1]==(2 if mode=='hard' else r//2))
                if c: check(name+f':certificate path {i}',c['certified']==1 and c['fallback']==0 and c['lll']==p['lll_calls'] and c['lifts']==p['hensel_calls'])
        combo={'version':v,'family':mode,'r':r,'completed_n':n,'planned_n':3,'status':record['status'],'missing_n':3-n,'total_median_ms':median,'flint_median_ms':statistics.median([refs[i][0] for i in ids]) if n==3 else None,'process_elapsed_seconds':record['elapsed_seconds'],'timeout_seconds_per_combination':record['timeout_seconds'],'source_log':name,'json_pointer':f'/{j}'}
        for ph in PHASES: combo[ph+'_median_ms']=statistics.median([phase[i][0][ph+'_ns']/1e6 for i in ids]) if n==3 else None
        combos.append(combo)
    check('combination keys',len(combos)==18 and len({(c['family'],c['version'],c['r']) for c in combos})==18)
    versions=[]
    for v in VERSIONS:
        ss=[s for s in samples if s['version']==v and s['state']=='completed']; cc=[c for c in combos if c['version']==v]
        versions.append({'version':v,'revision':context['repaired_commit'] if v=='repaired' else manifest[v]['revision'],'combinations':len(cc),'completed_samples':len(ss),'timeout_combinations':sum(c['status']=='timeout' for c in cc),'three_sample_combinations':sum(c['completed_n']==3 for c in cc),'known_factor_passed':sum(s['known_factor_check'].startswith('passed') for s in ss),'flint_passed':sum(s['flint_check'].startswith('passed') for s in ss),'certificate_observed_n':sum(s['certified'] is not None for s in ss),'certificate_total':sum(s['certified'] for s in ss) if all(s['certified'] is not None for s in ss) else None,**{ph+'_calls_total':sum(s[ph+'_calls'] for s in ss) if all(s[ph+'_calls'] is not None for s in ss) else None for ph in PHASES}})
    mainrows=[[v['version'],v['completed_samples'],v['timeout_combinations'],f"{v['known_factor_passed']}/{v['flint_passed']}",v['certificate_total'] if v['certificate_total'] is not None else '未观测',v['lll_calls_total'],v['inner_zass_calls_total'],v['outer_zass_calls_total']] for v in versions]
    totalrows=[]
    for mode in FAMILIES:
        for r in [24,32]:
            row=[FAMILIES[mode],r]
            for v in VERSIONS:
                c=next(c for c in combos if (c['version'],c['family'],c['r'])==(v,mode,r)); row.extend([fmt(c['total_median_ms']),c['completed_n'],fmt(c['flint_median_ms'])])
            totalrows.append(row)
    stagerows=[[FAMILIES[c['family']],c['r'],c['version'],c['completed_n']]+[fmt(c[p+'_median_ms']) for p in PHASES] for c in combos]
    heads=[['版本','完成样本','超时组合','已知因子/FLINT通过','完整证书总数','LLL总调用','内部回退总调用','外部回退总调用'],['输入族','r']+[v+s for v in VERSIONS for s in (' ms',' n',' FLINT ms')],['输入族','r','版本','n','Hensel ms','LLL ms','内部 Zass ms','外部 Zass ms']]
    tables='\n\n'.join('## '+title+'\n\n'+table(h,rows) for title,h,rows in zip(['主表（总调用仅计已完成样本）','逐输入总时间（仅 n=3 的中位数）','阶段时间（仅 n=3 的各阶段独立中位数）'],heads,[mainrows,totalrows,stagerows]))
    latex='\n\n'.join('% '+title+'\n\\begin{tabular}{'+'l'*len(h)+'}\n'+' & '.join(map(tex,h))+r' \\'+'\n\\hline\n'+''.join(' & '.join(map(tex,row))+r' \\'+'\n' for row in rows)+'\\end{tabular}\n' for title,h,rows in zip(['Main','Total (ms)','Phases (ms)'],heads,[mainrows,totalrows,stagerows]))
    # Compare every historical report time cell, including rounded phase medians.
    old=(source/extras[2]).read_text(); comparisons=[]
    for line in old.splitlines():
        cells=[s.strip() for s in line.strip('|').split('|')]
        if len(cells) not in (5,7) or cells[0] not in FAMILIES.values() or not cells[1].isdigit(): continue
        mode=next(k for k,val in FAMILIES.items() if val==cells[0]);r=int(cells[1])
        if len(cells)==5:
            for v,cell in zip(VERSIONS,cells[2:]):
                c=next(c for c in combos if (c['family'],c['r'],c['version'])==(mode,r,v)); actual=c['total_median_ms']
                ok=abs(actual-float(cell))<=0.000501 if actual is not None else '限时' in cell
                comparisons.append({'claim':f'total {mode} {r} {v}','reported':cell,'recomputed':actual,'matches':ok})
        else:
            v={'safety net 前':'presafety','原 PR safety net':'safetynet','修复版':'repaired'}[cells[2]]
            c=next(c for c in combos if (c['family'],c['r'],c['version'])==(mode,r,v))
            for ph,cell in zip(PHASES,cells[3:]):
                actual=c[ph+'_median_ms']; ok=cell=='—' if actual is None else abs(actual-float(cell))<=0.000501
                comparisons.append({'claim':f'{ph} {mode} {r} {v}','reported':cell,'recomputed':actual,'matches':ok})
    # Brief page 3 rows: counts and per-sample fallback, not sums.
    brief=(source/extras[0]).read_text()
    for short,v in zip(['eb45ca48','428a27fe','2673cbe3'],versions):
        line=next(l for l in brief.splitlines() if '<tr>' in l and short in l)
        values=list(map(int,re.findall(r'class="num">(\d+)',line)))
        ss=[s for s in samples if s['version']==v['version'] and s['state']=='completed']
        actual=[v['completed_samples'],v['timeout_combinations'],ss[0]['inner_zass_calls'],ss[0]['outer_zass_calls']]
        comparisons.append({'claim':'brief '+v['version'],'reported':values,'recomputed':actual,'matches':values==actual and len({(s['inner_zass_calls'],s['outer_zass_calls']) for s in ss})==1})
    for x in comparisons: check('report comparison:'+x['claim'],x['matches'])
    summary={'scope':'Historical archive dated 2026-10-16; not a new performance experiment','source_root':str(source),'versions':versions,'planned_samples':len(samples),'completed_samples':sum(v['completed_samples'] for v in versions),'combinations':combos,'source_manifest':manifest,'build_manifest':build,'run_context':context,'artifact_availability':artifacts,'comparisons':comparisons,'historical_audits':json.loads(texts['audits.json'])}
    index_md='# 完整原始证据索引（只读来源）\n\n'+table(['原文件','字节数','SHA-256 核验','解压后行数'], [[f"[{pathlib.Path(e['path']).name}]({os.path.relpath(source/e['path'],HERE)})",e['bytes'], '一致' if e['actual_sha256']==e['expected_sha256'] else '不一致', e['decoded_lines']] for e in index])+'\n清单自身与辅助报告/脚本哈希见 [source-hashes.json](source-hashes.json)。.gz 哈希首先对压缩原字节核验，另列解压内容哈希；解压成功不等于本轮重新证明/测试。\n'
    files={'evidence-index.md':index_md,'summary.json':dump(summary),'samples.csv':csvtext(samples),'combinations.csv':csvtext(combos),'tables.md':tables+'\n','tables.tex':latex,'source-hashes.json':dump(frozen),'evidence-index.json':dump(index),'verification.json':dump({'checks':checks,'passed':all(c['passed'] for c in checks),'archive_files':len(index),'report_cells_compared':len(comparisons)})}
    return files,all(c['passed'] for c in checks)

def main():
    parser=argparse.ArgumentParser(description=__doc__);parser.add_argument('--source-root',type=pathlib.Path,default=None);parser.add_argument('--output-dir',type=pathlib.Path,default=HERE);parser.add_argument('--self-check',action='store_true');args=parser.parse_args()
    source=(args.source_root or default_source()).resolve();out=args.output_dir.resolve();ev=source/'docs/test-reports/vanhoeij-final-evidence'
    if out==ev or ev in out.parents: parser.error('output must not be inside original archive')
    files,ok=generate(source);out.mkdir(parents=True,exist_ok=True)
    for name,value in files.items(): (out/name).write_bytes(value.encode())
    if args.self_check:
        again,ok2=generate(source)
        with tempfile.TemporaryDirectory() as tmp:
            for name,value in again.items(): (pathlib.Path(tmp)/name).write_bytes(value.encode())
            identical=set(files)==set(again) and all((out/n).read_bytes()==(pathlib.Path(tmp)/n).read_bytes() for n in files)
        (out/'self-check.json').write_text(dump({'method':'regenerate from source into temporary directory; compare every generated byte','identical':identical,'generated_files':{n:sha(v.encode()) for n,v in sorted(files.items())}}))
        ok=ok and ok2 and identical
    print(dump({'source_root':str(source),'output_dir':str(out),'verification_passed':ok,'generated_files':sorted(files)}),end='')
    return 0 if ok else 1
if __name__=='__main__': raise SystemExit(main())
