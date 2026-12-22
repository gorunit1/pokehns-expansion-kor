import sys,re
import agent_c_sgraph as g
for sp in sys.argv[1:]:
    rx=re.compile(r'\b'+sp+r'\b'); r=[];u=[]
    for lab,ls in g.blocks.items():
        if lab=='gSpecials': continue
        if any(rx.search(s) for s in ls):
            (r if lab in g.reach else u).append(lab)
    print(f'{sp}: reach={len(r)} unreach={len(u)}', (g.path(r[0])[:150] if r else (u[:2])))
