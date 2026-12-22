import json,sys
F=['bg','tilemapLeft','tilemapTop','width','height','paletteNum','baseBlock']
def flat(arr):
    o=[]
    for w in arr:
        if 'sub' in w: o+= [tuple(x.get(k) for k in F) for x in w['sub']]
        else: o.append(tuple(w.get(k) for k in F))
    return [t for t in o if all(isinstance(x,int) for x in t)]
def issues(d):
    s=set()
    for f,v in d.items():
        for nm,arr in v.items():
            fl=flat(arr)
            for i,a in enumerate(fl):
                end=a[6]+a[3]*a[4]
                if end>1024: s.add((f,nm,'OVER1024',i,a,end))
                if a[1]+a[3]>30 or a[2]+a[4]>20:
                    if a[2]+a[4]>32 or a[1]+a[3]>32: s.add((f,nm,'OFFMAP',i,a,0))
                    else: s.add((f,nm,'OFFSCREEN',i,a,0))
                for j in range(i+1,len(fl)):
                    b=fl[j]
                    if a[0]!=b[0]: continue
                    if a[6]<b[6]+b[3]*b[4] and b[6]<end and a!=b:
                        # screen overlap too?
                        sc = a[1]<b[1]+b[3] and b[1]<a[1]+a[3] and a[2]<b[2]+b[4] and b[2]<a[2]+a[4]
                        s.add((f,nm,'TILEOVERLAP'+('+SCREEN' if sc else ''),i,a,(j,b)))
    return s
h=issues(json.load(open('out/agent_ui_windows_head.json'))); b=issues(json.load(open('out/agent_ui_windows_base.json')))
key=lambda x:(x[0],x[1],x[2],x[4],str(x[5]))
bk={key(x) for x in b}
print('head issues',len(h),'base',len(b))
for x in sorted(h,key=str):
    print('NEW ' if key(x) not in bk else 'OLD ',*x)
