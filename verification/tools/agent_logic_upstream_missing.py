#!/usr/bin/env python3
"""For the upstream diff OLD..NEW, check per hunk line whether TARGET contains
the added lines / still contains the removed lines. Read-only (git show/diff).
usage: agent_logic_upstream_missing.py REPO OLD NEW TARGET [pathspec...]"""
import subprocess, sys, re, collections
repo, old, new, tgt = sys.argv[1:5]
paths = sys.argv[5:] or ['src', 'include']
def git(*a):
    return subprocess.run(['git', '-C', repo, *a], capture_output=True).stdout.decode('utf-8', 'replace')
def norm(s):
    s = re.sub(r'//.*$', '', s)
    return re.sub(r'\s+', '', s)
files = [f for f in git('diff', '--name-only', old, new, '--', *paths).split('\n') if f]
tot = collections.Counter()
for f in files:
    t = git('show', f'{tgt}:{f}')
    if not t:
        print(f'## {f}: ABSENT in target'); tot['absent_files'] += 1; continue
    tl = collections.Counter(norm(l) for l in t.split('\n'))
    nl = collections.Counter(norm(l) for l in git('show', f'{new}:{f}').split('\n'))
    ol = collections.Counter(norm(l) for l in git('show', f'{old}:{f}').split('\n'))
    d = git('diff', '-U0', old, new, '--', f).split('\n')
    out = []; hdr = ''
    for l in d:
        if l.startswith('@@'): hdr = l; continue
        if l.startswith('+++') or l.startswith('---'): continue
        if l.startswith('+'):
            n = norm(l[1:])
            if len(n) < 6: continue
            tot['added'] += 1
            if tl[n] < nl[n]:
                tot['added_missing'] += 1; out.append((hdr, 'MISSING+', l[1:].strip()))
        elif l.startswith('-'):
            n = norm(l[1:])
            if len(n) < 6: continue
            tot['removed'] += 1
            if tl[n] > nl[n]:
                tot['removed_present'] += 1; out.append((hdr, 'STILL-  ', l[1:].strip()))
    if out:
        print(f'## {f}: {len(out)}')
        last = None
        for h, k, s in out:
            if h != last: print('  ' + h[:90]); last = h
            print(f'    {k} {s[:170]}')
print('TOTAL', dict(tot), 'files', len(files))
