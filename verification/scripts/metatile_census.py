#!/usr/bin/env python3
"""Count metatile behaviors actually placed in the 544 built HnS map layouts."""
import json,re,struct,collections,os,glob
KV='/home/user/kor-verify'; os.chdir(KV)
hdr=open('src/data/tilesets/headers.h').read()
ts={}
for m in re.finditer(r'const struct Tileset (\w+) =\s*\{(.*?)\};',hdr,re.S):
    a=re.search(r'\.metatileAttributes = (\w+)',m.group(2)); ts[m.group(1)]=a.group(1) if a else None
mt=open('src/data/tilesets/metatiles.h').read()
attrpath={m.group(1):m.group(2) for m in re.finditer(r'(gMetatileAttributes_\w+)\[\]\s*=\s*INCBIN_U(?:16|32)\("([^"]+)"\)',mt)}
beh=[]
for l in open('include/constants/metatile_behaviors.h'):
    m=re.match(r'\s+(MB_\w+),',l)
    if m: beh.append(m.group(1))
lay={l['id']:l for l in json.load(open('data/layouts/layouts.json'))['layouts'] if 'id' in l}
groups=json.load(open('data/maps/map_groups.json'))
built=[m for k in groups['group_order'] if k.endswith('_Hns') for m in groups[k]]
def attrs(t):
    p=attrpath.get(ts.get(t)); 
    if not p: return None
    d=open(p,'rb').read(); return struct.unpack('<%dH'%(len(d)//2),d)
res=collections.defaultdict(set)
for m in built:
    j=json.load(open(f'data/maps/{m}/map.json')); L=lay[j['layout']]
    pa=attrs(L['primary_tileset']); sa=attrs(L['secondary_tileset'])
    bd=open(L['blockdata_filepath'],'rb').read()
    for (v,) in struct.iter_unpack('<H',bd):
        mid=v&0x3FF
        if mid<640: a=pa[mid] if pa and mid<len(pa) else None
        else: a=sa[mid-640] if sa and mid-640<len(sa) else None
        if a is None: continue
        b=a&0xFF
        res[beh[b] if b<len(beh) else hex(b)].add(m)
json.dump({k:sorted(v) for k,v in res.items()},open('/home/user/pokehns-expansion-kor/verification/out/metatile_behavior_census.json','w'),indent=0)
for k in sorted(res,key=lambda k:-len(res[k])): print(len(res[k]),k,sorted(res[k])[:3])
# ---- positions not covered by bg_events for behaviors of interest
import sys
INTEREST=sys.argv[1:] 
if INTEREST:
    for m in built:
        j=json.load(open(f'data/maps/{m}/map.json')); L=lay[j['layout']]
        pa=attrs(L['primary_tileset']); sa=attrs(L['secondary_tileset'])
        bd=open(L['blockdata_filepath'],'rb').read(); W=L['width']
        bg={(e['x'],e['y']) for e in j.get('bg_events') or []}
        ob={(e['x'],e['y']) for e in j.get('object_events') or []}
        for i,(v,) in enumerate(struct.iter_unpack('<H',bd)):
            mid=v&0x3FF
            a=(pa[mid] if pa and mid<len(pa) else None) if mid<640 else (sa[mid-640] if sa and mid-640<len(sa) else None)
            if a is None: continue
            b=a&0xFF; name=beh[b] if b<len(beh) else hex(b)
            if name in INTEREST:
                x,y=i%W,i//W
                print(name,m,(x,y),'BG' if (x,y) in bg else ('OBJ' if (x,y) in ob else 'free'))
