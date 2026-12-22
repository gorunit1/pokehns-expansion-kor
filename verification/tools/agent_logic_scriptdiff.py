#!/usr/bin/env python3
"""Per-file non-text diff of event scripts between two revs, with enclosing label, mechanical-pattern classification.
usage: agent_logic_scriptdiff.py REV_A REV_B OUT"""
import subprocess,re,sys,difflib,collections
R='/home/user/kor-verify'
A,B,OUT=sys.argv[1:4]
PATHS=['data/maps','data/scripts','data/text','data/event_scripts.s']
def files(rev):
    o=subprocess.run(['git','-C',R,'ls-tree','-r','--name-only',rev,'--']+PATHS,capture_output=True,text=True).stdout.split('\n')
    return set(f for f in o if f.endswith(('.inc','.s','.pory')))
def show(rev,p):
    return subprocess.run(['git','-C',R,'show',f'{rev}:{p}'],capture_output=True,text=True,errors='replace').stdout
def logic(txt):
    out=[]; label=''
    for raw in txt.split('\n'):
        l=raw
        # strip comments (@ outside strings)
        if '"' not in l: l=re.sub(r'@.*','',l)
        else: l=re.sub(r'("(?:[^"\\]|\\.)*")|@.*',lambda m:m.group(1) or '',l)
        s=re.sub(r'\s+',' ',l.strip())
        if not s: continue
        if re.match(r'^\.(string|braille)\b',s): continue
        if re.match(r'^[A-Za-z_]\w*::?$',s): label=s.rstrip(':')
        out.append((label,s))
    return out
MECH=[r'^waitstate$',r'^setberrytree ',r'^(show|hide|update)(money|coins)box\b',r'^\.include ',r'^#include ',r'^\.align 2$',r'^delay 1$']
def mech(s): return any(re.match(p,s) for p in MECH)
fa,fb=files(A),files(B)
tot=collections.Counter(); w=open(OUT,'w')
w.write(f'# non-text script diff {A} -> {B}\n# files A={len(fa)} B={len(fb)} onlyA={len(fa-fb)} onlyB={len(fb-fa)}\n')
for f in sorted(fa-fb): w.write(f'ONLY_A {f}\n')
for f in sorted(fb-fa): w.write(f'ONLY_B {f}\n')
changed=subprocess.run(['git','-C',R,'diff','--name-only',A,B,'--']+PATHS,capture_output=True,text=True).stdout.split('\n')
for f in sorted(set(changed)&(fa|fb)):
    la=logic(show(A,f)) if f in fa else []; lb=logic(show(B,f)) if f in fb else []
    sa=[x[1] for x in la]; sb=[x[1] for x in lb]
    sm=difflib.SequenceMatcher(None,sa,sb,autojunk=False)
    rows=[]
    for tag,i1,i2,j1,j2 in sm.get_opcodes():
        if tag=='equal': continue
        for i in range(i1,i2):
            m=mech(sa[i]); tot['mech' if m else 'non']+=1
            rows.append((la[i][0],'-',sa[i],m))
        for j in range(j1,j2):
            m=mech(sb[j]); tot['mech' if m else 'non']+=1
            rows.append((lb[j][0],'+',sb[j],m))
    tot['files']+=1
    if rows:
        tot['files_nontext']+=1
        nm=[r for r in rows if not r[3]]
        w.write(f'=== {f} ({len(rows)} lines, {len(nm)} non-mechanical)\n')
        last=None
        for lab,sg,s,m in rows:
            if m: continue
            if lab!=last: w.write(f'  [{lab}]\n'); last=lab
            w.write(f'  {sg} {s}\n')
w.write(f'# totals {dict(tot)}\n'); w.close(); print(dict(tot))
