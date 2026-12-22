#!/usr/bin/env python3
"""Field-by-field compare of .party files between two revs (ignoring Name).
usage: agent_logic_trainers.py REV_A REV_B file"""
import subprocess,re,sys,collections
R='/home/user/kor-verify'
def show(rev,p):
    r=subprocess.run(['git','-C',R,'show',f'{rev}:{p}'],capture_output=True,text=True)
    return r.stdout
def parse(txt):
    txt=re.sub(r'/\*.*?\*/','',txt,flags=re.S)
    blocks=collections.OrderedDict(); cur=None
    for line in txt.split('\n'):
        m=re.match(r'^=== (\S+) ===',line)
        if m:
            cur={'hdr':collections.OrderedDict(),'party':[],'inparty':False}; 
            if m.group(1) in blocks: print('DUP ID',m.group(1))
            blocks[m.group(1)]=cur; continue
        if cur is None: continue
        s=line.rstrip()
        if not cur['inparty']:
            if s=='' :
                if cur['hdr']: cur['inparty']=True
                continue
            k,_,v=s.partition(':'); cur['hdr'][k.strip()]=v.strip()
        else:
            if s.strip()=='' : cur['party'].append(''); continue
            cur['party'].append(re.sub(r'\s+',' ',s.strip()))
    for b in blocks.values():
        while b['party'] and b['party'][-1]=='': b['party'].pop()
    return blocks
A,B,F=sys.argv[1:4]
a,b=parse(show(A,F)),parse(show(B,F))
print(f'## {F}: {A} n={len(a)}  {B} n={len(b)}  same_order={list(a)==list(b)}')
print(' only in A:',[k for k in a if k not in b][:50]); print(' only in B:',[k for k in b if k not in a][:50])
common=[k for k in a if k in b]
if [k for k in a if k in b]!=[k for k in b if k in a]: print(' RELATIVE ORDER OF COMMON IDS DIFFERS')
nd=0; namechg=0; fieldstat=collections.Counter()
for k in common:
    ha,hb=dict(a[k]['hdr']),dict(b[k]['hdr'])
    if ha.get('Name')!=hb.get('Name'): namechg+=1
    diffs=[(f,ha.get(f),hb.get(f)) for f in sorted(set(ha)|set(hb)) if f!='Name' and ha.get(f)!=hb.get(f)]
    pd=a[k]['party']!=b[k]['party']
    if diffs or pd:
        nd+=1
        for d in diffs: fieldstat[d[0]]+=1
        if pd: fieldstat['<party>']+=1
        print(f' DIFF {k}: hdr={diffs}')
        if pd:
            import difflib
            for l in difflib.unified_diff(a[k]['party'],b[k]['party'],lineterm='',n=0):
                if not l.startswith(('---','+++','@@')): print('     ',l)
print(f' common={len(common)} name_changed={namechg} nonname_diff_trainers={nd} fieldstat={dict(fieldstat)}')
# name length/ascii checks on B
import os
bad=[]
for k,v in b.items():
    n=v['hdr'].get('Name','')
    L=sum(2 if ord(c)>=0xAC00 and ord(c)<=0xD7A3 else 1 for c in n)
    if L>10: bad.append((k,n,L))
    for f in ('Class','Behavior Class','Pic','Music','AI','Gender'):
        x=v['hdr'].get(f)
        if x and any(ord(c)>127 for c in x): print(' NON-ASCII field',k,f,x)
    for l in v['party']:
        if any(ord(c)>127 for c in l) and not l.lower().startswith('nickname') and '(' not in l: print(' NON-ASCII party line',k,l)
print(' names >10 bytes:',bad)
