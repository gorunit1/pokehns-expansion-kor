#!/usr/bin/env python3
"""Find placeholder-expanded battle texts where BattleStringExpandPlaceholders turns a space into CHAR_NBSP (0x39),
which the Korean renderer then reads as a Hangul lead byte (0x37..0x41) and swallows the next byte."""
import re,os,sys,glob,json
sys.path.insert(0,os.path.dirname(__file__)); import hnstext
R='/home/user/kor-verify'; OUT='/home/user/pokehns-expansion-kor/verification/out/'
cm=hnstext.Charmap(R)
def hits(s):
    b=cm.encode(s); out=[]; i=0
    while i<len(b):
        c=b[i]
        if 0x37<=c<=0x41: i+=2; continue
        if c==0xFC:
            i+=2+hnstext.EXT_LEN.get(b[i+1] if i+1<len(b) else 0,0); continue
        if c in(0xFD,0xF7,0xF8,0xF9): i+=2; continue
        if c==0 and i+1<len(b) and b[i+1]!=0xFF and not(0x37<=b[i+1]<=0x41): out.append((i,b[i+1]))
        i+=1
    return out
rep=[]
def scan(label,items):
    bad=[(n,s,hits(s)) for n,s in items if hits(s)]
    rep.append('## %s: scanned=%d affected=%d'%(label,len(items),len(bad)))
    for n,s,h in bad[:400]: rep.append('  %s | %s | next-bytes=%s'%(n,s,[hex(x[1]) for x in h]))
def names(path, pat):
    out=[]
    for f in sorted(glob.glob(os.path.join(R,path))):
        for ln,l in enumerate(open(f,encoding='utf-8'),1):
            m=re.search(pat,l)
            if m: out.append(('%s:%d'%(os.path.relpath(f,R),ln),m.group(1)))
    return out
L=r'"((?:[^"\\]|\\.)*)"'
scan('species names',names('src/data/pokemon/species_info/*.h', r'\.speciesName\s*=\s*_\('+L))
scan('move names',names('src/data/moves_info.h', r'\.name\s*=\s*COMPOUND_STRING\('+L))
scan('ability names',names('src/data/abilities.h', r'\.name\s*=\s*_\('+L))
scan('item names',names('src/data/items.h', r'\.name\s*=\s*ITEM_NAME\('+L))
scan('trainer class names',names('src/battle_main.c', r'TRAINER_CLASS\(\w+,\s*'+L))
scan('trainer names (hns)',names('src/data/trainers_hns.h', r'\.trainerName\s*=\s*_\('+L))
scan('partner names',names('src/data/battle_partners.h', r'\.trainerName\s*=\s*_\('+L))
scan('type names',names('src/data/types_info.h', r'\.name\s*=\s*_\('+L))
# trainer defeat / win texts referenced by trainerbattle macros
texts={}
files=[f for f in glob.glob(R+'/data/maps/*/scripts.inc') if f.split('/')[-2].endswith('_hns')]+glob.glob(R+'/data/text/*.inc')+glob.glob(R+'/data/scripts/*.inc')+[f for f in glob.glob(R+'/data/maps/*/text.inc') if f.split('/')[-2].endswith('_hns')]
lab=None
for f in files:
    lab=None
    for ln,l in enumerate(open(f,encoding='utf-8'),1):
        m=re.match(r'(\w+):{1,2}',l)
        if m: lab=m.group(1); texts.setdefault(lab,[f,ln,'']); 
        m=re.match(r'\s*\.string\s+'+L,l)
        if m and lab: texts[lab][2]+=m.group(1)
defeat=set(); 
for f in files:
    for l in open(f,encoding='utf-8'):
        m=re.match(r'\s*trainerbattle\w*\s+(.*)',l)
        if m:
            args=[a.strip() for a in m.group(1).split(',')]
            targs=[a for a in args[1:] if a in texts and texts[a][2]]
            # macro order: intro, defeat [, (not-enough-mons | event script | 2nd trainer...)]; trainerbattle_no_intro: defeat only
            kind=l.split()[0]
            if kind.endswith('no_intro') or kind.endswith('no_intro_no_whiteout'):
                cand=targs[:1]
            elif kind=='trainerbattle_two_trainers':
                cand=[a for a in targs if re.search(r'Defeat|Lose|Lost|Win|Beat',a)] or targs
            else:
                cand=targs[1:2]
            for a in cand: defeat.add(a)
items=[('%s:%d %s'%(os.path.relpath(texts[a][0],R),texts[a][1],a),texts[a][2]) for a in sorted(defeat)]
scan('trainer defeat texts of *_hns maps (B_TRAINER1_LOSE_TEXT path)',items)
open(OUT+'agent_battle_nbsp.txt','w',encoding='utf-8').write('\n'.join(rep)+'\n')
print('\n'.join(r[:260] for r in rep[:120]))
