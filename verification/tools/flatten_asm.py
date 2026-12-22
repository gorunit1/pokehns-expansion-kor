#!/usr/bin/env python3
"""Flatten an asm source (.include resolved, with cpp linemarkers) then run cpp with HnS flags so config #if are resolved
while keeping original .string text.  Usage: flatten_asm.py REPO data/event_scripts.s OUT"""
import sys, os, re, subprocess
repo, src, out = sys.argv[1:4]
buf = []
def emit(path, depth=0):
    full = os.path.join(repo, path)
    if not os.path.exists(full):
        buf.append('@ MISSING INCLUDE %s\n' % path); return
    buf.append('# 1 "%s"\n' % path)
    for n, line in enumerate(open(full, encoding='utf-8', errors='replace'), 1):
        m = re.match(r'\s*\.include\s+"([^"]+)"', line)
        if m and not m.group(1).startswith('asm/macros') and not m.group(1).startswith('constants/'):
            emit(m.group(1), depth+1)
            buf.append('# %d "%s"\n' % (n+1, path))
        else:
            buf.append(line if line.endswith('\n') else line+'\n')
emit(src)
tmp = out + '.pre'
open(tmp, 'w', encoding='utf-8').write(''.join(buf))
cmd = ['arm-none-eabi-cpp', '-x', 'assembler-with-cpp', '-iquote', 'include', '-I', 'include', '-Wno-trigraphs', '-DMODERN=1',
       '-DTESTING=0', '-DPOKEMON_HNS', '-std=gnu17', '-fdirectives-only', tmp]
r = subprocess.run(cmd, cwd=repo, capture_output=True, text=True, errors='replace')
open(out, 'w', encoding='utf-8').write(r.stdout)
open(out + '.err', 'w').write(r.stderr)
print('lines', r.stdout.count('\n'), 'rc', r.returncode, 'errlines', r.stderr.count('\n'))
