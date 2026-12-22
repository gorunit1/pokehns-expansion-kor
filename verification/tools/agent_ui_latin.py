import sys; sys.path.insert(0,'tools')
from agent_ui_lib import *
rows=load()
WL=set('HP PP Lv LV No ID OT TM HM PC EXP BP IV EV OK A B L R START SELECT AM PM P1 P2 P3 P4 TV DS Wi Fi GBA TMHM AI vs VS KO Z G X Y'.split())
out=[]
for r in rows:
    ws=[w for w in hnstext.latin_words(r['s']) if w not in WL and len(w)>1]
    if ws: out.append((r['file'],r['line'],r['entry'],r['field'],r['ident'],r['s'],r['tu']))
c=collections.Counter(o[0] for o in out)
with open('out/agent_ui_latin_all.tsv','w') as f:
    for o in out: f.write('\t'.join(map(str,o))+'\n')
print(len(out))
for k,v in sorted(c.items(), key=lambda x:-x[1]): print(v,k)
