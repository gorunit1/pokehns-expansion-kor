#!/usr/bin/env python3
"""who.py LABEL... : list referrers (script regions / C sections) of a script label or C symbol, with static reach status + path"""
import sys,pickle,collections
sys.path.insert(0,'/home/user/pokehns-expansion-kor/verification/scripts')
from reach_run import *
pred=pickle.load(open(S+'/pred.pkl','rb'))
rev=collections.defaultdict(set)
for o,ts in sedges.items():
    for t in ts:
        rev[t if t[0]=='S' else cnode(t[1])].add(('S',o))
for o,sp in sspecial.items():
    for s in sp: rev[cnode(s)].add(('S',o))
for n,ts in cedges.items():
    for t in ts:
        rev[('S',region(t[1])) if t[0]=='S' else t].add(n)
mrev=collections.defaultdict(set)
for k,m in mapinfo.items():
    for sc in map_scripts(m): mrev[('S',symoff[sc])].add(('M',k))
depth=int(sys.argv[1]) if sys.argv[1].isdigit() else 1
def show(n,d,ind=''):
    refs=list(rev.get(n,()))+list(mrev.get(n,()))
    for r in sorted(refs,key=str)[:25]:
        if r[0]=='C' and (r[1],r[2]) in disc: st='DISCARDED'
        else: st='reach' if r in pred else 'UNREACH'
        print(ind+'  <- '+fmt(r),'['+st+']', (' via '+' <- '.join(path(pred,r)[1:5])) if st=='reach' and d==1 else '')
        if d>1 and st!='reach': show(r,d-1,ind+'    ')
    if not refs: print(ind+'  (no referrers)')
for a in sys.argv[1:]:
    if a.isdigit(): continue
    if a in symoff: n=('S',region(symoff[a]))
    else: n=cnode(a)
    print(a,fmt(n),'reach' if n in pred else 'UNREACH')
    show(n,depth)
