#!/usr/bin/env python3
"""Compare species/move/ability/item Korean names (and species genus) against official Korean names (PokeAPI csv, language id 3).
Usage: check_official_names.py REPO POKEAPI_DIR OUT.tsv"""
import sys, re, csv, os, glob, collections
repo, pdir, outp = sys.argv[1:4]
def load(namefile, idfile, idcol):
    ident = {r['id']: r['identifier'] for r in csv.DictReader(open(os.path.join(pdir, idfile), encoding='utf-8'))}
    ko = {}; en = {}; genus = {}
    for r in csv.DictReader(open(os.path.join(pdir, namefile), encoding='utf-8')):
        if r['local_language_id'] == '3': ko[ident.get(r[idcol])] = r['name']; genus[ident.get(r[idcol])] = r.get('genus', '')
        if r['local_language_id'] == '9': en[ident.get(r[idcol])] = r['name']
    return ko, en, genus
def norm(c):  # CONSTANT -> pokeapi identifier guess
    return c.lower().replace('_', '-')
def entries(files, prefix, field):
    """yield (const, value, file, line) for [PREFIX_X] = { ... .field = X("...") }"""
    for f in files:
        cur = None
        for n, line in enumerate(open(f, encoding='utf-8'), 1):
            m = re.match(r'\s*\[(%s_[A-Z0-9_]+)\]\s*=' % prefix, line)
            if m: cur = m.group(1)
            m = re.search(r'\.%s\s*=\s*(?:_|COMPOUND_STRING|ITEM_NAME|HANDLE_EXPANDED_\w+)\(\s*"((?:[^"\\]|\\.)*)"' % field, line)
            if m and cur: yield cur, m.group(1), os.path.relpath(f, repo), n
out = open(outp, 'w', encoding='utf-8'); out.write('kind\tconst\tcurrent\tofficial\tfile\tline\tnote\n')
st = collections.Counter()
SPECIAL = {'nidoran-f': 'nidoran-f', 'nidoran-m': 'nidoran-m'}
def check(kind, files, prefix, field, ko, alias=lambda x: x):
    seen = set()
    for const, val, f, n in entries(files, prefix, field):
        st[kind + '_total'] += 1
        key = alias(norm(const[len(prefix)+1:]))
        off = ko.get(key)
        if off is None:
            # try stripping form suffixes progressively
            parts = key.split('-')
            for k in range(len(parts)-1, 0, -1):
                if '-'.join(parts[:k]) in ko: off = ko['-'.join(parts[:k])]; break
        if off is None:
            st[kind + '_nomatch'] += 1; out.write('%s\t%s\t%s\t\t%s\t%d\tNO_OFFICIAL_ENTRY\n' % (kind, const, val, f, n)); continue
        if val.replace(' ', '') != off.replace(' ', ''):
            st[kind + '_diff'] += 1; out.write('%s\t%s\t%s\t%s\t%s\t%d\tDIFF\n' % (kind, const, val, off, f, n))
        elif val != off:
            st[kind + '_spacing'] += 1; out.write('%s\t%s\t%s\t%s\t%s\t%d\tSPACING\n' % (kind, const, val, off, f, n))
        else: st[kind + '_ok'] += 1
sp_ko, _, sp_genus = load('pokemon_species_names.csv', 'pokemon_species.csv', 'pokemon_species_id')
spfiles = sorted(glob.glob(os.path.join(repo, 'src/data/pokemon/species_info/*.h')))
check('species', spfiles, 'SPECIES', 'speciesName', sp_ko)
genus = {k: (v[:-3] if v.endswith('포켓몬') else v) for k, v in sp_genus.items()}
check('genus', spfiles, 'SPECIES', 'categoryName', genus)
mv_ko, _, _ = load('move_names.csv', 'moves.csv', 'move_id')
check('move', [os.path.join(repo, 'src/data/moves_info.h')], 'MOVE', 'name', mv_ko)
ab_ko, _, _ = load('ability_names.csv', 'abilities.csv', 'ability_id')
check('ability', [os.path.join(repo, 'src/data/abilities.h')], 'ABILITY', 'name', ab_ko)
it_ko, _, _ = load('item_names.csv', 'items.csv', 'item_id')
check('item', [os.path.join(repo, 'src/data/items.h')], 'ITEM', 'name', it_ko)
out.close(); print(dict(st))
