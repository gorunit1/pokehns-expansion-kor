"""Evaluate every GetFontIdToFit-style site + fixed-width name fields against all data-table strings."""
import sys; sys.path.insert(0,'tools')
from agent_ui_lib import *
from agent_ui_profile import sel
rows=load()
T=dict(
 species=sel('species_info/','speciesName'),
 move=sel('moves_info.h','name'),
 ability=sel('abilities.h','name'),
 item=sel('data/items.h','name'),
)
types=[r for r in rows if r['file'].endswith('types_info.h') and r['field']=='name']
T['type']=types
natures=[r for r in rows if 'natures' in r['file'] or (r['ident']=='gNaturesInfo' and r['field']=='name')]
T['nature']=natures
print({k:len(v) for k,v in T.items()})
def site(name, table, font, limit, hard=None, fitmode='fit', note=''):
    """limit: px passed to GetFontIdToFit (None = no fit, plain print). hard: real clip width (window)."""
    hard = hard or limit
    bad=[]; sw=[]
    for r in T[table]:
        if fitmode=='fit' and limit is not None: f,w=fit(r['s'],font,limit)
        else: f,w=font,W(r['s'],font)[0]
        if f!=font: sw.append((w,f,r))
        if w>hard: bad.append((w,f,r))
    bad.sort(key=lambda x:-x[0])
    print(f'## {name}: table={table} n={len(T[table])} font={font} fit<={limit} clip={hard} -> font-switched={len(sw)} overflow={len(bad)} {note}')
    for w,f,r in bad[:400]:
        print(f'   OVER {w}px({f}) {r["entry"]} {r["s"]}  [{r["file"]}:{r["line"]}]')
    for w,f,r in sw:
        if w<=hard: print(f'   switch-ok {w}px({f}) {r["entry"]} {r["s"]}')
    return bad
if __name__=='__main__':
    site('battle move name slot (battle_message.c:3979)','move','NARROW',64)
    site('summary move name (PrintTextOnWindowToFit, 72px win)','move','NORMAL',72)
    site('party menu move select (party_menu.c:5540)','move','NORMAL',72)
    site('bag TM list move name (item_menu.c:985)','move','NARROW',65, note='(TM/HM moves only matter)')
    site('relearner list (menu_specialized.c:194 textNarrowWidth 68)','move','NORMAL',68,72)
    site('hgss dex move name (FONT_SMALL at x=5, level text at x=118)','move','SMALL',None,113)
    site('contest move window (contest.c:1666) NARROW fit win-11','move','NARROW',61)
    site('ability popup (battle_interface.c:2785) SMALL fit 80','ability','SMALL',80)
    site('summary ability name 144px','ability','NORMAL',None,144)
    site('party nickname=species (party_menu.c:2636) SMALL fit 50','species','SMALL',50)
    site('healthbox name (battle_interface.c:1920) SMALL fit 55','species','SMALL',55)
    site('summary species (fit 63)','species','NORMAL',63)
    site('storage species name SHORT fit 60','species','SHORT',60)
    site('HoF name NORMAL fit 66','species','NORMAL',66)
    site('dome tourney SHORT fit 60','species','SHORT',60)
    site('bag item list NARROW fit 88','item','NARROW',88)
    site('summary held item NORMAL fit 72','item','NORMAL',72)
    site('storage held item SMALL fit 66 (72px window, x=6)','item','SMALL',66)
    site('shop list NARROW? fit 84','item','NARROW',84)
    site('player pc item list fit 74','item','NARROW',74)
    site('bag "var1 selected" WrapFontIdToFit 96','item','NORMAL',96)
    site('battle move type NORMAL fit 39','type','NORMAL',39)
