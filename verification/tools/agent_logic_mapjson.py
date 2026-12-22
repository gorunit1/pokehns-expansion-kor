#!/usr/bin/env python3
"""Structural diff of data/maps/*/map.json between two revs. usage: REV_A REV_B"""
import subprocess,json,sys,collections
R='/home/user/kor-verify'
A,B=sys.argv[1:3]
def show(rev,p):
    r=subprocess.run(['git','-C',R,'show',f'{rev}:{p}'],capture_output=True,text=True)
    return r.stdout if r.returncode==0 else None
names=subprocess.run(['git','-C',R,'diff','--name-status',A,B,'--','data/maps/*/map.json','data/maps/map_groups.json','data/layouts/layouts.json'],capture_output=True,text=True).stdout.strip().split('\n')
cat=collections.Counter()
def walk(a,b,path,out):
    if type(a)!=type(b): out.append((path,a,b)); return
    if isinstance(a,dict):
        for k in list(dict.fromkeys(list(a)+list(b))):
            if k not in a: out.append((path+'.'+k,'<absent>',b[k]))
            elif k not in b: out.append((path+'.'+k,a[k],'<absent>'))
            else: walk(a[k],b[k],path+'.'+k,out)
    elif isinstance(a,list):
        if len(a)!=len(b): out.append((path+'[len]',len(a),len(b)))
        for i,(x,y) in enumerate(zip(a,b)): walk(x,y,f'{path}[{i}]',out)
        for i in range(len(b),len(a)): out.append((f'{path}[{i}]',json.dumps(a[i])[:300],'<absent>'))
        for i in range(len(a),len(b)): out.append((f'{path}[{i}]','<absent>',json.dumps(b[i])[:300]))
    elif a!=b: out.append((path,a,b))
print(f'# {A} -> {B}: {len(names)} files')
for ln in [n for n in names if n.strip()]:
    st,p=ln.split('\t')[0],ln.split('\t')[-1]
    a,b=show(A,p),show(B,p)
    if a is None or b is None: print(f'== {p} [{st}] added/deleted'); cat['add/del']+=1; continue
    out=[]; walk(json.loads(a),json.loads(b),'',out)
    print(f'== {p}: {len(out)} structural diffs')
    for path,x,y in out:
        import re
        key=re.sub(r'\[\d+\]','[]',path); cat[key]+=1
        print(f'   {path}: {str(x)[:160]!r} -> {str(y)[:160]!r}')
print('# field stats:'); 
for k,v in cat.most_common(): print('#  ',v,k)
