#!/usr/bin/env python3
"""Extract every _("...") string from cpp-preprocessed C (HnS flags), attribute to enclosing top-level symbol,
and mark whether the symbol's section survived --gc-sections (linker map).
Usage: extract_c.py REPO CPPDIR MAPFILE OUT.jsonl"""
import sys, os, re, json, glob, collections
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import hnstext
repo, cppdir, mapfile, outp = sys.argv[1:5]
cm = hnstext.Charmap(repo)
# --- discarded sections
disc = set(); kept = set()
txt = open(mapfile, errors='replace').read()
a = txt.index('Discarded input sections'); b = txt.index('Memory Configuration')
for m in re.finditer(r'^ \.(?:rodata|data|text|bss)\.([A-Za-z_][\w.$]*)\s+0x[0-9a-f]+\s+0x[0-9a-f]+\s+(\S+\.o)', txt[a:b], re.M):
    disc.add((os.path.basename(m.group(2)), m.group(1)))
for m in re.finditer(r'^ \.(?:rodata|data|text|bss)\.([A-Za-z_][\w.$]*)\s+0x[0-9a-f]+\s+0x[0-9a-f]+\s+(\S+\.o)', txt[b:], re.M):
    kept.add((os.path.basename(m.group(2)), m.group(1)))
str_re = re.compile(r'\b_\(\s*((?:"(?:[^"\\]|\\.)*"\s*)+)\)')
big_re = re.compile(r'\b(?:_|COMPOUND_STRING)\(\s*((?:"(?:[^"\\]|\\.)*"\s*)+)\)')
lit_re = re.compile(r'"((?:[^"\\]|\\.)*)"')
out = open(outp, 'w', encoding='utf-8'); n = 0; st = collections.Counter()
for p in sorted(glob.glob(os.path.join(cppdir, '*.i'))):
    src = open(p, encoding='utf-8', errors='replace').read()
    obj = None
    # main object name from first linemarker
    m0 = re.search(r'^# \d+ "(src/[^"]+\.c)"', src, re.M)
    mainfile = m0.group(1) if m0 else p
    objname = os.path.basename(mainfile)[:-2] + '.o'
    # tokenise by lines, tracking file/line, depth, head
    depth = 0; head = ''; curfile = mainfile; curline = 0; sym = None
    pos = 0
    lines = src.split('\n')
    # Build positions: process char stream per line
    pending = []  # strings found in current top-level construct
    def headsym(h):
        h = re.sub(r'__attribute__\s*\(\(.*?\)\)', ' ', h)
        m = re.search(r'([A-Za-z_]\w*)\s*(?:\[[^\]]*\]\s*)*=', h)
        if m: return m.group(1)
        ms = re.findall(r'([A-Za-z_]\w*)\s*\(', h)
        if ms: return ms[0] if ms[0] not in ('__attribute__',) else (ms[1] if len(ms) > 1 else None)
        return None
    cursym = None
    meta = []   # per physical line: (file, line, sym_at_line_start, depth_at_start, head)
    offs = []; off = 0
    for line in lines:
        offs.append(off); off += len(line) + 1
        mm = re.match(r'# (\d+) "([^"]+)"', line)
        if mm:
            curline = int(mm.group(1)) - 1; curfile = mm.group(2); meta.append((curfile, curline, cursym, depth, head)); continue
        curline += 1
        meta.append((curfile, curline, cursym, depth, head))
        instr = False; esc = False
        for ch in line:
            if instr:
                if esc: esc = False
                elif ch == '\\': esc = True
                elif ch == '"': instr = False
                continue
            if ch == '"': instr = True; continue
            if ch == '{':
                if depth == 0: cursym = headsym(head)
                depth += 1
            elif ch == '}':
                depth -= 1
                if depth == 0: head = ''
            elif ch == ';' and depth == 0:
                head = ''; cursym = None
            elif depth == 0:
                head += ch
        if depth == 0: head += ' '
    import bisect
    seen = set()
    for m in big_re.finditer(src):
        li = bisect.bisect_right(offs, m.start()) - 1
        cf, cl, csym, cdepth, chead = meta[li]
        s = ''.join(lit_re.findall(m.group(1)))
        sym = csym
        if cdepth == 0:
            pre = (chead + ' ' + src[offs[li]:m.start()])
            hm = re.search(r'([A-Za-z_]\w*)\s*(?:\[[^\]]*\]\s*)*=\s*(?:\(const u8\s*\[\]\)\s*)?$', pre)
            sym = hm.group(1) if hm else headsym(pre + '=') if '=' in pre else headsym(pre)
        key = (cf, cl, s, sym)
        if key in seen: continue
        seen.add(key)
        errs = []
        data = cm.encode(s, errs)
        isfn = cdepth > 0 and csym and (objname, csym) not in kept and (objname, csym) not in disc
        status = 'discarded' if (objname, sym) in disc and (objname, sym) not in kept else ('kept' if (objname, sym) in kept else 'unknown')
        rec = {'obj': objname, 'file': cf, 'line': cl, 'sym': sym, 'text': s, 'status': status,
               'kor': hnstext.has_hangul(s), 'latin': hnstext.latin_words(s), 'nbytes': len(data), 'enc_errs': sorted(set(errs))}
        out.write(json.dumps(rec, ensure_ascii=False) + '\n'); n += 1; st[status] += 1
out.close()
print(n, dict(st), 'disc', len(disc), 'kept', len(kept))
