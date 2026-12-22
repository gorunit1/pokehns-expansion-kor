#!/usr/bin/env python3
"""HnS Korean text library: charmap parsing, string encoding (preproc-compatible), pixel width measurement.
Usage: import hnstext; cm = hnstext.Charmap(repo); b = cm.encode('안녕{PLAYER}$'); hnstext.Fonts(repo).line_widths(b, 'NORMAL')
"""
import re, os, sys

class Charmap:
    def __init__(self, repo):
        self.chars = {}      # char -> bytes
        self.consts = {}     # NAME -> bytes
        self.dups = []       # (key, old, new)
        self.rev = {}        # bytes tuple -> [keys]
        path = os.path.join(repo, 'charmap.txt')
        for ln, line in enumerate(open(path, encoding='utf-8'), 1):
            raw = line
            # strip comment (@) not inside quotes
            m = re.match(r"\s*'(\\?.)'\s*=\s*([0-9A-Fa-f ]+?)\s*(@.*)?$", line)
            if m:
                k = m.group(1)
                if k.startswith('\\'):
                    k = {'\\n': '\n', '\\l': '\\l', '\\p': '\\p', "\\'": "'", '\\\\': '\\'}.get(k, k)
                v = bytes(int(x, 16) for x in m.group(2).split())
                if k in self.chars and self.chars[k] != v:
                    self.dups.append((k, self.chars[k], v, ln))
                self.chars[k] = v
                self.rev.setdefault(v, []).append((k, ln))
                continue
            m = re.match(r"\s*([A-Za-z_][A-Za-z0-9_]*)\s*=\s*([0-9A-Fa-f ]+?)\s*(@.*)?$", line)
            if m:
                v = bytes(int(x, 16) for x in m.group(2).split())
                if m.group(1) in self.consts and self.consts[m.group(1)] != v:
                    self.dups.append((m.group(1), self.consts[m.group(1)], v, ln))
                self.consts[m.group(1)] = v
                self.rev.setdefault(v, []).append((m.group(1), ln))

    def encode(self, s, errors=None):
        """s: source literal content (between quotes) as written, with \\n \\l \\p escapes and {PLACEHOLDERS}.
        Returns bytes. errors: list to append (msg) to."""
        out = bytearray()
        i = 0
        n = len(s)
        while i < n:
            c = s[i]
            if c == '\\':
                if i + 1 < n:
                    e = s[i+1]
                    if e == 'n': out += b'\xFE'
                    elif e == 'l': out += b'\xFA'
                    elif e == 'p': out += b'\xFB'
                    elif e == '"': out += self.chars.get('"', b'')
                    elif e == '\\': out += self.chars.get('\\', b'')
                    else:
                        if errors is not None: errors.append('bad escape \\%s' % e)
                    i += 2
                    continue
                i += 1
                continue
            if c == '{':
                j = s.find('}', i)
                if j < 0:
                    if errors is not None: errors.append('unterminated {')
                    break
                body = s[i+1:j].split()
                for tok in body:
                    if tok in self.consts:
                        out += self.consts[tok]
                    elif re.fullmatch(r'0[xX][0-9A-Fa-f]+|\d+', tok):
                        try: v = int(tok, 0)
                        except ValueError: v = int(tok, 10)
                        if v > 255 and errors is not None: errors.append('const >255 {%s}' % tok)
                        out.append(v & 0xFF)
                    else:
                        if errors is not None: errors.append('unknown const {%s}' % tok)
                i = j + 1
                continue
            if c == '$':
                out += b'\xFF'
                i += 1
                continue
            if c in self.chars:
                out += self.chars[c]
            else:
                if errors is not None: errors.append('unmapped char %r U+%04X' % (c, ord(c)))
            i += 1
        return bytes(out)

FONT_ARRAYS = {
    'SMALL': 'gFontSmallLatinGlyphWidths', 'NORMAL': 'gFontNormalLatinGlyphWidths',
    'SHORT': 'gFontShortLatinGlyphWidths', 'NARROW': 'gFontNarrowLatinGlyphWidths',
    'SMALL_NARROW': 'gFontSmallNarrowLatinGlyphWidths', 'NARROWER': 'gFontNarrowerLatinGlyphWidths',
    'SMALL_NARROWER': 'gFontSmallNarrowerLatinGlyphWidths', 'SHORT_NARROW': 'gFontShortNarrowLatinGlyphWidths',
    'SHORT_NARROWER': 'gFontShortNarrowerLatinGlyphWidths',
}
# GetGlyphWidth_* Korean widths (src/text.c)
KOR_W = {'SMALL': 8, 'NORMAL': 8, 'SHORT': 8, 'NARROW': 8, 'SMALL_NARROW': 9, 'NARROWER': 11,
         'SMALL_NARROWER': 12, 'SHORT_NARROW': 8, 'SHORT_NARROWER': 8}
FONT_ID = {0: 'SMALL', 1: 'NORMAL', 2: 'SHORT', 3: 'SHORT', 4: 'SHORT', 5: 'SHORT', 7: 'NARROW', 8: 'SMALL_NARROW',
           0xA: 'NARROWER', 0xB: 'SMALL_NARROWER', 0xC: 'SHORT_NARROW', 0xD: 'SHORT_NARROWER'}
# ext ctrl code arg lengths (GetExtCtrlCodeLength in src/text.c minus 1)
EXT_LEN = {0:0,1:1,2:1,3:1,4:3,5:1,6:1,7:0,8:1,9:0,0xA:0,0xB:2,0xC:1,0xD:1,0xE:1,0xF:0,0x10:2,0x11:1,0x12:1,0x13:1,
           0x14:1,0x15:0,0x16:0,0x17:0,0x18:0,0x19:1,0x1A:1,0x1B:1,0x1C:3}

class Fonts:
    def __init__(self, repo):
        src = open(os.path.join(repo, 'src/fonts.c'), encoding='utf-8').read()
        self.w = {}
        for f, arr in FONT_ARRAYS.items():
            m = re.search(arr + r'\[\]\s*=\s*\{(.*?)\};', src, re.S)
            body = re.sub(r'//.*', '', m.group(1))
            self.w[f] = [int(x, 0) for x in re.findall(r'0x[0-9A-Fa-f]+|\d+', body)]

    def glyph(self, font, b):
        t = self.w[font]
        return t[b] if b < len(t) else 0

    def measure(self, data, font='NORMAL', placeholder_w=None, spacing=0):
        """Returns list of pages; each page is list of (line_width_px, has_var) . Splits on FE/FA (line) and FB (page).
        placeholder_w: func(id, battle=False)->px or None(=0, flagged)."""
        pages = [[]]
        cur = 0; var = False
        f = font
        i = 0; n = len(data)
        events = []  # sequence of separators for structural checks
        def endline():
            nonlocal cur, var
            pages[-1].append((cur, var)); cur = 0; var = False
        while i < n:
            b = data[i]
            if b == 0xFF:
                break
            if b == 0xFE: endline(); events.append('n'); i += 1; continue
            if b == 0xFA: endline(); events.append('l'); i += 1; continue
            if b == 0xFB: endline(); pages.append([]); events.append('p'); i += 1; continue
            if b == 0xFC:
                code = data[i+1] if i+1 < n else 0
                ln = EXT_LEN.get(code, 0)
                if code == 6 and i+2 < n:
                    f = FONT_ID.get(data[i+2], f)
                elif code == 7:
                    f = font
                elif code in (0x11, 0x12) and i+2 < n and code == 0x11:
                    cur += data[i+2]
                elif code == 0x13 and i+2 < n:
                    cur = max(cur, data[i+2])
                elif code == 0x0D and i+2 < n:
                    cur += data[i+2]
                i += 2 + ln
                continue
            if b == 0xFD:
                pid = data[i+1] if i+1 < n else 0
                w = placeholder_w(pid) if placeholder_w else None
                if w is None: var = True
                else: cur += w; var = True
                i += 2
                continue
            if b == 0xF7:  # DYNAMIC
                var = True; i += 2; continue
            if b in (0xF8, 0xF9):  # keypad icon / extra symbol
                cur += 8 if b == 0xF8 else self.glyph(f, 0) + 6
                i += 2; continue
            if 0x37 <= b <= 0x41:
                cur += KOR_W[f] + spacing
                i += 2; continue
            cur += self.glyph(f, b) + spacing
            i += 1
        pages[-1].append((cur, var))
        return pages, events

def has_hangul(s):
    return re.search(r'[\uAC00-\uD7A3\u3131-\u3163]', s) is not None

def latin_words(s):
    """Latin alphabetic words outside {...} placeholders."""
    t = re.sub(r'\{[^}]*\}', ' ', s)
    t = re.sub(r'\\[nlp]', ' ', t)
    return re.findall(r"[A-Za-zÀ-ÿ][A-Za-zÀ-ÿ'’\-]*", t)

if __name__ == '__main__':
    repo = sys.argv[1]
    cm = Charmap(repo); fo = Fonts(repo)
    e = []
    b = cm.encode(sys.argv[2], e)
    print(b.hex(' '), e, fo.measure(b, sys.argv[3] if len(sys.argv) > 3 else 'NORMAL'))
