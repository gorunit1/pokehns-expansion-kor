import os, sys, glob, re, collections
sys.path.insert(0, os.path.dirname(__file__))
import hnstext
REPO = '/home/user/kor-verify'
OUT = '/home/user/pokehns-expansion-kor/verification/out'
cm = hnstext.Charmap(REPO); fo = hnstext.Fonts(REPO)
def load():
    rows = []; seen = set()
    for f in sorted(glob.glob(OUT + '/agent_ui_strings/*.tsv')):
        src = os.path.basename(f)[:-4]
        for l in open(f, encoding='utf-8'):
            p = l.rstrip('\n').split('\t')
            if len(p) < 6: continue
            k = (p[0], p[1], p[5])
            if k in seen: continue
            seen.add(k)
            rows.append(dict(file=p[0], line=int(p[1]), entry=p[2], field=p[3], ident=p[4], s=eval(p[5]), tu=src))
    return rows
def enc(s):
    e = []; b = cm.encode(s, e); return b, e
def W(s, font='NORMAL'):
    """max line width px, n lines (all pages flattened), per-line list"""
    b, e = enc(s)
    pages, ev = fo.measure(b, font)
    lines = [w for pg in pages for (w, v) in pg]
    return max(lines) if lines else 0, len(lines), lines
NARROWER = {'SMALL': 'SMALL_NARROW', 'NORMAL': 'NARROW', 'SHORT': 'SHORT_NARROW', 'NARROW': 'NARROWER', 'SMALL_NARROW': 'SMALL_NARROWER', 'SHORT_NARROW': 'SHORT_NARROWER'}
def fit(s, font, width):
    """GetFontIdToFit emulation -> (font, width_px)"""
    f = font
    while True:
        n = NARROWER.get(f)
        if n is None: return f, W(s, f)[0]
        w = W(s, f)[0]
        if w <= width: return f, w
        f = n
def descfit(s, font, width):
    best = font; bw = W(s, font)[0]; c = NARROWER.get(font)
    while bw > width and c:
        w = W(s, c)[0]
        if w < bw: best, bw = c, w
        c = NARROWER.get(c)
    return best, bw
RENDER_W = dict(hnstext.KOR_W); RENDER_W['SMALL_NARROWER'] = 11
