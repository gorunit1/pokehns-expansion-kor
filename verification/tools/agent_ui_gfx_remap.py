"""For every PNG changed by Korean commits (exists in base, same dims): detect palette-index remapping.
same_rgb_diff_idx = pixels whose RGB is unchanged but whose 4bpp index (low nibble) changed -> image was re-quantised; harmful if the palette is NOT taken from this PNG.
Also compares palette entries (first 16*k) base vs head."""
import sys,os
from PIL import Image
H='/home/user/kor-verify'; B='/home/user/kor-base'; OUT='/home/user/pokehns-expansion-kor/verification/out'
rows=[l.rstrip('\n').split('\t') for l in open(OUT+'/agent_ui_gfx.tsv')]
out=open(OUT+'/agent_ui_gfx_remap.tsv','w'); n=0
for r in rows:
    p=r[0]
    if r[1] not in('CHANGED','PALONLY') or not r[9].startswith('KOREAN'): continue
    try: a=Image.open(f'{B}/{p}'); b=Image.open(f'{H}/{p}')
    except Exception: continue
    if a.size!=b.size or a.mode!='P' or b.mode!='P': out.write(f'{p}\tSKIP mode/dims {a.mode}{a.size}->{b.mode}{b.size}\n'); continue
    n+=1
    pa=a.getpalette(); pb=b.getpalette()
    A=a.tobytes(); Bb=b.tobytes()
    def rgb(pal,i): return tuple(pal[i*3:i*3+3]) if i*3+2<len(pal) else None
    same_rgb_diff=0; diff_rgb=0; hi_a=set(); hi_b=set()
    for x,y in zip(A,Bb):
        hi_a.add(x>>4); hi_b.add(y>>4)
        ra=rgb(pa,x); rb=rgb(pb,y)
        if ra==rb:
            if (x&15)!=(y&15): same_rgb_diff+=1
        else: diff_rgb+=1
    paldiff=sum(1 for i in range(min(len(pa),len(pb))//3) if rgb(pa,i)!=rgb(pb,i))
    tot=len(A)
    flag='REMAP' if same_rgb_diff>tot*0.02 else ''
    out.write(f'{p}\t{flag}\tsameRGB_diffIdx={same_rgb_diff}\tchangedRGBpx={diff_rgb}\ttotal={tot}\tpalEntriesChanged={paldiff}\tpalN {len(pa)//3}->{len(pb)//3}\thiNibbles {sorted(hi_a)}->{sorted(hi_b)}\n')
    if flag or len(pa)!=len(pb) or paldiff: print(p,flag,same_rgb_diff,diff_rgb,tot,'paldiff',paldiff,len(pa)//3,'->',len(pb)//3,sorted(hi_a),sorted(hi_b))
print('checked',n)
