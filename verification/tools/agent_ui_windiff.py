import json,sys
h=json.load(open('out/agent_ui_windows_head.json')); b=json.load(open('out/agent_ui_windows_base.json'))
F=['bg','tilemapLeft','tilemapTop','width','height','paletteNum','baseBlock']
def flat(arr):
    o=[]
    for w in arr:
        if 'sub' in w: o+= [tuple(x.get(k) for k in F) for x in w['sub']]
        else: o.append(tuple(w.get(k) for k in F))
    return o
ok=lambda t: all(isinstance(x,int) or x is None for x in t)
n=0
for f in sorted(set(h)|set(b)):
    for nm in sorted(set(h.get(f,{}))|set(b.get(f,{}))):
        x=h.get(f,{}).get(nm); y=b.get(f,{}).get(nm)
        if x is None: print('ONLY BASE',f,nm); continue
        fx=[t for t in flat(x) if ok(t)]
        n+=len(fx)
        if y is None:
            if fx: print('ONLY HEAD',f,nm,len(fx))
            continue
        fy=[t for t in flat(y) if ok(t)]
        if fx!=fy:
            print('DIFF',f,nm)
            for i in range(max(len(fx),len(fy))):
                a=fx[i] if i<len(fx) else None; c=fy[i] if i<len(fy) else None
                if a!=c: print('   ',i,'base',c,'head',a)
print('total head templates',n)
