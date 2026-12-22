"""Graphics audit: PNGs touched by Korean commits (author Gorunit1) + all UI PNGs differing from base. Checks dims %8, same dims as base, mode/bit depth, palette size, used colour indices."""
import os,sys,subprocess,collections,hashlib
from PIL import Image
H='/home/user/kor-verify'; B='/home/user/kor-base'; OUT='/home/user/pokehns-expansion-kor/verification/out'
kor=collections.defaultdict(set)
log=subprocess.run(['git','-C',H,'log','--author=Gorunit1','--name-status','--format=C %h %s','--','graphics'],capture_output=True,text=True).stdout
cur=None
for l in log.split('\n'):
    if l.startswith('C '): cur=l[2:]; continue
    p=l.split('\t')
    if len(p)>=2: kor[p[-1]].add((p[0],cur.split()[0]))
def info(path):
    try:
        im=Image.open(path)
    except Exception as e: return None
    d=dict(size=im.size,mode=im.mode)
    if im.mode=='P':
        pal=im.getpalette() or []
        d['palN']=len(pal)//3
        px=im.tobytes(); d['maxidx']=max(px) if px else 0; d['used']=len(set(px))
        d['bits']=im.info.get('bits') or None
        d['pix']=hashlib.md5(px).hexdigest(); d['palh']=hashlib.md5(bytes(pal[:48])).hexdigest()
    else:
        d['pix']=hashlib.md5(im.tobytes()).hexdigest()
    return d
SKIP=('graphics/pokemon/','graphics/items/','graphics/object_events/','graphics/trainers/','graphics/battle_anims/','graphics/door_anims/','graphics/decorations/','graphics/berries/','graphics/fonts/')
rows=[]
for root,ds,fs in os.walk(os.path.join(H,'graphics')):
    for f in fs:
        if not f.lower().endswith('.png'): continue
        rel=os.path.relpath(os.path.join(root,f),H)
        iskor=rel in kor
        if rel.startswith(SKIP) and not iskor: continue
        hi=info(os.path.join(H,rel)); bp=os.path.join(B,rel)
        bi=info(bp) if os.path.exists(bp) else None
        if hi is None: rows.append((rel,'UNREADABLE',iskor,'')); continue
        st='NEW' if bi is None else ('SAME' if (bi['pix']==hi['pix'] and bi.get('palh')==hi.get('palh')) else ('PALONLY' if bi['pix']==hi['pix'] else 'CHANGED'))
        flags=[]
        w,h=hi['size']
        if w%8 or h%8: flags.append('NOT_MULT8')
        if bi and bi['size']!=hi['size']: flags.append(f'DIMS {bi["size"]}->{hi["size"]}')
        if bi and bi['mode']!=hi['mode']: flags.append(f'MODE {bi["mode"]}->{hi["mode"]}')
        if hi['mode']!='P': flags.append('NOT_INDEXED:'+hi['mode'])
        else:
            if bi and bi.get('palN') is not None and bi['palN']!=hi['palN']: flags.append(f'PALN {bi["palN"]}->{hi["palN"]}')
            if hi['maxidx']>15 and not (bi and bi.get('maxidx',0)>15): flags.append(f'MAXIDX {hi["maxidx"]}(base {bi.get("maxidx") if bi else None})')
        if st!='SAME' or iskor: rows.append((rel,st,iskor,';'.join(flags),hi['size'],hi['mode'],hi.get('palN'),hi.get('maxidx'), ','.join(sorted(c for _,c in kor.get(rel,[])))))
rows.sort()
with open(OUT+'/agent_ui_gfx.tsv','w') as f:
    for r in rows: f.write('\t'.join(map(str,r))+'\n')
c=collections.Counter((r[1],r[2]) for r in rows)
print(len(rows),c)
print('FLAGGED:')
for r in rows:
    if r[3]: print('  ',r[0],r[1],'kor' if r[2] else '',r[3])
