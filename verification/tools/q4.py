import json, collections
R=[json.loads(l) for l in open('out/script_texts.jsonl')]
RR=[r for r in R if r['reach']]
print('all',len(R),'reach',len(RR))
c=collections.Counter()
for r in R:
    for i in r['issues']: c[('issue',i.split(':')[0], bool(r['reach']))]+=1
    for s in r['struct']: c[('struct',s.split(':')[0], bool(r['reach']), r['kor'])]+=1
for k in sorted(c, key=str): print(k,c[k])
K=[r for r in RR if r['kor']]
ov=[r for r in K if r['maxw_fixed']>208]
ovv=[r for r in K if r['maxw_fixed']<=208 and r['maxw_var']>208]
print('kor reach',len(K),'fixed>208',len(ov),'var>208',len(ovv))
import statistics
print(collections.Counter(min(r['maxw_fixed']//8*8,240) for r in K).most_common(8))
for r in sorted(ov,key=lambda r:-r['maxw_fixed'])[:40]: print(r['maxw_fixed'],r['label'],r['file'].split('/')[-2:], json.dumps(r['usage']))
print('enc issues:')
for r in R:
    if r['issues']: print(bool(r['reach']), r['label'], r['issues'], r['file'], r['line'])
