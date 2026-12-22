#!/usr/bin/env python3
"""Worst-case pixel width of every battle message line (window 208px, FONT_NORMAL), with data-derived maxima."""
import re,json,sys,os,glob
sys.path.insert(0,os.path.dirname(__file__))
import hnstext
R='/home/user/kor-verify'; OUT='/home/user/pokehns-expansion-kor/verification/out/'
cm=hnstext.Charmap(R); fo=hnstext.Fonts(R)
def W(s):
    e=[]; b=cm.encode(s,e); p,_=fo.measure(b,'NORMAL'); return max(w for pg in p for w,_ in pg), len(b), e
def names(path, pat):
    out=[]
    for f in glob.glob(os.path.join(R,path)):
        for m in re.finditer(pat, open(f,encoding='utf-8').read()):
            out.append(m.group(1))
    return out
D={}
D['species']=names('src/data/pokemon/species_info/*.h', r'\.speciesName\s*=\s*_\("((?:[^"\\]|\\.)*)"\)')
D['move']=names('src/data/moves_info.h', r'\.name\s*=\s*COMPOUND_STRING\("((?:[^"\\]|\\.)*)"\)')
D['ability']=names('src/data/abilities.h', r'\.name\s*=\s*_\("((?:[^"\\]|\\.)*)"\)')
D['item']=names('src/data/items.h', r'\.name\s*=\s*ITEM_NAME\("((?:[^"\\]|\\.)*)"\)')
D['tclass']=names('src/battle_main.c', r'TRAINER_CLASS\(\w+,\s*"((?:[^"\\]|\\.)*)"') or names('src/battle_main.c', r'\{\s*_\("((?:[^"\\]|\\.)*)"\)')
D['tname']=names('src/data/trainers_hns.h', r'\.trainerName\s*=\s*_\("((?:[^"\\]|\\.)*)"\)')+names('src/data/battle_partners.h', r'\.trainerName\s*=\s*_\("((?:[^"\\]|\\.)*)"\)')
D['type']=names('src/data/types_info.h', r'\.name\s*=\s*_\("((?:[^"\\]|\\.)*)"\)')
MAX={}; rep=[]
LIM={'species':13,'move':22,'ability':16,'item':20,'tclass':18,'tname':10,'type':8}
for k,v in D.items():
    ms=[(W(s)[0],W(s)[1],s) for s in v]
    ms.sort(reverse=True)
    MAX[k]=ms[0][0] if ms else 0
    over=[(s,b) for w,b,s in ms if b>LIM[k]]
    rep.append('%s: n=%d maxpx=%d (%s) maxbytes=%d over_limit(%d)=%s'%(k,len(v),MAX[k],ms[0][2] if ms else '',max(b for w,b,s in ms) if ms else 0,LIM[k],over[:10]))
    errs=[(s,W(s)[2]) for s in v if W(s)[2]]
    if errs: rep.append('  encode errors: %s'%errs[:10])
widest_latin=max(fo.glyph('NORMAL',b) for b in list(range(0xA1,0xAB))+list(range(0xBB,0xEF)))
NICK_KOR=48  # 6 hangul
NICK_DATA=max(MAX['species'],NICK_KOR)
NICK_USER=max(NICK_DATA, 12*widest_latin)
PLAYER_USER=max(7*widest_latin, 3*8+widest_latin)
sp=fo.glyph('NORMAL',0)
PREFIX=W('상대 ')[0]
num=lambda n: n*fo.glyph('NORMAL',0xA1+8)
josa=8
def table(nick,player):
    T={}
    for i in list(range(5,0xD))+[0xE,0x40,0x43]: T[i]=nick
    for i in (0xF,0x10,0x11,0x13,0x45,0x46,0x47,0x48): T[i]=PREFIX+nick
    T[0x14]=T[0x15]=MAX['move']; T[0x16]=MAX['item']
    for i in (0x17,0x18,0x19,0x1A,0x1B): T[i]=MAX['ability']
    T[0x1C]=T[0x2E]=T[0x32]=T[0x3D]=MAX['tclass']
    T[0x1D]=T[0x2F]=T[0x33]=T[0x3C]=max(MAX['tname'],player)
    for i in (0x1E,0x1F,0x20,0x21,0x22,0x23,0x4F): T[i]=player
    T[0x27]=W('이수재의')[0]
    T[0x28]=T[0x29]=W('우리 편')[0]; T[0x2A]=T[0x2B]=W('우리 편은')[0]; T[0x2C]=T[0x2D]=W('우리 편을')[0]
    for i in (0x49,0x4A,0x4B,0x4C): T[i]=MAX['tclass']+sp+max(MAX['tname'],player)
    for i in (0x3E,0x3F,0x41,0x42,0x4D,0x4E): T[i]=W('상대')[0]
    for i in range(0x35,0x3C): T[i]=josa
    T[0x38]=8; T[0x39]=8
    return T
# B_BUFF1/2/3 contents depend on the caller: use the widest plausible token = prefixed nickname / move / item
def run(nick,player,buff):
    T=table(nick,player)
    for i in (0,1,0x34,2,3,4): T[i]=buff
    return lambda pid: T.get(pid)
d=json.load(open(OUT+'agent_battle_strings.json'))
res=[]
SKIP_LOSE={0x24,0x25,0x30,0x31}
for k in d['order']:
    ln,s,kind=d['head'][k]
    if kind=='ref' or s=='': continue
    e=[]; b=cm.encode(s,e)
    if any(b[i]==0xFD and b[i+1] in SKIP_LOSE for i in range(len(b)-1)): continue
    fixed,ev=fo.measure(b,'NORMAL',lambda pid:0)
    typ,_=fo.measure(b,'NORMAL',run(40,24,40))        # typical: 5-hangul nick, 3-hangul player, 5-hangul buff
    data,_=fo.measure(b,'NORMAL',run(NICK_DATA,PLAYER_USER,max(PREFIX+NICK_DATA,MAX['move'],MAX['item'])))
    user,_=fo.measure(b,'NORMAL',run(NICK_USER,PLAYER_USER,max(PREFIX+NICK_USER,MAX['move'],MAX['item'])))
    # line structure: per page, sequence must be line1 [\n line2 (\l line)*]
    struct=[]
    pg=''.join(ev).split('p')
    for seg in pg:
        if seg.count('n')>1: struct.append('multiple \\n in page(%s)'%seg)
        if 'l' in seg and not seg.startswith('n'): struct.append('\\l before \\n(%s)'%seg)
    mx=lambda P:max(w for pg in P for w,_ in pg)
    res.append(dict(id=k,line=ln,text=s,fixed=mx(fixed),typ=mx(typ),data=mx(data),user=mx(user),struct=struct,err=e,
                    lines=[[w for w,_ in pg] for pg in data], manual=('\\n' in s or '\\l' in s)))
json.dump(res,open(OUT+'agent_battle_width.json','w'),ensure_ascii=False,indent=0)
with open(OUT+'agent_battle_width.txt','w',encoding='utf-8') as f:
    f.write('\n'.join(rep)+'\n')
    f.write('widest latin glyph=%d space=%d NICK_DATA=%d NICK_USER=%d PLAYER_USER=%d PREFIX=%d\n'%(widest_latin,sp,NICK_DATA,NICK_USER,PLAYER_USER,PREFIX))
    f.write('strings measured=%d\n'%len(res))
    for title,key in (('A. fixed text alone >208 (certain)','fixed'),('B. typical substitution >208','typ'),('C. data-max substitution >208','data'),('D. user-typed worst case >208','user')):
        L=[r for r in res if r[key]>208]
        f.write('\n== %s: %d\n'%(title,len(L)))
        for r in L: f.write('%s L%d fixed=%d typ=%d data=%d user=%d | %s\n'%(r['id'],r['line'],r['fixed'],r['typ'],r['data'],r['user'],r['text']))
    L=[r for r in res if r['struct'] or r['err']]
    f.write('\n== structure/encode issues: %d\n'%len(L))
    for r in L: f.write('%s L%d %s %s | %s\n'%(r['id'],r['line'],r['struct'],r['err'],r['text']))
print(open(OUT+'agent_battle_width.txt',encoding='utf-8').read()[:9000])
