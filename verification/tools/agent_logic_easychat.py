#!/usr/bin/env python3
"""Compare easy chat group arrays between two revs: designator order/set, enabled flags, value lists, constants."""
import subprocess,re,sys
R='/home/user/kor-verify'
def show(rev,p):
    return subprocess.run(['git','-C',R,'show',f'{rev}:{p}'],capture_output=True,text=True).stdout
def ls(rev):
    return subprocess.run(['git','-C',R,'ls-tree','--name-only',rev,'src/data/easy_chat/'],capture_output=True,text=True).stdout.split()
A,B=sys.argv[1],sys.argv[2]
tot=0
for f in sorted(set(ls(A))|set(ls(B))):
    a,b=show(A,f),show(B,f)
    if 'words_by_letter' in f: continue
    ea=re.findall(r'\[EC_INDEX\((EC_WORD_\w+)\)\]\s*=\s*\{.*?\.alphabeticalOrder\s*=\s*EC_INDEX\((\w+)\),\s*\.enabled\s*=\s*(\w+)',a,re.S)
    eb=re.findall(r'\[EC_INDEX\((EC_WORD_\w+)\)\]\s*=\s*\{.*?\.alphabeticalOrder\s*=\s*EC_INDEX\((\w+)\),\s*\.enabled\s*=\s*(\w+)',b,re.S)
    if ea or eb:
        sa={x[0]:x[2] for x in ea}; sb={x[0]:x[2] for x in eb}
        perm=sorted(x[1] for x in eb)==sorted(x[0] for x in eb)
        tot+=len(eb)
        print(f"{f}: base n={len(ea)} head n={len(eb)} sameset={set(sa)==set(sb)} enabled_same={sa==sb} dup_head={len(eb)-len(sb)} alphaOrder_perm={perm}")
        if set(sa)!=set(sb): print('   only base',set(sa)-set(sb),'only head',set(sb)-set(sa))
        for k in sa:
            if k in sb and sa[k]!=sb[k]: print('   enabled diff',k,sa[k],sb[k])
    else:
        va=re.findall(r'\b(SPECIES_\w+|MOVE_\w+)\b',re.sub(r'//.*','',a)); vb=re.findall(r'\b(SPECIES_\w+|MOVE_\w+)\b',re.sub(r'//.*','',b))
        print(f"{f}: valuelist base n={len(va)} head n={len(vb)} same_order={va==vb} same_set={sorted(va)==sorted(vb)}")
print('total word entries head',tot)
ca=show(A,'include/constants/easy_chat.h'); cb=show(B,'include/constants/easy_chat.h')
da=dict(re.findall(r'#define (EC_\w+)\s+(.+)',ca)); db=dict(re.findall(r'#define (EC_\w+)\s+(.+)',cb))
print('constants base',len(da),'head',len(db),'changed',{k:(da.get(k),db.get(k)) for k in set(da)|set(db) if da.get(k)!=db.get(k)})
