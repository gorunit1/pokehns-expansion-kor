#!/usr/bin/env python3
"""Check encoded byte lengths of all name tables against their declared limits.
Usage: agent_names_lengths.py <repo>   (read-only)"""
import re, sys, os, glob, json, collections
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import hnstext
repo = sys.argv[1] if len(sys.argv) > 1 else '/home/user/kor-verify'
cm = hnstext.Charmap(repo)
def enc(s):
    errs = []
    b = cm.encode(s, errs)
    return b, errs
def rd(p): return open(os.path.join(repo, p), encoding='utf-8').read()
STR = r'"((?:[^"\\]|\\.)*)"'
results = []
def check(cat, items, limit, note=''):
    """items: list of (where, text); limit = max bytes excluding EOS"""
    mx = 0; mxs = ''; over = []; bad = []; hist = collections.Counter()
    for where, s in items:
        b, errs = enc(s)
        n = len(b); hist[n] += 1
        if errs: bad.append((where, s, errs))
        if n > mx: mx, mxs = n, s
        if limit is not None and n > limit: over.append((where, s, n))
    results.append((cat, len(items), mx, mxs, limit, over, bad, note, hist))
def grab(path_glob, pattern):
    out = []
    for p in sorted(glob.glob(os.path.join(repo, path_glob))):
        for ln, line in enumerate(open(p, encoding='utf-8'), 1):
            if line.lstrip().startswith('//'): continue
            for m in re.finditer(pattern, line):
                out.append(('%s:%d' % (os.path.relpath(p, repo), ln), m.group(1)))
    return out
G = lambda name: int(re.search(r'#define\s+' + name + r'\s+(\d+)', rd('include/constants/global.h')).group(1))
PNL, MNL, INL, ANL, TNL, TCL, TYL, PLN = [G(x) for x in ('POKEMON_NAME_LENGTH','MOVE_NAME_LENGTH','ITEM_NAME_LENGTH','ABILITY_NAME_LENGTH','TRAINER_NAME_LENGTH','TRAINER_CLASS_NAME_LENGTH','TYPE_NAME_LENGTH','PLAYER_NAME_LENGTH')]
BNL = int(re.search(r'#define\s+BOX_NAME_LENGTH\s+(\d+)', rd('include/pokemon_storage_system.h')).group(1))
MAPL = int(re.search(r'#define\s+MAP_NAME_LENGTH\s+(\d+)', rd('include/region_map.h')).group(1))
sp = grab('src/data/pokemon/species_info/*.h', r'\.speciesName\s*=\s*_\(' + STR)
sp += grab('src/data/pokemon/species_info.h', r'\.speciesName\s*=\s*_\(' + STR)
check('species names (speciesName[POKEMON_NAME_LENGTH+1])', sp, PNL)
check('species names vs nickname storage (BoxPokemon 10+2 bytes)', sp, 12, 'names >12 bytes are truncated when stored as nickname')
check('species names vs VANILLA_POKEMON_NAME_LENGTH (10) fields', sp, 10, 'informational: contest/TV/daycare-mail/frontier fields')
cat = grab('src/data/pokemon/species_info/*.h', r'\.categoryName\s*=\s*_\(' + STR) + grab('src/data/pokemon/species_info.h', r'\.categoryName\s*=\s*_\(' + STR)
check('category names (categoryName[13])', cat, 12)
mv = grab('src/data/moves_info.h', r'\.name\s*=\s*COMPOUND_STRING\(' + STR)
check('move names (MOVE_NAME_LENGTH)', mv, MNL)
check('move names vs old English limit 16', mv, 16, 'informational')
ab = grab('src/data/abilities.h', r'\.name\s*=\s*_\(' + STR)
check('ability names (name[ABILITY_NAME_LENGTH+1])', ab, ANL)
it = grab('src/data/items.h', r'\.name\s*=\s*ITEM_NAME\(' + STR)
check('item names (ITEM_NAME: sizeof<=ITEM_NAME_LENGTH)', it, INL - 1)
ip = grab('src/data/items.h', r'\.pluralName\s*=\s*ITEM_PLURAL_NAME\(' + STR)
check('item plural names', ip, INL + 2 - 1)
tc = []
src = rd('src/battle_main.c')
m = re.search(r'gTrainerClasses\[TRAINER_CLASS_COUNT\]\s*=\s*\{(.*?)\n\};', src, re.S)
for mm in re.finditer(r'\[(TRAINER_CLASS_\w+)\]\s*=\s*\{\s*_\(' + STR, m.group(1)):
    tc.append((mm.group(1), mm.group(2)))
check('trainer class names', tc, TCL)
for f in ('trainers.h', 'trainers_hns.h', 'trainers_frlg.h', 'battle_partners.h'):
    if os.path.exists(os.path.join(repo, 'src/data', f)):
        check('trainer names generated ' + f, grab('src/data/' + f, r'\.trainerName\s*=\s*_\(' + STR), TNL)
for f in ('trainers.party', 'trainers_hns.party', 'trainers_frlg.party', 'battle_partners.party', 'debug_trainers.party'):
    if os.path.exists(os.path.join(repo, 'src/data', f)):
        check('trainer names .party ' + f, grab('src/data/' + f, r'^Name:\s*(.*?)\s*$'), TNL)
ty = grab('src/data/types_info.h', r'\.name\s*=\s*_\(' + STR)
check('type names', ty, TYL)
# frontier / facility trainer names
for p, pat, lim, label in [
    ('src/data/battle_frontier/battle_frontier_trainers.h', r'\.trainerName\s*=\s*_\(' + STR, PLN, 'frontier trainer names (trainerName[PLAYER_NAME_LENGTH+1])'),
    ('src/data/battle_frontier/battle_tent.h', r'\.trainerName\s*=\s*_\(' + STR, PLN, 'battle tent trainer names'),
    ('src/data/battle_frontier/apprentice.h', r'\.name\s*=\s*\{?\s*_\(' + STR, PLN, 'apprentice names'),
]:
    if os.path.exists(os.path.join(repo, p)):
        check(label, grab(p, pat), lim)
# region map
try:
    j = json.load(open(os.path.join(repo, 'src/data/region_map/region_map_sections.json'), encoding='utf-8'))
    rm = [(e.get('id', '?'), e['name']) for e in j['map_sections'] if 'name' in e]
    check('region map section names vs MAP_NAME_LENGTH (GetMapName padding/buffers)', rm, MAPL)
    check('region map section names vs mapSecName[20]', rm, 19)
except Exception as e:
    print('region map json error', e)
out = []
for cat, n, mx, mxs, lim, over, bad, note, hist in results:
    out.append('## %s\n- checked: %d, max bytes: %d (%s), limit: %s, over: %d, encode errors: %d %s' % (cat, n, mx, mxs, lim, len(over), len(bad), ('— ' + note) if note else ''))
    for w, s, k in over[:400]: out.append('  - OVER %s "%s" = %d bytes' % (w, s, k))
    for w, s, e in bad[:50]: out.append('  - ENCERR %s "%s" %s' % (w, s, e))
print('\n'.join(out))
