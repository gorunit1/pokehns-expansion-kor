#!/usr/bin/env python3
"""Simulate src/naming_screen.c Hangul automaton (BufferCharacter/DeleteTextCharacter) with real tables.
Usage: agent_names_ime_sim.py <repo>"""
import re, sys
repo = sys.argv[1] if len(sys.argv) > 1 else '/home/user/kor-verify'
src = open(repo + '/src/korean_table.c', encoding='utf-8').read()
def table(name):
    m = re.search(name + r'\[\]\s*=\s*\{(.*?)\n\};', src, re.S)
    body = re.sub(r'/\*.*?\*/', '', m.group(1), flags=re.S)
    body = re.sub(r'//.*', '', body)
    return [int(x, 0) & 0xFFFF for x in re.findall(r'-?0[xX][0-9A-Fa-f]+|-?\d+', body)]
J2C = table('gConvertJongToChoTable'); K2U = table('gConvertKoreanToUnicodeTable'); U2K = table('gConvertUnicodeToKoreanTable')
print('J2C', len(J2C), J2C[-3:], 'K2U', len(K2U), 'U2K', len(U2K))
oob = []
def u2k(code):
    if code >= len(U2K) or code < 0:
        oob.append(('U2K', code)); return 0xFFFF
    return U2K[code]
def k2u(k):
    i = k - 0x3700
    if i >= len(K2U) or i < 0:
        oob.append(('K2U', k)); return 0
    return K2U[i]
u8 = lambda x: x & 0xFF
GetCho = lambda i: u8(i - 1); GetJung = lambda i: u8(i - 0x14)
def GetJong(index):
    i = 0
    while True:
        ch = J2C[i] if i < len(J2C) else (oob.append(('J2C', i)) or 0xFF)
        if ch & 0xFF == 0xFF: return 0xFF
        if ch == index: return i
        i += 1
ChoBy = lambda k: (k2u(k)//28)//21 + 1
JungBy = lambda k: (k2u(k)//28) % 21 + 0x14
JongIdxBy = lambda k: k2u(k) % 28
JongBy = lambda k: J2C[JongIdxBy(k)] & 0xFF
Asm = lambda c, j, t: u2k(((c*21)+j)*28+t)
IsJaum = lambda g: 1 <= g <= 0x13
def JoinJaum(a, b):
    return {(1,0xa):3,(3,0xd):5,(3,0x13):6,(6,1):9,(6,7):10,(6,8):11,(6,0xa):12,(6,0x11):13,(6,0x12):14,(6,0x13):15,(8,0xa):18}.get((a,b),0)
def JoinMoum(a, b):
    return {(0x1c,0x14):0x1d,(0x1c,0x15):0x1e,(0x1c,0x28):0x1f,(0x21,0x18):0x22,(0x21,0x19):0x23,(0x21,0x28):0x24,(0x26,0x28):0x27}.get((a,b),0)
def SplitJung(ch, idx):
    if idx == 0:
        if 9 <= ch <= 11: return 8
        if 14 <= ch <= 16: return 13
        if ch == 19: return 18
        return 0
    return {9:0,10:1,11:20,16:20,19:20,14:4,15:5}.get(ch,0)
def SplitJong(ch, idx):
    if idx == 0:
        if ch == 3: return 1
        if 5 <= ch <= 6: return 4
        if 9 <= ch <= 15: return 8
        if ch == 18: return 17
        return 0
    return {3:19,5:22,6:27,9:1,10:16,11:17,12:19,13:25,14:26,15:27,18:19}.get(ch,0)
NONE,JAUM,MM,MOUM,J2M,J2,MJ = range(7)
class NS:
    def __init__(s, maxChars):
        s.max = maxChars; s.buf = [0xFF]*40; s.state = NONE
    def entry(s):
        for i in range(s.max):
            if s.buf[i*2] == 0xFF: return i*2
        return s.max*2
    def prevpos(s):
        for i in range(s.max-1, 0, -1):
            if s.buf[i*2] != 0xFF: return i*2
        return 0
    def put(s, idx, k): s.buf[idx] = k >> 8; s.buf[idx+1] = k & 0xFF
    def delete(s):
        idx = s.prevpos(); k = (s.buf[idx] << 8) | s.buf[idx+1]
        if s.state in (NONE, JAUM):
            s.state = NONE; s.buf[idx] = s.buf[idx+1] = 0xFF
        elif s.state in (MOUM, MM):
            ch = JungBy(k)
            if ch in (0x1d,0x1e,0x1f,0x22,0x23,0x24,0x27):
                s.state = MM; s.put(idx, Asm(GetCho(ChoBy(k)), SplitJung(GetJung(JungBy(k)),0), 0))
            else:
                s.state = JAUM; s.buf[idx] = 0x41; s.buf[idx+1] = ChoBy(k)
        elif s.state in (J2M, J2):
            ch = JungBy(k)
            s.state = MOUM if ch in (0x1d,0x1e,0x1f,0x22,0x23,0x24,0x27) else MM
            s.put(idx, Asm(GetCho(ChoBy(k)), GetJung(JungBy(k)), 0))
        elif s.state == MJ:
            s.state = J2M; s.put(idx, Asm(GetCho(ChoBy(k)), GetJung(JungBy(k)), SplitJong(JongIdxBy(k),0)))
    def key(s, ch):
        idx = s.entry(); st = s.state; full = idx == s.max*2
        prev = (s.buf[idx-2] << 8 | s.buf[idx-1]) if idx >= 2 else 0
        def jamo(newst):
            nonlocal st
            if full: return False
            s.buf[idx] = 0x41; s.buf[idx+1] = ch; st = newst; return True
        if ch >= 0xa1 or ch == 0:
            if full: return
            s.buf[idx] = 0; s.buf[idx+1] = ch; st = NONE
        elif st == NONE:
            if full: return
            s.buf[idx] = 0x41; s.buf[idx+1] = ch
            if IsJaum(ch): st = JAUM
        elif st == JAUM:
            if not IsJaum(ch):
                k = Asm(GetCho(prev & 0xff), GetJung(ch), 0)
                if k == 0xffff:
                    if not jamo(NONE): return
                else:
                    s.put(idx-2, k); st = MM if ch in (0x1c,0x21,0x26) else MOUM
            else:
                if not jamo(st): return
        elif st == MM:
            if not IsJaum(ch):
                j = JoinMoum(JungBy(prev), ch)
                if not j:
                    if not jamo(NONE): return
                else:
                    k = Asm(GetCho(ChoBy(prev)), GetJung(j), 0)
                    if k == 0xffff:
                        if not jamo(NONE): return
                    else: s.put(idx-2, k); st = MOUM
            else:
                k = Asm(GetCho(ChoBy(prev)), GetJung(JungBy(prev)), GetJong(ch))
                if k == 0xffff or GetJong(ch) == 0xff:
                    if not jamo(JAUM): return
                else: s.put(idx-2, k); st = J2
        elif st == MOUM:
            if not IsJaum(ch):
                if not jamo(NONE): return
            else:
                k = Asm(GetCho(ChoBy(prev)), GetJung(JungBy(prev)), GetJong(ch))
                if k == 0xffff or GetJong(ch) in (0, 0xff):
                    if not jamo(JAUM): return
                else: s.put(idx-2, k); st = J2M if ch in (1,3,6,8) else J2
        elif st in (J2M, J2, MJ):
            if IsJaum(ch):
                if st == J2M:
                    jj = JoinJaum(JongBy(prev), ch)
                    if not jj:
                        if not jamo(JAUM): return
                    else:
                        k = Asm(GetCho(ChoBy(prev)), GetJung(JungBy(prev)), jj)
                        if k == 0xffff:
                            if not jamo(JAUM): return
                        else: s.put(idx-2, k); st = MJ
                else:
                    if not jamo(JAUM): return
            else:
                if full: return
                if st == MJ:
                    k1 = Asm(GetCho(ChoBy(prev)), GetJung(JungBy(prev)), SplitJong(JongIdxBy(prev),0))
                    k2 = Asm(GetCho(J2C[SplitJong(JongIdxBy(prev),1)]), GetJung(ch), 0)
                else:
                    k1 = Asm(GetCho(ChoBy(prev)), GetJung(JungBy(prev)), 0)
                    k2 = Asm(GetCho(JongBy(prev)), GetJung(ch), 0)
                s.put(idx-2, k1)
                if k2 == 0xffff:
                    st = NONE; s.buf[idx] = 0x41; s.buf[idx+1] = ch
                else:
                    s.put(idx, k2); st = MM if ch in (0x1c,0x21,0x26) else MOUM
        s.state = st
    def chars(s):
        out = []
        for i in range(0, s.max*2, 2):
            out.append((s.buf[i] << 8) | s.buf[i+1])
        return out

CHO = 'ㄱㄲㄴㄷㄸㄹㅁㅂㅃㅅㅆㅇㅈㅉㅊㅋㅌㅍㅎ'
JUNG = 'ㅏㅐㅑㅒㅓㅔㅕㅖㅗㅘㅙㅚㅛㅜㅝㅞㅟㅠㅡㅢㅣ'
JONG = ['', 'ㄱ','ㄲ','ㄳ','ㄴ','ㄵ','ㄶ','ㄷ','ㄹ','ㄺ','ㄻ','ㄼ','ㄽ','ㄾ','ㄿ','ㅀ','ㅁ','ㅂ','ㅄ','ㅅ','ㅆ','ㅇ','ㅈ','ㅊ','ㅋ','ㅌ','ㅍ','ㅎ']
KEYS = {0x09,0x0E,0x05,0x02,0x0B,0x17,0x1B,0x08,0x0D,0x04,0x01,0x0A,0x20,0x1A,0x16,0x15,0x19,0x07,0x03,0x0C,0x06,0x13,0x1C,0x18,0x14,0x28,0x10,0x11,0x0F,0x12,0x25,0x21,0x26}
VSPLIT = {9:(8,0),10:(8,1),11:(8,20),14:(13,4),15:(13,5),16:(13,20),19:(18,20)}
TSPLIT = {3:(1,19),5:(4,22),6:(4,27),9:(8,1),10:(8,16),11:(8,17),12:(8,19),13:(8,25),14:(8,26),15:(8,27),18:(17,19)}
def seq(c, v, t):
    ks = [c+1]
    ks += [x+0x14 for x in VSPLIT[v]] if v in VSPLIT else [v+0x14]
    if t:
        for tt in (TSPLIT[t] if t in TSPLIT else (t,)):
            ks.append(J2C[tt])
    return ks
name = lambda c,v,t: chr(0xAC00 + (c*21+v)*28+t)
avail = [i for i in range(11172) if U2K[i] != 0xFFFF]
print('font syllables available:', len(avail), 'of 11172')
# 1) single syllable typing
fail = []; nokeys = []
for u in avail:
    c, v, t = u//588, (u//28) % 21, u % 28
    ks = seq(c, v, t)
    if any(k not in KEYS for k in ks): nokeys.append(chr(0xAC00+u)); continue
    n = NS(3)
    for k in ks: n.key(k)
    if n.chars()[0] != U2K[u] or n.chars()[1] != 0xFFFF:
        fail.append((chr(0xAC00+u), ['%04X' % x for x in n.chars()]))
print('single-syllable typing: tested', len(avail)-len(nokeys), 'unreachable keys', len(nokeys), 'FAIL', len(fail))
print(' failing syllables:', ''.join(f[0] for f in fail))
# 2) open syllable missing while closed exists
miss = [chr(0xAC00+u) for u in avail if u % 28 and U2K[u - u % 28] == 0xFFFF]
print('closed syllable in font but open form missing:', len(miss), ''.join(miss))
miss2 = [chr(0xAC00+u) for u in avail if (u % 28) in TSPLIT and U2K[u - u % 28 + TSPLIT[u % 28][0]] == 0xFFFF]
print('compound-jong syllable whose split-first form is missing:', len(miss2), ''.join(miss2))
miss3 = [chr(0xAC00+u) for u in avail if ((u//28) % 21) in VSPLIT and u % 28 == 0 and U2K[(u//588*21 + VSPLIT[(u//28)%21][0])*28] == 0xFFFF]
print('compound-vowel syllable whose base-vowel form is missing:', len(miss3), ''.join(miss3))
# 3) two syllables: jong migration + backspace walk, look for FFFF holes / oob
holes = 0; tested = 0; examples = []
import random
random.seed(1)
samp = random.sample(avail, 400)
for a in samp:
    for b in random.sample(avail, 40):
        ks = seq(a//588,(a//28)%21,a%28) + seq(b//588,(b//28)%21,b%28)
        if any(k not in KEYS for k in ks): continue
        n = NS(3); tested += 1
        for k in ks:
            n.key(k)
            cs = n.chars()
            # hole: EOS followed by non-EOS
            for i in range(2):
                if cs[i] == 0xFFFF and cs[i+1] != 0xFFFF:
                    holes += 1
                    if len(examples) < 10: examples.append((chr(0xAC00+a)+chr(0xAC00+b), ['%04X'%x for x in cs]))
        for _ in range(12):
            n.delete()
            cs = n.chars()
            for i in range(2):
                if cs[i] == 0xFFFF and cs[i+1] != 0xFFFF:
                    holes += 1
                    if len(examples) < 10: examples.append(('del '+chr(0xAC00+a)+chr(0xAC00+b), ['%04X'%x for x in cs]))
        if any(x != 0xFFFF for x in n.chars()):
            examples.append(('notempty', chr(0xAC00+a)+chr(0xAC00+b)))
print('two-syllable type+backspace:', tested, 'holes', holes, examples[:10])
print('OOB table accesses:', len(oob), oob[:10])
# 4) random fuzz incl. latin/space keys and deletes
allkeys = sorted(KEYS) + [0x00, 0xAB, 0xBB]
random.seed(7); fz = 0; bad = []
for it in range(200000):
    n = NS(random.choice([3,6,8]))
    hist = []
    for _ in range(random.randint(1, 30)):
        if random.random() < 0.25: n.delete(); hist.append('D')
        else:
            k = random.choice(allkeys); n.key(k); hist.append('%02X' % k)
        cs = n.chars()
        seen = False
        for x in cs:
            if x == 0xFFFF: seen = True
            elif seen: bad.append((hist[:], ['%04X'%y for y in cs])); break
        if any(b != 0xFF for b in n.buf[n.max*2:]): bad.append(('overrun', hist[:]))
    fz += 1
print('fuzz runs', fz, 'anomalies', len(bad), bad[:5], 'OOB', len(oob), oob[:10])
