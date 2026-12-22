#!/usr/bin/env python3
"""Classify every row of out/script_english_reachable.tsv into A-F.
Inputs: scratch graph (reach_graph*.py, reach_run.py), manual rules below (evidence gathered by tracing; see out/agent_script_reach.md)."""
import sys,csv,re,pickle,json,collections
sys.path.insert(0,'/home/user/pokehns-expansion-kor/verification/scripts')
import reach_run as R
S=R.S
OUT='/home/user/pokehns-expansion-kor/verification/out'
pred=pickle.load(open(S+'/pred.pkl','rb'))
debug_only=set(open(S+'/debug_only.txt').read().split())
rows=list(csv.DictReader(open(OUT+'/script_english_reachable.tsv'),delimiter='\t',quoting=csv.QUOTE_NONE))
full={}
for l in open(OUT+'/script_texts.jsonl'):
    d=json.loads(l); full[d['label']]=d
# reverse refs for auto evidence
rev=collections.defaultdict(set)
for o,ts in R.sedges.items():
    for t in ts:
        if t[0]=='S': rev[t].add(('S',o))
for n,ts in R.cedges.items():
    for t in ts:
        if t[0]=='S': rev[('S',R.region(t[1]))].add(n)
def auto_unreach_evidence(lab):
    n=('S',R.symoff[lab]); seen=set(); chain=[]
    for _ in range(4):
        refs=[r for r in rev.get(n,()) if r not in seen]
        if not refs: chain.append('호출자 없음'); break
        r=sorted(refs,key=str)[0]; seen.add(r)
        if r[0]=='C':
            st='링커 폐기(--gc-sections)' if (r[1],r[2]) in R.disc else ('C측 미도달' if r not in pred else '도달')
            chain.append(R.fmt(r)+'['+st+']'); 
            if st!='도달': break
        else: chain.append(R.fmt(r))
        n=r
    return '정적 참조 그래프상 도달 불가: '+' <- '.join(chain)
def reach_path(lab):
    n=('S',R.symoff[lab])
    if n not in pred: return ''
    return ' <- '.join(R.path(pred,n)[1:5])
INTENT={'PC','HP','PP','BP','ID','Lv.','Lv','DJ','VS','VIP','GS','CD','DNA','km','TV','SELECT','START','OK','TM','HM','EV','IV'}
def latin_tokens(t):
    t2=re.sub(r'\{[^}]*\}','',t); t2=re.sub(r'\\[nlp]',' ',t2)
    return sorted(set(re.findall(r"[A-Za-zé][A-Za-zé'.]*",t2)))
# ---------------- manual rules: (kind, pattern, cat, evidence, entry, conf) ; kind 'L' label regex, 'F' file regex
RULES=[]
def rule(kind,pat,cat,ev,entry,conf='확정'): RULES.append((kind,re.compile(pat),cat,ev,entry,conf))
exec(open('/home/user/pokehns-expansion-kor/verification/scripts/classify_rules.py').read())
out=[];pending=[]
for r in rows:
    lab=r['label']; f=r['file']; n=('S',R.symoff[lab]); reach=n in pred
    cat=None
    for kind,rx,c,ev,entry,conf in RULES:
        if kind=='L' and rx.search(lab):
            cat,evid,ent,cf=c,ev,entry,conf; break
    if cat is None and r['class']=='MIXED':
        toks=latin_tokens(full[lab]['text'])
        if all(t in INTENT for t in toks):
            if reach:
                cat,evid,ent,cf='E','한글 문장 내 관용 영문 표기만 포함('+','.join(toks)+'); 정적 그래프상 도달(분기 조건 개별 추적은 생략 — 영문 부분이 의도적 표기라 판정 불변)',reach_path(lab),'확정'
            else:
                cat,evid,ent,cf='E','관용 영문 표기만 포함('+','.join(toks)+'); '+auto_unreach_evidence(lab),'','확정'
    if cat is None:
        for kind,rx,c,ev,entry,conf in RULES:
            if kind=='F' and rx.search(f):
                cat,evid,ent,cf=c,ev,entry,conf; break
    if cat is None and lab in debug_only:
        cat,evid,ent,cf='D','debug.o(디버그 메뉴 R+START) 경유 참조를 제거하면 도달 불가',reach_path(lab),'확정'
    if cat is None and not reach:
        cat,evid,ent,cf='C',auto_unreach_evidence(lab),'','확정'
    if cat is None:
        pending.append(r); cat,evid,ent,cf='F','미분류',reach_path(lab),'추정'
    out.append((lab,f,r['line'],cat,evid,ent,cf,r['class']))
w=csv.writer(open(OUT+'/script_english_classified.tsv','w'),delimiter='\t',quoting=csv.QUOTE_NONE,escapechar='\\')
w.writerow(['label','file','line','category','condition_evidence','entry_point','confidence','class'])
for o in out: w.writerow([str(x).replace('\t',' ') for x in o])
c=collections.Counter(o[3] for o in out)
print(len(rows),len(out),dict(sorted(c.items())))
print('pending',len(pending))
if '-p' in sys.argv:
    for r in pending: print(r['class'],r['file'].replace('data/',''),r['label'],'|',reach_path(r['label'])[:150],'|',r['text'][:70])
