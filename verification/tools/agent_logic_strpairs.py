#!/usr/bin/env python3
"""Side-by-side string literals (in order) of a file in two revs, with enclosing identifier. usage: REV_A REV_B file [--changed-only]"""
import subprocess,re,sys
R='/home/user/kor-verify'
A,B,F=sys.argv[1:4]
def show(rev,p): return subprocess.run(['git','-C',R,'show',f'{rev}:{p}'],capture_output=True,text=True,errors='replace').stdout
def lits(t):
    t=re.sub(r'/\*.*?\*/',' ',t,flags=re.S); out=[]; ident=''
    for l in t.split('\n'):
        l=re.sub(r'//.*','',l) if '"' not in l else l
        m=re.search(r'\b([A-Za-z_]\w*)\s*(\[[^\]]*\])*\s*=\s*(\{|_\(|COMPOUND|$)',l)
        if m and not l.startswith((' ','\t')): ident=m.group(1)
        for s in re.findall(r'"((?:[^"\\]|\\.)*)"',l):
            if l.strip().startswith('#include'): continue
            out.append((ident,s))
    return out
a,b=lits(show(A,F)),lits(show(B,F))
print(f'## {F}: literals A={len(a)} B={len(b)}')
if len(a)!=len(b): print('COUNT MISMATCH - aligned by position only up to min')
for i,(x,y) in enumerate(zip(a,b)):
    if '--changed-only' in sys.argv and x[1]==y[1]: continue
    flag='' if x[0]==y[0] else f'  !!ident {x[0]} vs {y[0]}'
    print(f'{i:4} [{y[0]}] {x[1]!r}  =>  {y[1]!r}{flag}')
