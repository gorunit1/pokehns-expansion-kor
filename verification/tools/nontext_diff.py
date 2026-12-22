#!/usr/bin/env python3
"""For every file changed between two commits, strip string-literal contents/comments/whitespace and report files whose
non-text token stream changed.  Usage: nontext_diff.py REPO OLD NEW OUTDIR [pathspec...]"""
import sys, subprocess, re, os, difflib, json
repo, old, new, outdir = sys.argv[1:5]; paths = sys.argv[5:] or ['src', 'include', 'data', 'charmap.txt', 'asm', 'constants']
def git(*a):
    return subprocess.run(['git', '-C', repo] + list(a), capture_output=True).stdout
names = git('diff', '--name-status', old, new, '--', *paths).decode().splitlines()
def norm(b, path):
    try: t = b.decode('utf-8')
    except UnicodeDecodeError: return None
    if path.endswith(('.inc', '.s')):
        out = []
        for l in t.split('\n'):
            l2 = re.sub(r'\.string\s+".*"', '.string S', l)
            l2 = re.sub(r'@.*$', '', l2).strip()
            if l2 and l2 != '.string S': out.append(re.sub(r'\s+', ' ', l2))
            elif l2: 
                if not out or out[-1] != '.string S': out.append(l2)
        return out
    t = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)
    t = re.sub(r'"(?:[^"\\\n]|\\.)*"', '"S"', t)
    t = re.sub(r'//[^\n]*', '', t)
    t = re.sub(r'("S"\s*)+', '"S" ', t)
    return [re.sub(r'\s+', ' ', l).strip() for l in t.split('\n') if l.strip()]
res = {'text_only': [], 'nontext': [], 'binary': [], 'added': [], 'deleted': []}
rep = open(os.path.join(outdir, 'nontext_diff_%s_%s.txt' % (old[:8], new[:8])), 'w')
for ln in names:
    parts = ln.split('\t'); st = parts[0]; path = parts[-1]
    if st.startswith('A'): res['added'].append(path); continue
    if st.startswith('D'): res['deleted'].append(path); continue
    oldp = parts[1] if st.startswith('R') else path
    a = norm(git('show', '%s:%s' % (old, oldp)), path); b = norm(git('show', '%s:%s' % (new, path)), path)
    if a is None or b is None: res['binary'].append(path); continue
    ja = ' '.join(a).replace(' ', ''); jb = ' '.join(b).replace(' ', '')
    if ja == jb: res['text_only'].append(path); continue
    d = [x for x in difflib.unified_diff(a, b, lineterm='', n=0) if x[:1] in '+-' and not x.startswith(('+++', '---'))]
    res['nontext'].append((path, len(d)))
    rep.write('=== %s (%d lines)\n' % (path, len(d)) + '\n'.join(d[:400]) + '\n')
rep.close()
json.dump(res, open(os.path.join(outdir, 'nontext_diff_%s_%s.json' % (old[:8], new[:8])), 'w'), indent=1)
print({k: len(v) for k, v in res.items()})
for p, n in sorted(res['nontext'], key=lambda x: -x[1])[:70]: print(n, p)
