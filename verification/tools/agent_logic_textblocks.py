#!/usr/bin/env python3
"""Text-block structural check master vs HEAD: per label -> strings; detect missing '$' terminator, '$' in the middle,
empty blocks (fallthrough), and blocks present in A but empty/missing in B. Also stats of label-reference multisets."""
import subprocess,re,sys,collections
R='/home/user/kor-verify'
A,B=sys.argv[1:3]
PATHS=['data/maps','data/scripts','data/text','data/event_scripts.s']
def files(rev):
    o=subprocess.run(['git','-C',R,'ls-tree','-r','--name-only',rev,'--']+PATHS,capture_output=True,text=True).stdout.split('\n')
    return sorted(f for f in o if f.endswith(('.inc','.s')))
def show(rev,p):
    return subprocess.run(['git','-C',R,'show',f'{rev}:{p}'],capture_output=True,text=True,errors='replace').stdout
def blocks(txt):
    res=collections.OrderedDict(); cur=None; pend=[]
    for ln,raw in enumerate(txt.split('\n'),1):
        s=raw.strip()
        m=re.match(r'^([A-Za-z_]\w*)::?\s*(@.*)?$',s)
        if m:
            pend.append(m.group(1)); continue
        m=re.match(r'^\.string\s+"((?:[^"\\]|\\.)*)"',s)
        if m:
            if pend:
                cur=pend[-1]
                for p in pend: res.setdefault(p,[ln,''] )
                alias=pend[:]; pend=[]
                curset=alias
            if cur is None: continue
            for p in curset: res[p][1]+=m.group(1)
            continue
        if s=='' or s.startswith('@'): continue
        pend=[]; cur=None
    return res
tot=collections.Counter(); out=[]
fa,fb=set(files(A)),set(files(B))
for f in sorted(fb):
    tb=show(B,f); bb=blocks(tb)
    ba=blocks(show(A,f)) if f in fa else {}
    for k,(ln,s) in bb.items():
        tot['text_labels_B']+=1
        if not s.endswith('$'): out.append(f'NO_TERMINATOR {f}:{ln} {k} tail={s[-30:]!r}'); tot['no_term']+=1
        if '$' in s[:-1]: 
            # multiple strings under one label legit only if '$' then more text
            out.append(f'MID_DOLLAR {f}:{ln} {k} n={s.count("$")} inA={ba.get(k,[0,""])[1].count("$")}'); tot['mid_dollar']+=1
        if k in ba:
            sa=ba[k][1]
            if (sa.strip('$')=='' ) != (s.strip('$')==''): out.append(f'EMPTINESS_CHANGED {f}:{ln} {k} A={sa[:30]!r} B={s[:30]!r}'); tot['empty_changed']+=1
    for k in ba:
        if k not in bb: out.append(f'TEXT_LABEL_LOST_STRINGS {f} {k}'); tot['lost']+=1
print(dict(tot)); print('\n'.join(out))
