#!/usr/bin/env python3
"""Show only diff hunks whose non-string token stream changed.
usage: agent_logic_hunks.py BASE HEAD file... [-U n]"""
import sys,subprocess,re
REPO='/home/user/kor-verify'
def strip(l):
    l=re.sub(r'"(?:[^"\\]|\\.)*"','"S"',l)
    l=re.sub(r'//.*|@.*','',l) if not l.strip().startswith('#') else l
    return re.sub(r'\s+','',l)
def main():
    a=sys.argv[1:]; ctx='4'
    if '-U' in a:
        i=a.index('-U'); ctx=a[i+1]; del a[i:i+2]
    base,head,files=a[0],a[1],a[2:]
    for f in files:
        d=subprocess.run(['git','-C',REPO,'diff','-U'+ctx,base,head,'--',f],capture_output=True,text=True,errors='replace').stdout
        hunks=re.split(r'(?m)^(?=@@ )',d)
        out=[]
        for h in hunks[1:]:
            ls=h.split('\n')
            m=''.join(strip(l[1:]) for l in ls[1:] if l.startswith('-'))
            p=''.join(strip(l[1:]) for l in ls[1:] if l.startswith('+'))
            if m!=p: out.append(h)
        print(f'##### {f}: {len(hunks)-1} hunks, {len(out)} non-text')
        for h in out: print('\n'.join(x[:260] for x in h.split('\n')))
main()
