#!/usr/bin/env python3
"""Build combined reference graph (event_scripts.o relocs + map_events.o + C .o relocs + linker discards).
Outputs pickle with: regions, edges (script label -> targets), c edges, discarded sections."""
import re,struct,bisect,pickle,sys,collections,os
S='/tmp/claude-0/s/113756859373/scratchpad'
# --- event script symbols
syms=[]
und=set()
for l in open(S+'/es.nm'):
    p=l.split()
    if len(p)==3 and p[1] in 'dDrR':
        syms.append((int(p[0],16),p[2]))
    elif len(p)==2 and p[0]=='U': und.add(p[1])
syms.sort()
offs=sorted(set(o for o,_ in syms))
names_at=collections.defaultdict(list)
for o,n in syms: names_at[o].append(n)
symoff={n:o for o,n in syms}
data=open(S+'/es.bin','rb').read()
def region(off):
    i=bisect.bisect_right(offs,off)-1
    return offs[i] if i>=0 else None
edges=collections.defaultdict(set)   # region off -> set of ('S',off)|('C',name)
for l in open(S+'/es.rel'):
    p=l.split()
    if len(p)!=3 or p[1]!='R_ARM_ABS32': continue
    off=int(p[0],16); t=p[2]
    r=region(off)
    if t=='script_data':
        add=struct.unpack_from('<I',data,off)[0]
        edges[r].add(('S',region(add)))
    elif t in symoff:
        add=struct.unpack_from('<I',data,off)[0]
        edges[r].add(('S',region(symoff[t]+add)))
    else:
        edges[r].add(('C',t))
pickle.dump(dict(offs=offs,names_at=dict(names_at),symoff=symoff,edges=dict(edges)),open(S+'/esgraph.pkl','wb'))
print(len(offs),'regions',sum(len(v) for v in edges.values()),'edges')
