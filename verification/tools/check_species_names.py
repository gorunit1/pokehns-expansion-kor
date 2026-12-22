#!/usr/bin/env python3
"""Robust species name/genus check: uses cpp-preprocessed pokemon.c (numeric designators) + cpp-evaluated SPECIES_ constants.
Usage: check_species_names.py REPO CPPDIR POKEAPI_DIR OUT.tsv"""
import sys, re, csv, os, subprocess, collections
repo, cppdir, pdir, outp = sys.argv[1:5]
names = sorted(set(re.findall(r'#define (SPECIES_[A-Z0-9_]+)\b', open(repo + '/include/constants/species.h').read())))
src = '#include "constants/species.h"\n' + ''.join('@@%s %s\n' % (n, n) for n in names)
r = subprocess.run(['arm-none-eabi-cpp', '-iquote', 'include', '-DMODERN=1', '-DTESTING=0', '-DPOKEMON_HNS', '-P', '-'], input=src, cwd=repo, capture_output=True, text=True)
val = {}
for l in r.stdout.splitlines():
    if l.startswith('@@'):
        n, e = l[2:].split(' ', 1)
        try: val[n] = eval(e, {'__builtins__': {}})
        except Exception: pass
byval = collections.defaultdict(list)
for n, v in val.items(): byval[v].append(n)
txt = open(cppdir + '/src_pokemon.c.i', encoding='utf-8').read()
a = txt.index('gSpeciesInfo[] =')
body = txt[a:]
ident = {r['id']: r['identifier'] for r in csv.DictReader(open(pdir + '/pokemon_species.csv'))}
ko = {}; genus = {}
for r in csv.DictReader(open(pdir + '/pokemon_species_names.csv', encoding='utf-8')):
    if r['local_language_id'] == '3': ko[int(r['pokemon_species_id'])] = r['name']; genus[int(r['pokemon_species_id'])] = r['genus']
out = open(outp, 'w', encoding='utf-8'); out.write('species\tfield\tcurrent\tofficial\n'); st = collections.Counter()
ents = list(re.finditer(r'\n    \[\s*([\w ()+*-]+?)\s*\]\s*=\s*\{', body))
pd = re.search(r'enum NationalDexOrder\s*\{(.*?)\}', open(repo + '/include/constants/pokedex.h').read(), re.S)
ndorder = {n: i for i, n in enumerate(re.findall(r'(NATIONAL_DEX_[A-Z0-9_]+)', re.sub(r'//.*', '', pd.group(1))))}
natdex = {}
for i, m in enumerate(ents):
    seg = body[m.end(): ents[i+1].start() if i+1 < len(ents) else len(body)]
    try: sid = int(eval(m.group(1), {'__builtins__': {}}))
    except Exception: sid = -1
    nm = re.search(r'\.speciesName\s*=\s*_\("([^"]*)"\)', seg); cat = re.search(r'\.categoryName\s*=\s*_\("([^"]*)"\)', seg)
    nd = re.search(r'\.natDexNum\s*=\s*(\w+)', seg)
    if not nm or not nd: st['skipped'] += 1; continue
    nd = ndorder.get(nd.group(1), -1); st['total'] += 1
    cn = '/'.join(sorted(byval.get(sid, ['?']))[:2])
    if nd in ko:
        if nm.group(1) != ko[nd]: st['name_diff'] += 1; out.write('%s\tname\t%s\t%s\n' % (cn, nm.group(1), ko[nd]))
        else: st['name_ok'] += 1
        g = genus[nd][:-3] if genus[nd].endswith('포켓몬') else genus[nd]
        if cat and cat.group(1) != g: st['genus_diff'] += 1; out.write('%s\tgenus\t%s\t%s\n' % (cn, cat.group(1), g))
        elif cat: st['genus_ok'] += 1
    else: st['no_official'] += 1; out.write('%s\tname\t%s\t(natdex %d 없음)\n' % (cn, nm.group(1), nd))
print(dict(st))
