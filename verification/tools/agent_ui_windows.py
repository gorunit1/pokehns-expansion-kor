#!/usr/bin/env python3
"""Parse all struct WindowTemplate initializers (after cpp) in a repo; dump JSON. Detect baseBlock overlaps per array, >1024 tiles."""
import re, subprocess, sys, os, json, glob
from concurrent.futures import ThreadPoolExecutor
def cpp(path, repo):
    cmd = ['arm-none-eabi-cpp', '-P', '-iquote', 'include', '-I', 'include', '-idirafter', '/home/user/kor-verify/include/constants', '-idirafter', '/home/user/kor-verify/include', '-idirafter', '/home/user/kor-verify', '-Wno-trigraphs', '-DMODERN=1', '-DTESTING=0', '-DPOKEMON_HNS', '-std=gnu17', path]
    return subprocess.run(cmd, cwd=repo, capture_output=True, text=True).stdout
FIELDS = ['bg', 'tilemapLeft', 'tilemapTop', 'width', 'height', 'paletteNum', 'baseBlock']
def ev(x):
    x = x.strip()
    x = re.sub(r'\(\s*(u8|u16|s8|s16|u32|int)\s*\)', '', x)
    x = re.sub(r'(\d+)[uUlL]+', r'\1', x)
    try: return int(eval(x.replace('/', '//'), {'__builtins__': {}}, {}))
    except Exception: return x
def split_top(s):
    out = []; d = 0; cur = ''
    for c in s:
        if c in '{(': d += 1
        if c in '})': d -= 1
        if c == ',' and d == 0: out.append(cur); cur = ''
        else: cur += c
    if cur.strip(): out.append(cur)
    return out
def parse_one(body):
    body = body.strip()
    if body.startswith('{'): body = body[1:body.rfind('}')]
    parts = split_top(body)
    d = {}
    pos = 0
    for p in parts:
        m = re.match(r'\s*\.(\w+)\s*=\s*(.*)', p, re.S)
        if m: d[m.group(1)] = ev(m.group(2))
        elif p.strip():
            if pos < len(FIELDS): d[FIELDS[pos]] = ev(p); pos += 1
    return d
def parse(src):
    res = {}
    for m in re.finditer(r'struct\s+WindowTemplate\s+(\w+)\s*(\[[^\]]*\])?\s*(\[[^\]]*\])?\s*=\s*', src):
        i = m.end(); d = 0; j = i
        while j < len(src):
            if src[j] == '{': d += 1
            elif src[j] == '}':
                d -= 1
                if d == 0: break
            j += 1
        body = src[i:j+1]
        name = m.group(1)
        if m.group(2):
            inner = body[1:-1]
            items = []
            for k, p in enumerate(split_top(inner)):
                p = p.strip()
                if not p: continue
                mm = re.match(r'\[([^\]]+)\]\s*=\s*(.*)', p, re.S)
                idx = None
                if mm: idx = mm.group(1).strip(); p = mm.group(2)
                if m.group(3):  # 2D
                    sub = [parse_one(q) for q in split_top(p.strip()[1:p.rfind('}')]) if q.strip()]
                    items.append({'idx': idx, 'sub': sub})
                else:
                    w = parse_one(p); w['idx'] = idx if idx is not None else k
                    items.append(w)
            res[name] = items
        else:
            res[name] = [parse_one(body)]
    return res
def run(repo):
    files = sorted(glob.glob(os.path.join(repo, 'src/*.c')))
    out = {}
    def job(f):
        rel = os.path.relpath(f, repo)
        return rel, parse(cpp(rel, repo))
    with ThreadPoolExecutor(8) as ex:
        for rel, r in ex.map(job, files):
            if r: out[rel] = r
    return out
if __name__ == '__main__':
    repo, outp = sys.argv[1], sys.argv[2]
    json.dump(run(repo), open(outp, 'w'), indent=1, ensure_ascii=False)
