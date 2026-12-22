#!/usr/bin/env python3
"""Extract every string literal of src/battle_message.c (head + base) and pair them by identifier.
Output: out/agent_battle_strings.tsv  (id, kind, line, korean, english_base)"""
import re, sys, json
HEAD='/home/user/kor-verify'; BASE='/home/user/kor-base'
OUT='/home/user/pokehns-expansion-kor/verification/out/'
def parse(path):
    res={}  # id -> (line, text)
    order=[]
    txt=open(path,encoding='utf-8').read().split('\n')
    lit=r'"((?:[^"\\]|\\.)*)"'
    anon=0
    cur_table=None
    for i,l in enumerate(txt,1):
        code=l
        m=re.match(r'\s*(?:static\s+)?const\s+u8\s+(\w+)\[\]\s*=\s*_\(\s*((?:'+lit+r'\s*)+)\)',code)
        if m:
            s=''.join(re.findall(lit,m.group(2)))
            res[m.group(1)]=(i,s,'named'); order.append(m.group(1)); continue
        m=re.match(r'\s*(?:static\s+)?const\s+\w+.*?\b(\w+)\[.*\]\s*=\s*$',code) or re.match(r'\s*(?:static\s+)?const\s+\w+.*?\b(\w+)\[.*\]\s*=',code)
        if m and '_(' not in code: cur_table=m.group(1)
        for m in re.finditer(r'(?:\[(\w+)\]\s*=\s*)?(?:COMPOUND_STRING|_)\(\s*((?:'+lit+r'\s*)+)\)',code):
            s=''.join(re.findall(lit,m.group(2)))
            key=m.group(1)
            if key is None:
                anon+=1; key='%s#L%d_%d'%(cur_table,i,anon)
            elif not key.startswith('STRINGID_'):
                key='%s[%s]'%(cur_table,key)
            if key in res: key+='@L%d'%i
            res[key]=(i,s,'table'); order.append(key)
        m=re.match(r'\s*\[(STRINGID_\w+)\]\s*=\s*(\w+)\s*,',code)
        if m:
            res[m.group(1)]=(i,'->'+m.group(2),'ref'); order.append(m.group(1))
    return res,order
if __name__=='__main__':
    h,ho=parse(HEAD+'/src/battle_message.c'); b,bo=parse(BASE+'/src/battle_message.c')
    import os
    UP='/tmp/claude-0/s/113756859373/scratchpad/up/battle_message.c'  # upstream expansion/1.17.1 (downloaded reference)
    u=parse(UP)[0] if os.path.exists(UP) else {}
    json.dump({'head':h,'base':b,'up':u,'order':ho},open(OUT+'agent_battle_strings.json','w'),ensure_ascii=False,indent=0)
    with open(OUT+'agent_battle_strings.tsv','w',encoding='utf-8') as f:
        for k in ho:
            ln,s,kind=h[k]
            e=b.get(k,(0,'<<NOT IN BASE>>',''))[1]
            f.write('%s\t%d\t%s\t%s\t%s\n'%(k,ln,s,e,u.get(k,(0,'<<NOT IN 1.17.1>>',''))[1]))
    print(len(h),len(b),sum(1 for k in h if k in b), [k for k in b if k not in h][:40])
