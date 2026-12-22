import json, collections, sys, re
R = [json.loads(l) for l in open('out/script_texts.jsonl', encoding='utf-8')]
def cls(r):
    lat = [w for w in r['latin'] if len(w) >= 2]
    if r['kor'] and not lat: return 'KOR'
    if r['kor'] and lat: return 'MIXED'
    if lat: return 'ENG'
    return 'NOLETTER'
c = collections.Counter(); 
for r in R: r['cls'] = cls(r); c[(bool(r['reach']), r['cls'])] += 1
for k in sorted(c): print(k, c[k])
# reachable ENG by top dir / file
d = collections.Counter()
for r in R:
    if r['reach'] and r['cls'] == 'ENG':
        f = r['file']; d['/'.join(f.split('/')[:3]) if f.startswith('data/maps') else f] += 1
print(len(d)); 
for k, v in d.most_common(60): print(v, k)
