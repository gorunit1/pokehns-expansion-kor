#!/usr/bin/env python3
"""Encoded byte length of every trainer defeat text in HnS maps vs gDisplayedStringBattle[425]."""
import re,os,sys,glob
sys.path.insert(0,os.path.dirname(__file__)); import hnstext
R='/home/user/kor-verify'; OUT='/home/user/pokehns-expansion-kor/verification/out/'
cm=hnstext.Charmap(R)
L=r'"((?:[^"\\]|\\.)*)"'
files=[f for f in glob.glob(R+'/data/maps/*/scripts.inc')+glob.glob(R+'/data/maps/*/text.inc') if f.split('/')[-2].endswith('_hns')]+glob.glob(R+'/data/text/*.inc')+glob.glob(R+'/data/scripts/*.inc')
texts={}
for f in files:
    lab=None
    for ln,l in enumerate(open(f,encoding='utf-8'),1):
        m=re.match(r'(\w+):{1,2}',l)
        if m: lab=m.group(1); texts.setdefault(lab,[f,ln,''])
        m=re.match(r'\s*\.string\s+'+L,l)
        if m and lab: texts[lab][2]+=m.group(1)
macros=0; unresolved=[]; cand={}
for f in files:
    if '/data/text/' in f: continue
    for ln,l in enumerate(open(f,encoding='utf-8'),1):
        m=re.match(r'\s*(trainerbattle\w*|multi_\w+|dynmultichoice_never)\s+(.*)',l)
        if not m or not m.group(1).startswith(('trainerbattle','multi_')): continue
        macros+=1
        args=[a.strip() for a in re.sub(r'@.*','',m.group(2)).split(',')]
        t=[a for a in args if a in texts and texts[a][2]]
        if not t: unresolved.append('%s:%d %s'%(os.path.relpath(f,R),ln,l.strip()[:100]))
        for a in t: cand[a]=texts[a]
rows=[]
for a,(f,ln,s) in cand.items():
    b=cm.encode(s)
    n=len(b)+ s.count('{PLAYER}')*5 + s.count('{RIVAL}')*5 + 3
    rows.append((n,a,os.path.relpath(f,R),ln))
rows.sort(reverse=True)
with open(OUT+'agent_battle_losetext_len.txt','w',encoding='utf-8') as o:
    o.write('trainerbattle/multi macros in hns maps+data/scripts: %d ; unresolved text args: %d ; distinct text args measured: %d\n'%(macros,len(unresolved),len(rows)))
    o.write('over 425 bytes: %d\n'%sum(1 for r in rows if r[0]>425))
    for r in rows[:40]: o.write('%d %s %s:%d\n'%r)
    o.write('\nunresolved:\n'+'\n'.join(unresolved[:50]))
print(open(OUT+'agent_battle_losetext_len.txt').read()[:3000])
