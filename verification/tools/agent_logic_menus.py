#!/usr/bin/env python3
"""Compare MenuAction/pointer-array lists entry-by-entry between two revs. usage: REV_A REV_B file..."""
import subprocess,re,sys
R='/home/user/kor-verify'
A,B=sys.argv[1:3]; FILES=sys.argv[3:]
def show(rev,p): return subprocess.run(['git','-C',R,'show',f'{rev}:{p}'],capture_output=True,text=True,errors='replace').stdout
def symtab(rev):
    tab={}
    for p in ['src/strings.c','src/data/script_menu.h','data/event_scripts.s','src/data/text/abilities.h']:
        t=show(rev,p)
        for m in re.finditer(r'(\w+)\[[^\]]*\]\s*=\s*_\("((?:[^"\\]|\\.)*)"\)',t): tab[m.group(1)]=m.group(2)
    return tab
def lists(t):
    t=re.sub(r'/\*.*?\*/',' ',t,flags=re.S); t=re.sub(r'//[^\n]*','',t)
    res={}
    for m in re.finditer(r'(?:static\s+)?const\s+(?:struct\s+)?(\w+)\s*(?:\*\s*const\s+)?(\w+)\s*\[[^\]]*\](?:\[[^\]]*\])?\s*=\s*\{(.*?)\n\};',t,re.S):
        body=re.sub(r'\[[A-Z0-9_ +\-]+\]\s*=','',m.group(3)).replace('COMPOUND_STRING','')
        ents=re.findall(r'"((?:[^"\\]|\\.)*)"|\b(g[A-Z]\w+|s[A-Z]\w+|[A-Z][A-Za-z0-9]+_\w+|NULL)\b',body)
        res[m.group(2)]=[('"'+a+'"') if a or not b else b for a,b in ents]
    return res
sa,sb=symtab(A),symtab(B)
for F in FILES:
    la,lb=lists(show(A,F)),lists(show(B,F))
    print(f'##### {F}: lists A={len(la)} B={len(lb)} onlyA={sorted(set(la)-set(lb))} onlyB={sorted(set(lb)-set(la))}')
    ne=0
    for k in lb:
        if k not in la: 
            print(f'{k} [NEW n={len(lb[k])}]: '+' | '.join(sb.get(x,x) for x in lb[k])); continue
        a,b=la[k],lb[k]
        ra=[sa.get(x,x) for x in a]; rb=[sb.get(x,x) for x in b]
        if ra==rb: continue
        ne+=1
        flag='' if len(a)==len(b) else f'  !!COUNT {len(a)}->{len(b)}'
        symchg=[(x,y) for x,y in zip(a,b) if (x.startswith('"')!=y.startswith('"')) or (not x.startswith('"') and x!=y)]
        if symchg: flag+=f'  !!SYM {symchg}'
        print(f'{k}{flag}\n    A: '+' | '.join(ra)+'\n    B: '+' | '.join(rb))
    print(f'# lists differing: {ne}')
