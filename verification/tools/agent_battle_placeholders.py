#!/usr/bin/env python3
"""Compare placeholder multisets + pagination/terminal control codes between Korean head and English base."""
import json,re,collections
OUT='/home/user/pokehns-expansion-kor/verification/out/'
d=json.load(open(OUT+'agent_battle_strings.json'))
JOSA={'B_TXT_EUNNEUN','B_TXT_IGA','B_TXT_EULREUL','B_TXT_EU','B_TXT_I','B_TXT_WAGWA','B_TXT_AYA'}
# English-only grammatical helpers that legitimately vanish/alter
NORM={'B_ATK_NAME_WITH_PREFIX2':'B_ATK_NAME_WITH_PREFIX','B_DEF_NAME_WITH_PREFIX2':'B_DEF_NAME_WITH_PREFIX','B_EFF_NAME_WITH_PREFIX2':'B_EFF_NAME_WITH_PREFIX','B_SCR_NAME_WITH_PREFIX2':'B_SCR_NAME_WITH_PREFIX',
 'B_ATK_TEAM2':'B_ATK_TEAM1','B_DEF_TEAM2':'B_DEF_TEAM1','B_EFF_TEAM2':'B_EFF_TEAM1'}
def toks(s):
    c=collections.Counter()
    for m in re.finditer(r'\{([^}]*)\}',s):
        t=m.group(1).split()[0]
        if t in JOSA: continue
        full=m.group(1) if t in('PAUSE','PLAY_SE','PLAY_BGM','COLOR','HIGHLIGHT','SHADOW','FONT') else t
        c[NORM.get(full,full)]+=1
    return c
def ctl(s):
    return (s.count('\\p'), s.endswith('\\p'), )
n=0;mm=[];nobase=[]
for k in d['order']:
    ln,s,kind=d['head'][k]
    if kind=='ref': continue
    n+=1
    kb=k.split('@')[0]
    R=d['up'] if kb in d['up'] else d['base']
    if kb not in R:
        nobase.append((k,ln,s)); continue
    e=R[kb][1]
    if e.startswith('->'):
        e=R.get(e[2:],(0,''))[1]
    a,b=toks(s),toks(e)
    issues=[]
    if a!=b: issues.append('PH kor-only=%s eng-only=%s'%(dict(a-b),dict(b-a)))
    if ctl(s)!=ctl(e): issues.append('CTL kor(\\p=%d,end=%s) eng(\\p=%d,end=%s)'%(ctl(s)+ctl(e)))
    if issues: mm.append((k,ln,s,e,issues))
with open(OUT+'agent_battle_placeholder_mismatch.txt','w',encoding='utf-8') as f:
    f.write('compared=%d mismatches=%d not_in_base=%d\n'%(n-len(nobase),len(mm),len(nobase)))
    for k,ln,s,e,i in mm: f.write('\n%s L%d\n  KOR: %s\n  ENG: %s\n  %s\n'%(k,ln,s,e,' | '.join(i)))
    f.write('\n\n==== NOT IN BASE (no English reference in repo) ====\n')
    for k,ln,s in nobase: f.write('%s L%d: %s\n'%(k,ln,s))
print(n,len(mm),len(nobase))
