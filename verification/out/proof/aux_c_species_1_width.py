import re,sys
D=sys.argv[1]
L=open('c_species_1.txt',encoding='utf8').read().split('\n')
ents=[]
i=0
while i<len(L):
    if L[i].startswith('## '):
        loc=L[i].split('|')[1].strip().replace('src/data/pokemon/species_info/','').replace('_families.h','')
        ko=L[i+1][4:] if L[i+1].startswith('KO: ') else L[i+1]
        ents.append((loc,ko)); i+=2
    else: i+=1
def w(s):
    t=0
    for c in s:
        if '가'<=c<='힣': t+=8
        elif c==' ': t+=3
        else: t+=6
    return t
out=open(D+'/compact.txt','w',encoding='utf8')
flags=open(D+'/flags.txt','w',encoding='utf8')
import collections
nl=collections.Counter()
for loc,ko in ents:
    out.write(f'{loc}\t{ko}\n')
    lines=ko.split('\\n')
    f=[]
    if len(ko)>14: nl[len(lines)]+=1
    if '~' in ko: f.append('TILDE')
    if len(lines)>4: f.append('LINES%d'%len(lines))
    mx=max(w(x) for x in lines)
    if mx>139: f.append('W%d'%mx)
    if re.search(r'[A-Za-z]{2,}',ko): f.append('LATIN')
    if re.search(r'  |\\n | \\n|\\[lp]|\$|\\n\\n',ko) or ko!=ko.strip(): f.append('SPACE/CTRL')
    if f: flags.write(f'{loc}\t{",".join(f)}\t{ko}\n')
print(len(ents),nl)
