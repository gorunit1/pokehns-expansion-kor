import sys; sys.path.insert(0,'tools')
from agent_ui_lib import *
from agent_ui_profile import sel
rows=load()
def check(name, rs, sites, show=40):
    """sites: list of (label,font,maxw,maxlines,mode) mode in plain|descfit"""
    print(f'## {name}: n={len(rs)}')
    tot=collections.Counter(); offenders={}
    for r in rs:
        for (lab,font,mw,ml,mode) in sites:
            if mode=='descfit': f,w=descfit(r['s'],font,mw)
            else: f,w=font,W(r['s'],font)[0]
            n=W(r['s'],font)[1]
            if r['s']=='' : continue
            if w>mw: tot[(lab,'width')]+=1; offenders.setdefault((lab,'width'),[]).append((w,f,r))
            if n>ml: tot[(lab,'lines')]+=1; offenders.setdefault((lab,'lines'),[]).append((n,f,r))
    for (lab,font,mw,ml,mode) in sites:
        print(f'  site {lab}: font={font} max={mw}px lines<={ml}: width-over={tot[(lab,"width")]} line-over={tot[(lab,"lines")]}')
    for k,v in offenders.items():
        v.sort(key=lambda x:-x[0])
        for w,f,r in v[:show]:
            print(f'     {k[0]}/{k[1]} {w}({f}) {r["entry"] or r["ident"]} {r["s"]!r} [{r["file"]}:{r["line"]}]')
if __name__=='__main__':
    mv=sel('moves_info.h','description')+[r for r in rows if r['file'].endswith('moves_info.h') and not r['entry']]
    check('move descriptions', mv, [('summary','NORMAL',154,2,'descfit'),('battle-info','NARROW',144,2,'plain'),('relearner','NARROW',128,2,'descfit'),('hgss-dex','SMALL',139,2,'plain')])
    ce=[r for r in rows if r['file'].endswith('contest_effects.h') or (r['file'].endswith('contest_moves.h') and r['field']=='description')]
    check('contest effect descriptions', ce, [('summary','NORMAL',154,2,'descfit'),('hgss-dex','SMALL',139,2,'plain'),('relearner-contest','NARROW',128,2,'plain')])
    check('ability descriptions', sel('abilities.h','description'), [('summary','NORMAL',144,1,'descfit'),('hgss-dex-stats','NORMAL',144,1,'plain')])
    check('item descriptions', sel('data/items.h','description')+[r for r in rows if r['file']=='src/data/items.h' and not r['entry']], [('bag/shop','NORMAL',109,3,'plain')])
