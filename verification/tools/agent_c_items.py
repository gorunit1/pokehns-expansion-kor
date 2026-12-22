#!/usr/bin/env python3
"""Agent C: obtainability evidence for ITEM_ ids whose description is still English.
Sources: reachable/unreachable script blocks (es.flat.s), randomizer item whitelist, C tables
(pickup, species held items, trainer parties, misc src). Read-only; prints TSV."""
import sys,csv,re,glob,subprocess,collections
sys.path.insert(0,'/home/user/pokehns-expansion-kor/verification/tools')
from agent_c_keymap import keymap
import agent_c_sgraph as g
V='/home/user/kor-verify/'
it=keymap(V+'src/data/items.h')
rows=[r for r in csv.reader(open('/home/user/pokehns-expansion-kor/verification/out/c_english_kept_supplement.tsv',encoding='utf-8'),delimiter='\t',quoting=csv.QUOTE_NONE)]
ids=[]
for r in rows:
    if r[2].endswith('data/items.h') and r[1]=='ENG':
        ids.append((it(int(r[3])),r[3]))
sr=collections.defaultdict(list); su=collections.defaultdict(int)
for lab,ls in g.blocks.items():
    seen=set()
    for s in ls:
        for t in re.findall(r'\bITEM_[A-Z0-9_]+\b',s): seen.add(t)
    for t in seen:
        if lab in g.reach: sr[t].append(lab)
        else: su[t]+=1
wl=set()
for l in open(V+'src/data/randomizer/item_whitelist.h',encoding='utf-8'):
    l2=l.split('//')[0]
    for t in re.findall(r'\bITEM_[A-Z0-9_]+\b',l2): wl.add(t)
csrc=collections.defaultdict(set)
files=glob.glob(V+'src/**/*.c',recursive=True)+glob.glob(V+'src/**/*.h',recursive=True)+glob.glob(V+'src/**/*.party',recursive=True)
for f in files:
    if f.endswith('data/items.h') or 'item_whitelist' in f or '/debug' in f: continue
    try: txt=open(f,encoding='utf-8').read()
    except: continue
    for t in set(re.findall(r'\bITEM_[A-Z0-9_]+\b',txt)): csrc[t].add(f.replace(V,''))
if __name__=='__main__':
    for i,ln in ids:
        print('\t'.join([i,ln,'reach=%d'%len(sr[i]),(sr[i][0] if sr[i] else '-'),'unreach=%d'%su[i],'WL' if i in wl else '-',','.join(sorted(csrc[i]))[:150]]))
