#!/usr/bin/env python3
"""C string extractor: yields (line, entry, field, ident, literal) for _()/COMPOUND_STRING()/sText literals."""
import re, sys, os
LIT = r'"((?:[^"\\]|\\.)*)"'
PAT = re.compile(r'\b(_|__|COMPOUND_STRING|COMPOUND_STRING_SIZE_LIMIT|HANDLE_EXPANDED_MOVE_NAME|HANDLE_EXPANDED_ITEM_NAME|HANDLE_EXPANDED_SPECIES_NAME)\s*\(\s*((?:' + LIT + r'\s*,?\s*)+)')
def strip_comments(src):
    def rep(m):
        s = m.group(0)
        if s.startswith('"'): return s
        return re.sub(r'[^\n]', ' ', s)
    return re.sub(r'"(?:[^"\\\n]|\\.)*"|//[^\n]*|/\*.*?\*/', rep, src, flags=re.S)
def extract(path, preproc_active=None):
    src = strip_comments(open(path, encoding='utf-8').read())
    res = []
    # context markers
    ent = [(m.start(), m.group(1)) for m in re.finditer(r'\[\s*([A-Za-z_][A-Za-z0-9_]*)\s*\]\s*=', src)]
    fld = [(m.start(), m.group(1)) for m in re.finditer(r'\.([A-Za-z_][A-Za-z0-9_]*)\s*=', src)]
    idn = [(m.start(), m.group(1)) for m in re.finditer(r'\b([A-Za-z_][A-Za-z0-9_]*)\s*(?:\[[^\]]*\])+\s*=', src)]
    import bisect
    def last(lst, pos):
        i = bisect.bisect_right([p for p, _ in lst], pos) - 1
        return lst[i] if i >= 0 else (-1, '')
    for m in PAT.finditer(src):
        lits = re.findall(LIT, m.group(2))
        s = ''.join(lits)
        line = src.count('\n', 0, m.start()) + 1
        e = last(ent, m.start()); f = last(fld, m.start()); d = last(idn, m.start())
        # field must be after entry
        res.append(dict(line=line, entry=e[1], field=f[1] if f[0] > e[0] or not e[1] else f[1], ident=d[1], macro=m.group(1), s=s))
    return res
if __name__ == '__main__':
    for r in extract(sys.argv[1]):
        print(r['line'], r['entry'], r['field'], r['ident'], repr(r['s']), sep='\t')
