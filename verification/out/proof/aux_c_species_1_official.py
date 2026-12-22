import csv,re,sys,difflib,collections
P='/home/user/kor-artifacts/pokeapi/'
D=sys.argv[1]
names={};genus={}
for r in csv.DictReader(open(P+'pokemon_species_names.csv',encoding='utf8')):
    if r['local_language_id']=='3':
        names[r['name']]=int(r['pokemon_species_id']); genus[int(r['pokemon_species_id'])]=r['genus']
fl=collections.defaultdict(list)
for r in csv.DictReader(open(P+'pokemon_species_flavor_text.csv',encoding='utf8')):
    if r['language_id']=='3': fl[int(r['species_id'])].append(re.sub(r'\s+',' ',r['flavor_text']))
ents=[l.rstrip('\n').split('\t') for l in open(D+'/compact.txt',encoding='utf8')]
cur=None; catseen=False
norm=lambda s: re.sub(r'[\s]','',s)
out=open(D+'/sim.txt','w',encoding='utf8')
for loc,ko in ents:
    if ko in names and len(ko)<=7 and '\\n' not in ko:
        cur=names[ko]; catseen=False; continue
    if cur is None: continue
    if len(ko)<=8 and '\\n' not in ko and ' ' not in ko and not catseen:
        catseen=True
        g=genus[cur].replace('포켓몬','').replace(' ','')
        if g!=ko: print('CAT',loc,ko,'| official:',genus[cur])
        continue
    t=ko.replace('\\n',' ')
    best=(0,'')
    for o in fl[cur]:
        r=difflib.SequenceMatcher(None,norm(t),norm(o)).ratio()
        if r>best[0]: best=(r,o)
    # sentence-level: each sentence best match
    out.write(f'{best[0]:.2f}\t{loc}\t{t}\t||\t{best[1]}\n')
