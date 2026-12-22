#!/usr/bin/env python3
"""Compare #define values in include/config/*.h between two revs (read-only).
usage: agent_logic_configdiff.py REPO REV_A REV_B"""
import subprocess, sys, re
repo, a, b = sys.argv[1:4]
def git(*x): return subprocess.run(['git','-C',repo,*x],capture_output=True).stdout.decode('utf-8','replace')
def defs(rev):
    d = {}
    for f in git('ls-tree','-r','--name-only',rev,'include/config').split():
        for i, l in enumerate(git('show',f'{rev}:{f}').split('\n'), 1):
            m = re.match(r'\s*#define\s+(\w+)\s+(.*?)\s*(//.*)?$', l)
            if m and m.group(2):
                d.setdefault(m.group(1), []).append((f, i, re.sub(r'\s+',' ',m.group(2))))
    return d
A, B = defs(a), defs(b)
same = diff = 0
for k in sorted(set(A) | set(B)):
    va = [v for _,_,v in A.get(k, [])]; vb = [v for _,_,v in B.get(k, [])]
    if k in A and k in B:
        if va == vb: same += 1; continue
        diff += 1
        print(f'DIFF {k}: {A[k][0][0]}:{A[k][0][1]} {va}  ->  {B[k][0][0]}:{B[k][0][1]} {vb}')
onlyA = sorted(set(A) - set(B)); onlyB = sorted(set(B) - set(A))
print('ONLY_A', len(onlyA), ' '.join(f'{k}={A[k][0][2]}' for k in onlyA))
print('ONLY_B', len(onlyB), ' '.join(f'{k}={B[k][0][2]}' for k in onlyB))
print(f'same={same} diff={diff}')
