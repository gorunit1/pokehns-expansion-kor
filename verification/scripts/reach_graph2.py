#!/usr/bin/env python3
"""Combined reachability: C sections (.o relocs, minus linker-discarded) + event script regions + maps (warp BFS).
Writes scratch/reach.pkl with predecessor info for path explanation."""
import re,pickle,collections,json,os,glob
S='/tmp/claude-0/s/113756859373/scratchpad'
KV='/home/user/kor-verify'
g=pickle.load(open(S+'/esgraph.pkl','rb'))
offs=g['offs'];names_at=g['names_at'];symoff=g['symoff'];sedges=g['edges']
# ---------- C symbols
symdef={}        # global name -> (file,section)
localsec=collections.defaultdict(dict) # file -> local sym -> section
rx=re.compile(r'^(\S+)\t([0-9a-f]{8}) (.{7}) (\S+)\t([0-9a-f]+) (?:\.hidden )?(\S+)$')
for l in open(S+'/c.symraw'):
    m=rx.match(l.rstrip('\n'))
    if not m: continue
    f,addr,fl,sec,size,name=m.groups()
    if sec in('*UND*','*ABS*','*COM*'):
        if sec=='*COM*': symdef[name]=(f,'COMMON')
        continue
    if fl[0]=='g' or fl[1]=='w': symdef[name]=(f,sec)
    else: localsec[f][name]=sec
# discards
disc=set()
lines=open('/home/user/kor-artifacts/release/pokehns.map').read().split('\n')
i=lines.index('Discarded input sections'); j=lines.index('Memory Configuration')
cur=None
for l in lines[i+1:j]:
    p=l.split()
    if not p: continue
    if len(p)==1: cur=p[0]; continue
    if len(p)>=4 and p[1].startswith('0x'): sec=p[0]; f=p[3]
    elif len(p)>=3 and p[0].startswith('0x') and cur: sec=cur; f=p[2]
    else: continue
    disc.add((f,sec)); cur=None
print('discarded',len(disc))
cedges=collections.defaultdict(set)
for fn in ('c.rel','d.rel'):
    for l in open(S+'/'+fn):
        f,sec,t=l.rstrip('\n').split('\t')
        t=t.split('+')[0].split('-')[0]
        src=('C',f,sec) if f.startswith('src/') else ('D',f)
        if t in symoff:
            if re.search(r'End$|_END$',t) and len(names_at[symoff[t]])>1: continue  # end-marker alias of next label
            cedges[src].add(('S',symoff[t]))   # exact offset (region start)
        elif t in localsec[f] and not t.startswith('.'):
            cedges[src].add(('C',f,localsec[f][t]) if f.startswith('src/') else ('D',f))
        elif t.startswith('.') :
            cedges[src].add(('C',f,t) if f.startswith('src/') else ('D',f))
        elif t in symdef:
            df,ds=symdef[t]
            cedges[src].add(('C',df,ds) if df.startswith('src/') else ('D',df))
        else:
            cedges[src].add(('X',t))
# ---------- source bodies from .pre (labels, specials, map tokens, fallthrough)
macro_specials=collections.defaultdict(set)
cur=None
for mf in glob.glob(KV+'/asm/macros/*.inc')+glob.glob(KV+'/asm/macros/*/*.inc'):
    for l in open(mf,errors='replace'):
        s=l.split('@')[0].strip()
        m=re.match(r'\.macro\s+(\w+)',s)
        if m: cur=m.group(1); continue
        if s.startswith('.endm'): cur=None; continue
        if cur:
            m=re.match(r'(special|specialvar)\s+(.*)',s)
            if m:
                a=[x.strip() for x in m.group(2).split(',')]
                macro_specials[cur].add(a[-1] if m.group(1)=='specialvar' else a[0])
# nested macros (one level closure)
macro_calls=collections.defaultdict(set); cur=None
for mf in glob.glob(KV+'/asm/macros/*.inc')+glob.glob(KV+'/asm/macros/*/*.inc'):
    for l in open(mf,errors='replace'):
        s=l.split('@')[0].strip()
        m=re.match(r'\.macro\s+(\w+)',s)
        if m: cur=m.group(1); continue
        if s.startswith('.endm'): cur=None; continue
        if cur and s:
            w=s.split()[0]
            macro_calls[cur].add(w)
for _ in range(4):
    for k,v in macro_calls.items():
        for w in list(v):
            if w in macro_specials and w!=k: macro_specials[k]|=macro_specials[w]
body=collections.defaultdict(list)  # label -> statements
order=[]
cur=None;inm=False
labrx=re.compile(r'^([A-Za-z_][A-Za-z0-9_]*)::?\s*(.*)$')
for l in open('/home/user/kor-artifacts/es.flat.s.pre',errors='replace'):
    s=l.strip()
    if s.startswith('.macro'): inm=True; continue
    if s.startswith('.endm'): inm=False; continue
    if inm or not s or s.startswith('@') or s.startswith('#'): continue
    m=labrx.match(s)
    if m and m.group(1) in symoff:
        cur=m.group(1); order.append(cur); s=m.group(2)
        if not s: continue
    if cur: body[cur].append(s)
# aliases: labels at same offset share body -> map to region off
rbody=collections.defaultdict(list)
for lab,b in body.items(): rbody[symoff[lab]]+=b
TERMINAL={'end','return','goto','step_end','.string','.byte','.2byte','.4byte','.align','.include','jump','waitstate_end','.fill','.space','.incbin','releaseall_end'}
sspecial=collections.defaultdict(set); smaps=collections.defaultdict(set); fall=set()
for o,b in rbody.items():
    for s in b:
        st=s.split('@')[0].strip()
        if not st: continue
        w=st.split()[0]
        if w in('special','specialvar'):
            a=[x.strip() for x in st[len(w):].split(',')]
            sspecial[o].add(a[-1] if w=='specialvar' else a[0])
        elif w in macro_specials: sspecial[o]|=macro_specials[w]
        for mm in re.findall(r'\bMAP_[A-Z0-9_]+\b',st):
            if w.startswith('warp') or w in('setdynamicwarp','setescapewarp','setdivewarp','setholewarp','setrespawn'): smaps[o].add(mm)
    last=[s.split('@')[0].strip() for s in b if s.split('@')[0].strip()]
    if last:
        w=last[-1].split()[0]
        if w not in TERMINAL and not w.startswith('.'): fall.add(o)
import bisect
def nxt(o):
    i=bisect.bisect_right(offs,o)
    return offs[i] if i<len(offs) else None
# ---------- maps
groups=json.load(open(KV+'/data/maps/map_groups.json'))
built=[m for k in groups['group_order'] if k.endswith('_Hns') for m in groups[k]]
mapinfo={}
for m in built:
    j=json.load(open(f'{KV}/data/maps/{m}/map.json'))
    mapinfo[j['id']]=dict(name=m,j=j)
print('built maps',len(built),len(mapinfo))
def map_scripts(j,name):
    out=set()
    for k in('object_events','bg_events','coord_events'):
        for e in j.get(k) or []:
            sc=e.get('script')
            if sc and sc in symoff: out.add(sc)
    hdr=open(f'{KV}/data/maps/{name}/header.inc').read()
    for t in re.findall(r'\b\w+_MapScripts\b',hdr):
        if t in symoff: out.add(t)
    return out
def map_links(j):
    out=set()
    for w in j.get('warp_events') or []: out.add(w.get('dest_map'))
    for c in j.get('connections') or []: out.add(c.get('map'))
    return out
pickle.dump(dict(symdef=symdef,disc=disc,cedges=dict(cedges),sspecial=dict(sspecial),smaps=dict(smaps),fall=fall,mapinfo=mapinfo,body=dict(body),rbody=dict(rbody),order=order),open(S+'/graph2.pkl','wb'))
