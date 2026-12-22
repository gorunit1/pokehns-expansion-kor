#!/usr/bin/env python3
"""Easy Chat integrity: word lengths, alphabeticalOrder permutations/sortedness, by-letter tables coverage/buckets/sizes.
Usage: agent_names_easychat.py <repo>"""
import re, sys, os, glob, collections
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import hnstext
repo = sys.argv[1] if len(sys.argv) > 1 else '/home/user/kor-verify'
cm = hnstext.Charmap(repo)
rd = lambda p: open(os.path.join(repo, p), encoding='utf-8').read()
STR = r'"((?:[^"\\]|\\.)*)"'
consts = rd('include/constants/easy_chat.h')
MAXW = int(re.search(r'#define EC_MAX_WORDS_IN_GROUP (\d+)', consts).group(1))
BUFL = int(re.search(r'#define EC_WORD_BUFFER_LENGTH (\d+)', consts).group(1))
groups = dict((m.group(1), int(m.group(2))) for m in re.finditer(r'#define (EC_GROUP_\w+)\s+(\d+)', consts))
words = {}  # EC_WORD_X -> (group, idx)
for m in re.finditer(r'#define (EC_WORD_\w+)\s+\(\((EC_GROUP_\w+) << EC_MASK_BITS\) \| (\d+)\)', consts):
    words[m.group(1)] = (m.group(2), int(m.group(3)))
print('EC_WORD constants:', len(words), 'EC_MAX_WORDS_IN_GROUP', MAXW, 'EC_WORD_BUFFER_LENGTH', BUFL)
# species / move names
spname = {}
for p in glob.glob(repo + '/src/data/pokemon/species_info/*.h'):
    s = open(p, encoding='utf-8').read()
    for m in re.finditer(r'\[(SPECIES_\w+)\]\s*=\s*\{(.*?)\.speciesName\s*=\s*_\(' + STR, s, re.S):
        if '[SPECIES_' not in m.group(2): spname[m.group(1)] = m.group(3)
mvname = {}
s = rd('src/data/moves_info.h')
for m in re.finditer(r'\[(MOVE_\w+)\]\s*=\s*\{(.*?)\.name\s*=\s*COMPOUND_STRING\(' + STR, s, re.S):
    if '[MOVE_' not in m.group(2): mvname[m.group(1)] = m.group(3)
# groups text
text = {}; order = {}; garr = {}
vlists = {}
for p in sorted(glob.glob(repo + '/src/data/easy_chat/easy_chat_group_*.h')):
    s = open(p, encoding='utf-8').read()
    m = re.search(r'const u16 (gEasyChatGroup_\w+)\[\]\s*=\s*\{(.*?)\};', s, re.S)
    if m:
        vlists[m.group(1)] = re.findall(r'\b(SPECIES_\w+|MOVE_\w+)\b', re.sub(r'//.*', '', m.group(2)))
        continue
    m = re.search(r'const struct EasyChatWordInfo (gEasyChatGroup_\w+)\[\]', s)
    ents = re.findall(r'\[EC_INDEX\((EC_WORD_\w+)\)\]\s*=\s*\{\s*\.text\s*=\s*COMPOUND_STRING\(' + STR + r'\),\s*\.alphabeticalOrder\s*=\s*EC_INDEX\((EC_WORD_\w+)\),\s*\.enabled\s*=\s*(\w+)', s)
    garr[m.group(1)] = ents
    for w, t, o, en in ents:
        text[w] = t; order[w] = o
print('word-info entries:', len(text), 'groups:', len(garr), 'value lists:', {k: len(v) for k, v in vlists.items()})
missing = [w for w in words if w not in text]
print('EC_WORD constants without text entry:', len(missing), missing[:10])
# lengths
mx = (0, '')
over = []
for w, t in text.items():
    n = len(cm.encode(t))
    if n > mx[0]: mx = (n, t)
    if n + 1 > BUFL: over.append((w, t, n))
print('group words max bytes:', mx, 'over buffer(%d incl EOS): %d' % (BUFL, len(over)), over[:10])
for name, lst in vlists.items():
    tbl = spname if lst and lst[0].startswith('SPECIES') else mvname
    ov = []; m2 = (0, '')
    for x in lst:
        t = tbl.get(x)
        if t is None: ov.append((x, 'NO NAME FOUND')); continue
        n = len(cm.encode(t))
        if n > m2[0]: m2 = (n, t)
        if n + 1 > BUFL: ov.append((x, t, n))
    print(name, 'entries', len(lst), 'dups', len(lst) - len(set(lst)), 'max bytes', m2, 'over buffer:', len(ov), ov[:12])
# alphabeticalOrder
def hkey(t):
    return cm.encode(t)
for g, ents in garr.items():
    ids = [w for w, _, _, _ in ents]
    ords = [o for _, _, o, _ in ents]
    idxs = sorted(words[w][1] for w in ids)
    ok_idx = idxs == list(range(len(ids)))
    perm = sorted(ords) == sorted(ids)
    seq = [text[o] for o in ords if o in text]
    # ents are in file order; need index order
    byidx = sorted(ents, key=lambda e: words[e[0]][1])
    seq = [text[e[2]] for e in byidx if e[2] in text]
    unsorted = sum(1 for a, b in zip(seq, seq[1:]) if hkey(a) > hkey(b))
    print('%-34s n=%3d contiguous-index=%s order-is-permutation=%s out-of-order-adjacent-pairs(bytewise)=%d' % (g, len(ids), ok_idx, perm, unsorted))
    if not perm:
        c = collections.Counter(ords)
        print('   dup order targets:', [k for k, v in c.items() if v > 1][:10], 'missing:', [w for w in ids if w not in c][:10])
# by-letter
s = rd('src/data/easy_chat/easy_chat_words_by_letter.h')
arrs = collections.OrderedDict()
for m in re.finditer(r'const u16 (gEasyChatWordsByLetter_\w+)\[\]\s*=\s*\{(.*?)\n\};', s, re.S):
    body = re.sub(r'//.*', '', m.group(2))
    toks = re.findall(r'DOUBLE_SPECIES_NAME|EC_POKEMON_NATIONAL\(\w+\)|EC_POKEMON\(\w+\)|EC_MOVE2?\(\w+\)|EC_WORD_\w+', body)
    arrs[m.group(1)] = toks
ptr = re.search(r'gEasyChatWordsByLetterPointers\[.*?\]\s*=\s*\{(.*?)\n\};', s, re.S).group(1)
plist = re.findall(r'\.words\s*=\s*(\w+)', ptr)
print('by-letter arrays:', len(arrs), 'pointer entries:', len(plist))
CHO = 'ㄱㄲㄴㄷㄸㄹㅁㅂㅃㅅㅆㅇㅈㅉㅊㅋㅌㅍㅎ'
def tok_text(t):
    m = re.match(r'EC_POKEMON(?:_NATIONAL)?\((\w+)\)', t)
    if m: return spname.get('SPECIES_' + m.group(1))
    m = re.match(r'EC_MOVE2?\((\w+)\)', t)
    if m: return mvname.get('MOVE_' + m.group(1))
    return text.get(t)
seen = collections.Counter()
for i, name in enumerate(plist[:27]):
    toks = arrs[name]
    n16 = sum(2 if t == 'DOUBLE_SPECIES_NAME' else 1 for t in toks)
    # simulate SetUnlockedWordsByAlphabet max output count: each non-double token = 1 slot, each double group = 1 slot
    slots = 0; j = 0; k = 0
    while k < len(toks):
        if toks[k] == 'DOUBLE_SPECIES_NAME': slots += 1; k += 3
        else: slots += 1; k += 1
    wrong = []; unsorted = 0; prev = None
    k = 0
    while k < len(toks):
        t = toks[k]
        if t == 'DOUBLE_SPECIES_NAME': k += 1; continue
        seen[t] += 1
        tx = tok_text(t)
        if tx is None: wrong.append((t, 'NO TEXT'))
        else:
            c = tx[0]
            if '가' <= c <= '힣': b = (ord(c) - 0xAC00) // 588 + 1
            else: b = 0
            if b != i: wrong.append((t, tx, 'bucket %d expected %d' % (i, b)))
            if prev is not None and cm.encode(prev) > cm.encode(tx): unsorted += 1
            prev = tx
        k += 1
    print('  [%2d] %-45s u16=%4d list-slots=%4d %s wrong-bucket=%d unsorted-adj=%d %s' % (i, name, n16, slots, 'OVER MAX!' if slots > MAXW else '', len(wrong), unsorted, wrong[:6]))
allw = set(words)
inlists = set(t for t in seen if t.startswith('EC_WORD_'))
print('EC_WORD in Korean by-letter lists:', len(inlists), 'missing:', sorted(allw - inlists)[:20], 'dups:', [t for t, c in seen.items() if c > 1][:20])
for name, lst in vlists.items():
    pref = {'gEasyChatGroup_Pokemon': 'EC_POKEMON(%s)', 'gEasyChatGroup_Pokemon2': 'EC_POKEMON_NATIONAL(%s)', 'gEasyChatGroup_Move1': 'EC_MOVE(%s)', 'gEasyChatGroup_Move2': 'EC_MOVE2(%s)'}.get(name)
    if not pref: print('unknown vlist', name); continue
    miss = [x for x in lst if (pref % x.split('_', 1)[1]) not in seen]
    print(name, 'entries missing from Korean by-letter lists:', len(miss), miss[:15])
    tbl = spname if lst[0].startswith('SPECIES') else mvname
    seq = [tbl.get(x, '') for x in lst]
    print('   value list unsorted adjacent pairs (bytewise Korean order):', sum(1 for a, b in zip(seq, seq[1:]) if cm.encode(a) > cm.encode(b)), 'first:', seq[:5])
