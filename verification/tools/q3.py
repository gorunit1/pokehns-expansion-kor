import json, collections
R=[json.loads(l) for l in open('out/c_strings.jsonl')]
def cls(r):
    lat=[w for w in r['latin'] if len(w)>=2]
    return 'KOR' if r['kor'] and not lat else 'MIXED' if r['kor'] else 'ENG' if lat else 'NOLETTER'
c=collections.Counter((r['status'],cls(r)) for r in R)
for k in sorted(c): print(k,c[k])
d=collections.Counter(r['file'] for r in R if r['status'] in('kept','unknown_fn') and cls(r)=='ENG')
print(sum(d.values()), len(d))
for k,v in d.most_common(100): print(v,k)
