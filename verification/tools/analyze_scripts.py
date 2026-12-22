#!/usr/bin/env python3
"""Event-script text analysis for the HnS build.
 - parses the flattened/cpp'd event_scripts (flatten_asm.py output)
 - builds label graph, computes reachability from roots (map data, C sources, other asm)
 - extracts every text label, encodes it, measures line widths (FONT_NORMAL, 208px box), checks \\n/\\l/\\p structure
Outputs JSON lines to OUT/script_texts.jsonl and a summary.
Usage: analyze_scripts.py REPO FLAT OUTDIR
"""
import sys, os, re, json, glob, collections
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import hnstext
repo, flat, outdir = sys.argv[1:4]
cm = hnstext.Charmap(repo); fo = hnstext.Fonts(repo)

label_re = re.compile(r'^([A-Za-z_][A-Za-z0-9_]*)::?\s*(.*)$')
blocks = collections.OrderedDict()   # label -> dict(file,line,lines[list of (file,line,text)])
order = []
cur = None; curfile = '?'; curline = 0
condstack = []; inmacro = False; unk_conds = []; nskipped = 0
for raw in open(flat, encoding='utf-8', errors='replace'):
    m = re.match(r'^# (\d+) "([^"]+)"', raw)
    if m:
        curline = int(m.group(1)) - 1; curfile = m.group(2); continue
    curline += 1
    line = raw.rstrip('\n')
    # strip comments (@) outside strings
    s = line
    if '@' in s:
        q = False; res = []
        for ch in s:
            if ch == '"': q = not q
            if ch == '@' and not q: break
            res.append(ch)
        s = ''.join(res)
    s = s.strip()
    if not s: continue
    # --- gas conditional assembly (.if/.else/.endif) : evaluate, skip inactive regions (macro bodies are kept as-is)
    mc = re.match(r'\.(if|ifdef|ifndef|else|endif|elseif|macro|endm)\b\s*(.*)$', s)
    if mc:
        d, ex = mc.group(1), mc.group(2)
        if d == 'macro': inmacro = True
        elif d == 'endm': inmacro = False
        elif not inmacro:
            if d in ('if', 'ifdef', 'ifndef'):
                if d == 'if':
                    e2 = ex.replace('&&', ' and ').replace('||', ' or ').replace('!=', ' <> ').replace('!', ' not ').replace('<>', '!=')
                    try: val = bool(eval(e2, {'__builtins__': {}}, {'FALSE': 0, 'TRUE': 1}))
                    except Exception: val = True; unk_conds.append(ex)
                else: val = True; unk_conds.append(d + ' ' + ex)
                condstack.append(val)
            elif d == 'else' and condstack: condstack[-1] = not condstack[-1]
            elif d == 'endif' and condstack: condstack.pop()
            continue
    if not inmacro and not all(condstack):
        nskipped += 1; continue
    m = label_re.match(s)
    if m and not s.startswith('.'):
        cur = m.group(1)
        if cur not in blocks:
            blocks[cur] = {'file': curfile, 'line': curline, 'lines': []}
            order.append(cur)
        rest = m.group(2).strip()
        if rest: blocks[cur]['lines'].append((curfile, curline, rest))
        continue
    if cur is not None:
        blocks[cur]['lines'].append((curfile, curline, s))

labels = set(blocks)
tok_re = re.compile(r'[A-Za-z_][A-Za-z0-9_]*')
TERMINATORS = {'end', 'return', 'goto', 'step_end', 'jump', 'pokemartlistend', 'releaseall_end'}
edges = {}
for idx, lab in enumerate(order):
    b = blocks[lab]
    refs = set()
    texts = []
    last = None
    for (f, l, s) in b['lines']:
        m = re.match(r'\.string\s+"(.*)"\s*$', s)
        if m:
            texts.append(m.group(1)); last = ('string', m.group(1)); continue
        if s.startswith('.align') or s.startswith('.section') or s.startswith('.global'):
            continue
        cmd = s.split()[0]
        last = ('cmd', cmd)
        for t in tok_re.findall(s):
            if t in labels and t != lab: refs.add(t)
    b['text'] = ''.join(texts) if texts else None
    b['ncmd'] = sum(1 for (_, _, s) in b['lines'] if not s.startswith('.string'))
    fall = True
    if last is None: fall = True
    elif last[0] == 'string': fall = not last[1].endswith('$')
    elif last[1] in TERMINATORS: fall = False
    if fall and idx + 1 < len(order): refs.add(order[idx+1])
    b['fall'] = fall
    edges[lab] = refs

# ---- roots
roots = set(); rootsrc = {}
def add_roots_from_text(text, why):
    for t in set(tok_re.findall(text)):
        if t in labels:
            roots.add(t); rootsrc.setdefault(t, why)
for f in ['data/maps/events.inc', 'data/maps/headers.inc', 'data/maps.s', 'data/map_events.s', 'data/battle_scripts_1.s',
          'data/battle_scripts_2.s', 'data/field_effect_scripts.s', 'data/mystery_gift.s', 'data/contest_ai_scripts.s']:
    p = os.path.join(repo, f)
    if os.path.exists(p): add_roots_from_text(open(p, encoding='utf-8', errors='replace').read(), 'asm:' + f)
# map events for maps in headers.inc
hdr = open(os.path.join(repo, 'data/maps/events.inc')).read()
mapdirs = re.findall(r'data/maps/([^/]+)/events\.inc', hdr)
for d in mapdirs:
    for fn in ('events.inc', 'header.inc', 'connections.inc', 'map.json'):
        p = os.path.join(repo, 'data/maps', d, fn)
        if os.path.exists(p): add_roots_from_text(open(p, encoding='utf-8', errors='replace').read(), 'map:' + d)
# C sources (conservative: any mention)
for p in glob.glob(os.path.join(repo, 'src/**/*.[ch]'), recursive=True) + glob.glob(os.path.join(repo, 'include/**/*.h'), recursive=True):
    rel = os.path.relpath(p, repo)
    if rel == 'include/event_scripts.h': continue   # declarations only
    add_roots_from_text(open(p, encoding='utf-8', errors='replace').read(), 'C:' + rel)
# json data that names scripts/texts
for p in glob.glob(os.path.join(repo, 'src/data/**/*.json'), recursive=True):
    add_roots_from_text(open(p, encoding='utf-8', errors='replace').read(), 'json:' + os.path.relpath(p, repo))

reach = {}
stack = [(r, rootsrc[r]) for r in roots]
while stack:
    n, why = stack.pop()
    if n in reach: continue
    reach[n] = why
    for t in edges.get(n, ()):
        if t not in reach: stack.append((t, 'via:' + n))

# reverse refs for context
rrefs = collections.defaultdict(set)
for a, bs in edges.items():
    for b_ in bs: rrefs[b_].add(a)
# usage command context: which commands mention the label
usage = collections.defaultdict(collections.Counter)
for lab in order:
    for (f, l, s) in blocks[lab]['lines']:
        if s.startswith('.string'): continue
        cmd = s.split()[0]
        for t in tok_re.findall(s):
            if t in labels and blocks[t].get('text') is not None:
                mt = re.search(r'MSGBOX_\w+', s)
                usage[t][cmd + (':' + mt.group(0) if mt else '')] += 1

# placeholder width model (field): returns px or None
PH_NAME = {v[1]: k for k, v in cm.consts.items() if len(v) == 2 and v[0] == 0xFD and not k.startswith('B_')}
def phw(pid):
    if pid in (0x10, 0x11, 0x12, 0x15, 0x16): return 8      # 은/는 이/가 을/를 와/과 아/야
    if pid in (0x13, 0x14): return 8                         # (으) (이): worst case 8
    if pid in (0x0F, 0x17): return 16                        # 오빠/언니 형/누나
    if pid == 0x01: return 42                                # PLAYER: 7 latin bytes ~6px or 3 hangul 24px
    if pid == 0x06: return 42                                # RIVAL
    if pid == 0x05: return 8                                 # KUN (군/양?)
    return None

out = open(os.path.join(outdir, 'script_texts.jsonl'), 'w', encoding='utf-8')
stats = collections.Counter()
BOX = 208
for lab in order:
    b = blocks[lab]
    if b['text'] is None: continue
    t = b['text']
    stats['text_labels'] += 1
    errs = []
    data = cm.encode(t, errs)
    issues = []
    if errs: issues.append('ENC:' + ';'.join(sorted(set(errs))))
    # terminator checks
    if '$' not in t: issues.append('NO_EOS')
    elif t.index('$') != len(t) - 1: issues.append('EARLY_EOS')
    pages, events = fo.measure(data, 'NORMAL', phw)
    # placeholders present
    phs = re.findall(r'\{([A-Z0-9_]+)[^}]*\}', t)
    # structure: per page
    struct = []
    dialog = ('\\p' in t) or ('\\l' in t)
    maxw = 0; maxw_var = 0
    for pi, pg in enumerate(pages):
        for li, (w, var) in enumerate(pg):
            if var: maxw_var = max(maxw_var, w)
            else: maxw = max(maxw, w)
    # event state machine on raw escapes
    seq = re.findall(r'\\[nlp]', t)
    state = 0  # lines on current page before scroll
    for e in seq:
        if e == '\\p': state = 0
        elif e == '\\n':
            if state >= 1: struct.append('N_AFTER_%s' % ('N' if state == 1 else 'L'))
            state = 1 if state == 0 else state
            if state == 1 and 'N_AFTER_N' in struct: pass
            state = max(state, 1)
        elif e == '\\l':
            if state == 0: struct.append('L_WITHOUT_N')
            state = 2
    if re.search(r'(\\[nlp])\s*\$', t) and dialog: struct.append('TRAILING_BREAK:' + re.search(r'(\\[nlp])\s*\$', t).group(1))
    if re.search(r'\\[nlp]\\[nlp]', t): struct.append('EMPTY_LINE')
    if re.search(r' (\\[nlp])', t): struct.append('SPACE_BEFORE_BREAK')
    rec = {
        'label': lab, 'file': b['file'], 'line': b['line'], 'text': t,
        'reach': reach.get(lab), 'kor': hnstext.has_hangul(t), 'latin': hnstext.latin_words(t),
        'maxw_fixed': maxw, 'maxw_var': maxw_var, 'phs': phs, 'struct': sorted(set(struct)), 'issues': issues,
        'usage': dict(usage.get(lab, {})), 'refs': sorted(rrefs.get(lab, []))[:6], 'nbytes': len(data),
        'lines': [[w for (w, v) in pg] for pg in pages], 'vars': [[v for (w, v) in pg] for pg in pages],
    }
    out.write(json.dumps(rec, ensure_ascii=False) + '\n')
    stats['reachable' if rec['reach'] else 'unreachable'] += 1
out.close()
# also dump script-label reachability
json.dump({'n_labels': len(order), 'n_reach': len(reach), 'maps': mapdirs, 'stats': stats},
          open(os.path.join(outdir, 'script_graph_summary.json'), 'w'), ensure_ascii=False, indent=1)
print('skipped by .if:', nskipped, 'unknown conds:', sorted(set(unk_conds))[:10])
print(len(order), 'labels;', len(reach), 'reachable;', dict(stats), 'maps', len(mapdirs))
