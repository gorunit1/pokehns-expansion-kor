"""English item descriptions: reachability classes by where the ITEM_ constant is referenced."""
import sys,os,re,collections,glob
sys.path.insert(0,'/home/user/pokehns-expansion-kor/verification/tools')
from agent_ui_lib import *
rows=load()
eng=collections.OrderedDict()
for r in rows:
    if r['file']=='src/data/items.h' and r['field']=='description' and r['entry'].startswith('ITEM_'):
        ws=[w for w in hnstext.latin_words(r['s']) if len(w)>2 and w not in('POKEBLOCK',)]
        if len(ws)>=2: eng.setdefault(r['entry'],(r['line'],r['s']))
def cat(rel):
    if re.match(r'data/maps/[^/]*_hns/',rel, re.I): return 'HNS_MAP'
    if rel.startswith('data/maps/'): return 'NONHNS_MAP'
    if rel.startswith('data/scripts/') or rel.startswith('data/text/') or rel.startswith('data/'): return 'SHARED_SCRIPT'
    if 'randomizer' in rel: return 'RANDOMIZER'
    if 'species_info' in rel or 'form_change' in rel or 'form_species' in rel: return 'SPECIES_DATA'
    if 'trainers_hns' in rel: return 'HNS_TRAINER'
    if rel.endswith('.party') or 'battle_frontier' in rel or 'trainer' in rel: return 'OTHER_TRAINER'
    if rel in ('src/data/items.h','include/constants/items.h','src/data/item_icon_table.h','include/graphics.h','src/data/graphics/items.h','src/debug.c','include/constants/item.h') : return None
    if rel.startswith('include/'): return None
    if rel.startswith('src/data/'): return 'SRC_DATA'
    if rel.startswith('src/'): return 'SRC_CODE'
    return None
idx=collections.defaultdict(lambda: collections.defaultdict(list))
for pat in ['data/**/*.inc','data/**/*.pory','data/**/*.json','data/*.s','src/*.c','src/data/**/*.h','src/data/**/*.party','src/data/**/*.json']:
    for f in glob.glob(os.path.join(REPO,pat),recursive=True):
        rel=os.path.relpath(f,REPO); c=cat(rel)
        if not c: continue
        try: t=open(f,encoding='utf-8',errors='replace').read()
        except Exception: continue
        for tokn in set(re.findall(r'\bITEM_[A-Z0-9_]+\b',t)): idx[tokn][c].append(rel)
out=open(OUT+'/agent_ui_items_english.tsv','w')
summ=collections.Counter()
for it,(ln,s) in eng.items():
    cs=idx.get(it,{})
    if 'HNS_MAP' in cs or 'HNS_TRAINER' in cs: cls='A_HNS_DIRECT'
    elif 'SRC_CODE' in cs or 'SHARED_SCRIPT' in cs or 'SPECIES_DATA' in cs or 'SRC_DATA' in cs: cls='B_CODE_OR_SHARED(needs trace)'
    elif 'RANDOMIZER' in cs: cls='C_RANDOMIZER_ONLY'
    elif cs: cls='D_NONHNS_ONLY'
    else: cls='E_UNREFERENCED'
    summ[cls]+=1
    out.write('\t'.join([it,cls,str(ln),s.replace('\n','\\n'),' | '.join(f'{c}:{",".join(sorted(v)[:3])}' for c,v in cs.items())])+'\n')
print(len(eng),dict(summ))
