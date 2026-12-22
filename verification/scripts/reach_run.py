#!/usr/bin/env python3
import pickle,collections,bisect,sys,json
S='/tmp/claude-0/s/113756859373/scratchpad'
g=pickle.load(open(S+'/esgraph.pkl','rb')); h=pickle.load(open(S+'/graph2.pkl','rb'))
offs=g['offs'];names_at=g['names_at'];symoff=g['symoff'];sedges=g['edges']
symdef=h['symdef'];disc=h['disc'];cedges=h['cedges'];sspecial=h['sspecial'];smaps=h['smaps'];fall=h['fall'];mapinfo=h['mapinfo']
import re
KV='/home/user/kor-verify'
SPECIALS=symoff['gSpecials']
def nxt(o):
    i=bisect.bisect_right(offs,o); return offs[i] if i<len(offs) else None
def region(o):
    i=bisect.bisect_right(offs,o)-1; return offs[i]
def cnode(name):
    if name in symdef:
        f,s=symdef[name]; return ('C',f,s) if f.startswith('src/') else ('D',f)
    return ('X',name)
def map_scripts(m):
    j=m['j'];name=m['name'];out=set()
    for k in('object_events','bg_events','coord_events'):
        for e in j.get(k) or []:
            sc=e.get('script')
            if sc and sc in symoff: out.add(sc)
    hdr=open(f'{KV}/data/maps/{name}/header.inc').read()
    for t in re.findall(r'\b\w+_MapScripts\b',hdr):
        if t in symoff: out.add(t)
    return out
def run(extra_maps=(),start='MAP_NEW_BARK_TOWN_PLAYERS_HOUSE_2F_HNS'):
    pred={}
    q=collections.deque()
    def add(n,p):
        if n in pred: return
        if n[0]=='C' and (n[1],n[2]) in disc: return
        pred[n]=p; q.append(n)
    add(('C','src/crt0.o','.text'),None)
    add(('M',start),None)
    for m in extra_maps: add(('M',m),('extra',))
    while q:
        n=q.popleft()
        if n[0] in('C','D'):
            for t in cedges.get(n,()):
                if t[0]=='S': add(('S',region(t[1])),n)
                else: add(t,n)
        elif n[0]=='S':
            o=n[1]
            if o==SPECIALS: continue
            for t in sedges.get(o,()):
                if t[0]=='S': add(t,n)
                else: add(cnode(t[1]),n)
            for sp in sspecial.get(o,()): add(cnode(sp),n)
            for mp in smaps.get(o,()): add(('M',mp),n)
            if o in fall and nxt(o) is not None: add(('S',nxt(o)),n)
        elif n[0]=='M':
            m=mapinfo.get(n[1])
            if not m: continue
            for sc in map_scripts(m): add(('S',symoff[sc]),n)
            j=m['j']
            for w in j.get('warp_events') or []: add(('M',w.get('dest_map')),n)
            for c in j.get('connections') or []: add(('M',c.get('map')),n)
    return pred
def fmt(n):
    if n is None: return 'ROOT'
    if n[0]=='S': return 'S:'+names_at[n[1]][0]
    if n[0]=='M': return 'M:'+(mapinfo[n[1]]['name'] if n[1] in mapinfo else n[1])
    if n[0]=='C': return 'C:'+n[1].replace('src/','')+':'+n[2]
    return ':'.join(map(str,n))
def path(pred,n,maxd=40):
    out=[]
    while n is not None and len(out)<maxd:
        out.append(fmt(n)); n=pred.get(n)
        if n and n[0]=='extra': out.append('EXTRA');break
    return out
if __name__=='__main__':
    pred=run()
    pickle.dump(pred,open(S+'/pred.pkl','wb'))
    c=collections.Counter(n[0] for n in pred); print(c)
    um=[m['name'] for k,m in mapinfo.items() if ('M',k) not in pred]
    print('unreached maps',len(um)); print(' '.join(sorted(um)))
