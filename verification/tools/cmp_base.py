#!/usr/bin/env python3
"""Compare control codes / placeholders of each event-script text label between pre-Korean base and current head.
Usage: cmp_base.py BASEFLAT OUTDIR  (reads OUTDIR/script_texts.jsonl)"""
import sys, re, json, collections
baseflat, outdir = sys.argv[1:3]
def parse(flat):
    T = {}; cur = None
    for raw in open(flat, encoding='utf-8', errors='replace'):
        s = raw.strip()
        m = re.match(r'^([A-Za-z_]\w*)::?\s*$', s)
        if m: cur = m.group(1); continue
        m = re.match(r'\.string\s+"(.*)"\s*$', s)
        if m and cur: T[cur] = T.get(cur, '') + m.group(1)
        elif s and not s.startswith(('@', '#', '.align')) and cur and not s.startswith('.string'):
            pass
    return T
B = parse(baseflat)
H = [json.loads(l) for l in open(outdir + '/script_texts.jsonl')]
JOSA = {'K_EUNNEUN','K_IGA','K_EULREUL','K_EU','K_I','K_WAGWA','K_AYA','K_BOY_CALL','K_GIRL_CALL'}
def sig(t):
    t = t.split('$')[0]
    ph = collections.Counter()
    for m in re.finditer(r'\{([^}]*)\}', t):
        body = m.group(1).strip()
        name = body.split()[0]
        if name in JOSA: continue
        if name in ('COLOR', 'HIGHLIGHT', 'SHADOW', 'FONT_NORMAL', 'FONT_SMALL', 'FONT_MALE', 'FONT_FEMALE', 'CLEAR_TO', 'CLEAR', 'SKIP'): name = 'FMT:' + name
        if name in ('PAUSE', 'PLAY_BGM', 'PLAY_SE'): name = body
        ph[name] += 1
    return ph
out = open(outdir + '/script_base_diff.tsv', 'w')
out.write('kind\tlabel\tfile\tline\treach\tbase_only\thead_only\tbase_text\thead_text\n')
st = collections.Counter()
for r in H:
    lab = r['label']
    if lab not in B: st['head_only_label'] += 1; continue
    st['common'] += 1
    b = B[lab]; h = r['text']
    if b == h: st['identical'] += 1; continue
    sb, sh = sig(b), sig(h)
    # variables: compare sets (counts may differ legitimately for names), control codes: counts
    bo = {k: v for k, v in (sb - sh).items()}; ho = {k: v for k, v in (sh - sb).items()}
    kinds = []
    varnames = lambda d: {k for k in d if not k.startswith(('FMT:', 'PAUSE', 'PLAY_'))}
    if set(k for k in sb if not k.startswith('FMT:')) != set(k for k in sh if not k.startswith('FMT:')): kinds.append('PLACEHOLDER_SET')
    elif bo or ho: kinds.append('PLACEHOLDER_COUNT')
    endb = re.search(r'(\\[nlp])?\$?$', b.split('$')[0] + '$').group(1); endh = re.search(r'(\\[nlp])?\$?$', h.split('$')[0] + '$').group(1)
    if endb != endh: kinds.append('END_BREAK %s->%s' % (endb, endh))
    if ('$' in b) != ('$' in h): kinds.append('EOS')
    for k in kinds:
        st[k.split()[0]] += 1
        out.write('%s\t%s\t%s\t%d\t%s\t%s\t%s\t%s\t%s\n' % (k, lab, r['file'], r['line'], bool(r['reach']), json.dumps(bo), json.dumps(ho), b[:300], h[:300]))
out.close()
print(dict(st), 'base labels', len(B))
