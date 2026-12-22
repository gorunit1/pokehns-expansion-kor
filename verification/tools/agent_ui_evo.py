"""Which species (HnS build, post-cpp of src/pokemon.c) use evolution methods/conditions whose HGSS-dex text is still English."""
import re,sys,collections
S=open(sys.argv[1],encoding='utf-8',errors='replace').read()
i=S.find('gSpeciesInfo[]'); S=S[i:]
cur=None; res=collections.defaultdict(list)
keys=['IF_TIME, TIME_MORNING','IF_NOT_TIME, TIME_MORNING','IF_NOT_TIME, TIME_DAY','IF_NOT_TIME, TIME_EVENING','EVO_SPIN','IF_MIN_COOLNESS','IF_MIN_SMARTNESS','IF_MIN_TOUGHNESS','IF_MIN_CUTENESS','IF_REGION','IF_NOT_REGION','IF_NATURE','IF_PID_UPPER_MODULO_10','IF_WEATHER','IF_CRITICAL_HITS','EVO_SCRIPT_TRIGGER','IF_USED_MOVE_X_TIMES','IF_RECOIL_DAMAGE','IF_DEFEAT_X_WITH_ITEMS','IF_KNOWS_MOVE,','IF_TRADE_PARTNER_SPECIES','ITEM_SCROLL_OF','IF_HOLD_ITEM']
for l in S.split('\n'):
    m=re.match(r'\s*\[(SPECIES_\w+)\]\s*=',l)
    if m: cur=m.group(1)
    if '.evolutions' in l or 'EVO_' in l:
        for k in keys:
            for mm in re.finditer(re.escape(k)+r'[^}]*',l):
                res[k].append((cur,mm.group(0)[:50]))
for k in keys:
    v=res[k]; print(k,len(v),sorted(set(x[0]+('|'+x[1].split(',')[1].strip() if 'REGION' in k else '') for x in v))[:14])
