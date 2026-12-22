#!/usr/bin/env python3
"""Map connectivity (warps + connections + script warps) among built maps. agent C."""
import json,re,os,sys,collections,subprocess
repo='/home/user/kor-verify'
hdr=open(repo+'/data/maps/events.inc').read()
dirs=re.findall(r'data/maps/([^/]+)/events\.inc',hdr)
id2dir={}; g=collections.defaultdict(set); why={}
maps={}
for d in dirs:
    j=json.load(open(f'{repo}/data/maps/{d}/map.json')); maps[d]=j; id2dir[j['id']]=d
for d,j in maps.items():
    for w in j.get('warp_events',[]) or []:
        t=w.get('dest_map');
        if t in id2dir: g[d].add(id2dir[t]); why[(d,id2dir[t])]='warp'
    for c in j.get('connections') or []:
        t=c.get('map')
        if t in id2dir: g[d].add(id2dir[t]); why[(d,id2dir[t])]='conn'
# script warps: per map script file, MAP_ constants mentioned in warp-ish commands
for d in dirs:
    p=f'{repo}/data/maps/{d}/scripts.inc'
    if os.path.exists(p):
        for m in re.finditer(r'^\s*(warp\w*|setwarp|setdynamicwarp|setescapewarp|setdivewarp|setholewarp)\s+(MAP_\w+)',open(p,errors='replace').read(),re.M):
            if m.group(2) in id2dir: g[d].add(id2dir[m.group(2)]); why[(d,id2dir[m.group(2)])]='script:'+m.group(1)
start='NewBarkTown_PlayersHouse_2F_hns'
seen={start:None}; q=[start]
while q:
    n=q.pop(0)
    for t in g[n]:
        if t not in seen: seen[t]=n; q.append(t)
def path(t):
    o=[]
    while t: o.append(t); t=seen.get(t)
    return ' <- '.join(o[:8])
if len(sys.argv)>1:
    for a in sys.argv[1:]:
        for d in dirs:
            if re.search(a,d): print(d, 'REACH' if d in seen else 'UNREACH', path(d) if d in seen else '')
else:
    un=[d for d in dirs if d not in seen]
    print(len(dirs),len(seen),'unreached:',len(un)); print(' '.join(un))
