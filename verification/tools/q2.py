import json, collections, sys, re
R = [json.loads(l) for l in open('out/script_texts.jsonl', encoding='utf-8')]
by = {r['label']: r for r in R}
# need reach chain: re-run light: load from analyze? chain stored as 'via:X' only for texts; resolve using graph dump
G = json.load(open('out/reach_chain.json')) if False else None
def cls(r):
    lat = [w for w in r['latin'] if len(w) >= 2]
    if r['kor'] and not lat: return 'KOR'
    if r['kor'] and lat: return 'MIXED'
    if lat: return 'ENG'
    return 'NOLETTER'
c = collections.Counter(); ex = {}
for r in R:
    if r['reach'] and cls(r) == 'ENG':
        k = (r['file'] if not r['file'].startswith('data/maps') else 'maps/' + r['file'].split('/')[2], r['reach'] if not r['reach'].startswith('via:') else 'via')
        c[k] += 1; ex.setdefault(k, r['label'])
for k, v in sorted(c.items(), key=lambda x: -x[1]): print(v, k, ex[k])
