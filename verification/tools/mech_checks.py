#!/usr/bin/env python3
"""Mechanical Korean text checks over script texts (reachable) and C strings (kept):
 hard-coded particle right after a variable placeholder, doubled particles/chars, double spaces, mixed ellipsis, stray Latin.
Usage: mech_checks.py OUTDIR"""
import sys, json, re, collections
od = sys.argv[1]
items = []
for l in open(od + '/script_texts.jsonl'):
    r = json.loads(l)
    if r['reach'] and r['kor']: items.append(('S', r['label'], r['file'], r['line'], r['text'].split('$')[0]))
for l in open(od + '/c_strings.jsonl'):
    r = json.loads(l)
    if r['status'] in ('kept', 'unknown_fn') and r['kor']: items.append(('C', r['sym'], r['file'], r['line'], r['text']))
VAR = r'\{(?:PLAYER|RIVAL|STR_VAR_[123]|B_[A-Z0-9_]*(?:NAME|BUFF[123]|ABILITY|MOVE|ITEM|CLASS|PREFIX)[A-Z0-9_]*|DYNAMIC [0-9]+)\}'
checks = [
 ('HARD_JOSA_AFTER_VAR', re.compile(VAR + r'(은|는|이|가|을|를|와|과|으로|로|야|아|이다|다|이라|라|이여|여|이랑|랑|이나|나|이야)(?=[ \\!?.,…~]|$)')),
 ('DOUBLE_JOSA', re.compile(r'(을를|를을|은는|는은|이가 |가이 |와과|과와|을을|를를|에에 |의의 |에서서|으로로)')),
 ('JOSA_TOKEN_THEN_JOSA', re.compile(r'\{(?:K|B_TXT)_(?:EUNNEUN|IGA|EULREUL|WAGWA|AYA)\}(은|는|이|가|을|를|와|과)(?=[ \\!?.,]|$)')),
 ('DOUBLE_SPACE', re.compile(r'[가-힣!?.,]  +[가-힣]')),
 ('SPACE_BEFORE_PUNCT', re.compile(r'[가-힣] +[!?,.](?![.])')),
 ('DOUBLE_PUNCT', re.compile(r'(,,|!\.|\?\.|\.,|,\.)')),
 ('JOSA_TOKEN_AFTER_SPACE', re.compile(r'(?:^| |\\[nlp])\{(?:K|B_TXT)_(?:EUNNEUN|IGA|EULREUL|WAGWA|AYA|EU|I)\}')),
 ('LATIN_IN_KOREAN', re.compile(r"(?<![{A-Za-z_])(?!(?:HP|PP|PC|TM|HM|TV|OK|Lv|LV|No|ID|IV|EV|BP|OT|DX|GB|GBA|DS|PS|EXP|AI|VS|Z|G|Wi|Fi|A|B|L|R|X|Y|S|M|XL|SP|START|SELECT|CD|ATM|Pt|Mt|Dr|Mr|Ms|HMS|TMS|UFO|SOS|No\.|Lv\.)\b)[A-Za-z]{3,}(?![A-Za-z_}])")),
 ('HALF_PAREN_JOSA', re.compile(r'(은\(는\)|이\(가\)|을\(를\)|와\(과\)|\(이\)|\(으\))')),
]
out = open(od + '/mech_checks.tsv', 'w', encoding='utf-8'); out.write('check\tsrc\tid\tfile\tline\tmatch\tcontext\n')
st = collections.Counter()
for (src, ident, f, ln, t) in items:
    plain = re.sub(r'\{(?!K_|B_TXT|PLAYER|RIVAL|STR_VAR|B_|DYNAMIC)[^}]*\}', '', t)
    for name, rx in checks:
        tt = plain if name != 'LATIN_IN_KOREAN' else re.sub(r'\{[^}]*\}', ' ', t)
        for m in rx.finditer(tt):
            st[name] += 1
            out.write('%s\t%s\t%s\t%s\t%s\t%s\t%s\n' % (name, src, ident, f, ln, m.group(0), tt[max(0, m.start()-25):m.end()+20]))
out.close(); print(len(items), dict(st))
