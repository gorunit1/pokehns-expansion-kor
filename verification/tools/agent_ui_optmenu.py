"""Emulate option_menu.c / challenge_menu.c layout: name at x=8 (must end <104), choices from x=104 to right edge 198, description at x=8 in 208px window, 2 lines."""
import sys,re; sys.path.insert(0,'tools')
from agent_ui_lib import *
def parse(path):
    src=open(path,encoding='utf-8').read()
    arrays={}
    for m in re.finditer(r'static const u8 \*const (\w+)\[\]\s*=\s*\{(.*?)\};',src,re.S):
        arrays[m.group(1)]=re.findall(r'(?:COMPOUND_STRING|_)\(\s*((?:"(?:[^"\\]|\\.)*"\s*)+)\)',m.group(2))
    def lit(x): return ''.join(re.findall(r'"((?:[^"\\]|\\.)*)"',x))
    arrays={k:[lit(x) for x in v] for k,v in arrays.items()}
    items=[]
    for m in re.finditer(r'\.name\s*=\s*COMPOUND_STRING\(("(?:[^"\\]|\\.)*")\),(.*?)\}',src,re.S):
        body=m.group(2); ln=src[:m.start()].count('\n')+1
        nc=re.search(r'\.numChoices\s*=\s*(\w+)',body); cn=re.search(r'\.choiceNames\s*=\s*(\w+)',body); ds=re.search(r'\.descriptions\s*=\s*(\w+)',body)
        items.append((ln,lit(m.group(1)),nc.group(1) if nc else None,cn.group(1) if cn else None,ds.group(1) if ds else None))
    return arrays,items
tot=bad=0
for f in ['src/option_menu.c','src/challenge_menu.c']:
    arrays,items=parse(REPO+'/'+f)
    print('==',f,'items',len(items),'arrays',len(arrays))
    for ln,name,nc,cn,ds in items:
        tot+=1
        nw=W(name)[0]
        if 8+nw>104-4: bad+=1; print(f'  NAME {f}:{ln} {name!r} ends at {8+nw} (choices start 104)')
        ch=arrays.get(cn) if cn and cn!='NULL' else None
        if ch:
            ws=[W(c)[0] for c in ch]
            n=len(ch)
            if n==2:
                gap=(198-ws[1])-(104+ws[0])
                if gap<6: bad+=1; print(f'  CHOICE2 {f}:{ln} {name!r} {ch} widths {ws} gap {gap}')
            else:
                trios=[(0,1,2)] if n==3 else [(0,1,2),(1,2,3)]
                for a,b,c in trios:
                    xmid=(ws[a]-(ws[b]-94)-ws[c])//2+104
                    g1=xmid-(104+ws[a]); g2=(198-ws[c])-(xmid+ws[b])
                    if g1<4 or g2<4: bad+=1; print(f'  CHOICE{n} {f}:{ln} {name!r} {[ch[a],ch[b],ch[c]]} widths {[ws[a],ws[b],ws[c]]} gaps {g1},{g2}')
        if ds and ds in arrays:
            for d in arrays[ds]:
                tot+=1
                w,n,_=W(d)
                if w>200 or n>2: bad+=1; print(f'  DESC {f}:{ln} {ds} w={w} lines={n} {d!r}')
    for k,v in arrays.items():
        if k.startswith('sDesc') :
            for d in v:
                w,n,_=W(d)
                if w>200 or n>2: print(f'  DESCARR {k} w={w} lines={n} {d!r}')
print('checked',tot,'bad',bad)
# extra: challenge menu sliding windows (all adjacent pairs / trios), sText_ConfirmSave in 160px window at x=8
arrays,items=parse(REPO+'/src/challenge_menu.c'); n2=0;b2=0
for ln,name,nc,cn,ds in items:
    ch=arrays.get(cn) if cn and cn!='NULL' else None
    if not ch: continue
    ws=[W(c)[0] for c in ch]
    if len(ch)==3:
        for a in range(2):
            n2+=1; gap=(198-ws[a+1])-(104+ws[a])
            if gap<6: b2+=1; print('  CH3',ln,name,ch[a:a+2],gap)
    if len(ch)>=4:
        for a in range(len(ch)-2):
            n2+=1; xmid=(ws[a]-(ws[a+1]-94)-ws[a+2])//2+104
            g1=xmid-(104+ws[a]); g2=(198-ws[a+2])-(xmid+ws[a+1])
            if g1<4 or g2<4: b2+=1; print('  CHN',ln,name,ch[a:a+3],ws[a:a+3],g1,g2)
    for c,w in zip(ch,ws):
        if w>94: b2+=1; print('  WIDE',ln,name,c,w)
print('challenge sliding checks',n2,'bad',b2)
