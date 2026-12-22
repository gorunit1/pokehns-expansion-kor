"""For a given src file, list strings.c (and other extern) text identifiers it references with NORMAL widths. usage: refs.py file minw"""
import sys,re; sys.path.insert(0,'tools')
from agent_ui_lib import *
rows=load()
byid=collections.defaultdict(list)
for r in rows:
    if r['ident']: byid[r['ident']].append(r)
def refs(f,minw=0,font='NORMAL'):
    src=open(REPO+'/'+f,encoding='utf-8').read()
    ids=set(re.findall(r'\b(g(?:Text|String|Menu|PCText|Other|Start|Daycare|Trick|Easy|BerryCrush|Union|Trade|Frontier|Contest|Battle)\w*|s(?:Text|String)_\w+)\b',src))
    res=[]
    for i in ids:
        for r in byid.get(i,[]):
            if r['ident'].startswith('s') and r['file']!=f: continue
            w,n,_=W(r['s'],font); res.append((w,n,i,r['file'],r['line'],r['s']))
    res.sort(key=lambda x:-x[0])
    return [x for x in res if x[0]>=minw], len(res)
if __name__=='__main__':
    f=sys.argv[1]; res,n=refs(f,int(sys.argv[2]),sys.argv[4] if len(sys.argv)>4 else 'NORMAL')
    print(f'== {f}: {n} referenced strings, showing >= {sys.argv[2]}')
    for w,nl,i,ff,l,s in res[:int(sys.argv[3]) if len(sys.argv)>3 else 12]: print(f'  {w}\t{nl}\t{i}\t{ff}:{l}\t{s[:80]!r}')
