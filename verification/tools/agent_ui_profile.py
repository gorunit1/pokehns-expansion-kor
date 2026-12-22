import sys; sys.path.insert(0,'tools')
from agent_ui_lib import *
rows=load()
def sel(filepat, field=None, ident=None):
    return [r for r in rows if re.search(filepat, r['file']) and (field is None or r['field']==field) and (ident is None or r['ident']==ident)]
def prof(name, rs, font='NORMAL', top=8):
    L=[]
    for r in rs:
        w,n,lines=W(r['s'],font)
        L.append((w,n,r))
    L.sort(key=lambda x:-x[0])
    hist=collections.Counter(n for w,n,r in L)
    print(f'== {name}: n={len(L)} font={font} maxw={L[0][0] if L else 0} lines={dict(hist)}')
    for w,n,r in L[:top]: print('   ',w,n,r['entry'] or r['ident'],repr(r['s'])[:90])
    return L
if __name__=='__main__':
    prof('species names', sel('species_info/','speciesName'))
    prof('category', sel('species_info/','categoryName'))
    prof('dex desc', sel('species_info/','description'))
    prof('move names', sel('moves_info.h','name'),'NARROW',20)
    prof('move desc', sel('moves_info.h','description'),'NARROW',12)
    prof('ability names', sel('abilities.h','name'),'NORMAL')
    prof('ability desc', sel('abilities.h','description'),'NORMAL',12)
    prof('item names', sel('data/items.h','name'),'NARROW',12)
    prof('item desc', sel('data/items.h','description'),'NORMAL',12)
