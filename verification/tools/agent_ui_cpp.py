#!/usr/bin/env python3
"""Preprocess a C file with the HnS build flags (read-only; output to memory) and extract string literals with original file:line and table context."""
import re, subprocess, os, sys, bisect, functools
sys.path.insert(0, os.path.dirname(__file__))
REPO = '/home/user/kor-verify'
LIT = r'"((?:[^"\\]|\\.)*)"'
PAT = re.compile(r'\b(_|__|COMPOUND_STRING)\s*\(\s*((?:' + LIT + r'\s*)+)\)')
def cpp(path, repo=REPO, extra=()):
    cmd = ['arm-none-eabi-cpp', '-iquote', 'include', '-I', 'include', '-I', 'tools/agbcc/include', '-I', 'build/hns', '-I', 'build/assets', '-I', '.', '-Wno-trigraphs',
           '-DMODERN=1', '-DTESTING=0', '-DPOKEMON_HNS', '-std=gnu17', *extra, path]
    r = subprocess.run(cmd, cwd=repo, capture_output=True, text=True)
    if r.returncode: sys.stderr.write(r.stderr[-2000:])
    return r.stdout
@functools.lru_cache(None)
def ctx_index(path):
    try: src = open(path, encoding='utf-8').read()
    except Exception: return None
    lines = src.split('\n')
    ents = []; flds = []; idns = []
    for i, l in enumerate(lines, 1):
        l2 = re.sub(r'//.*', '', l)
        for m in re.finditer(r'\[\s*([A-Za-z_][A-Za-z0-9_ +\-]*)\s*\]\s*=', l2): ents.append((i, m.group(1).strip()))
        for m in re.finditer(r'\.([A-Za-z_][A-Za-z0-9_]*)\s*=', l2): flds.append((i, m.group(1)))
        for m in re.finditer(r'\b([A-Za-z_][A-Za-z0-9_]*)\s*(?:\[[^\]]*\])+\s*=', l2): idns.append((i, m.group(1)))
    return ents, flds, idns
def ctx(path, line):
    idx = ctx_index(path)
    if not idx: return '', '', ''
    out = []
    for lst in idx:
        k = bisect.bisect_right([p for p, _ in lst], line) - 1
        out.append(lst[k] if k >= 0 else (0, ''))
    e, f, d = out
    return e[1], (f[1] if f[0] >= e[0] else ''), d[1]
def extract(path, repo=REPO, extra=()):
    out = cpp(path, repo, extra)
    res = []; seen=set()
    curfile = path; curline = 0
    # walk lines tracking linemarkers
    buf = []; 
    text_lines = out.split('\n')
    # build array of (file,line) per output line
    loc = []
    for l in text_lines:
        m = re.match(r'# (\d+) "([^"]+)"', l)
        if m:
            curline = int(m.group(1)) - 1; curfile = m.group(2); loc.append((curfile, 0)); continue
        curline += 1; loc.append((curfile, curline))
    joined = '\n'.join(l if not l.startswith('# ') else '' for l in text_lines)
    starts = [0]
    for l in text_lines: starts.append(starts[-1] + len(l if not l.startswith('# ') else '') + 1)
    for m in PAT.finditer(joined):
        ln = bisect.bisect_right(starts, m.start()) - 1
        f, line = loc[ln]
        s = ''.join(re.findall(LIT, m.group(2)))
        fp = f if os.path.isabs(f) else os.path.join(repo, f)
        e, fl, d = ctx(fp, line)
        k=(f,line,s)
        if k in seen: continue
        seen.add(k)
        res.append(dict(file=f, line=line, entry=e, field=fl, ident=d, s=s))
    return res
if __name__ == '__main__':
    for r in extract(sys.argv[1]):
        print(r['file'], r['line'], r['entry'], r['field'], r['ident'], repr(r['s']), sep='\t')
