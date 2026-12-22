"""Build contact sheets of PNGs for visual review. usage: sheet.py out.png scale file..."""
import sys,os
from PIL import Image,ImageDraw
H='/home/user/kor-verify'
def sheet(out, scale, files, maxw=1500):
    tiles=[]
    for f in files:
        p=f if os.path.isabs(f) else os.path.join(H,f)
        try: im=Image.open(p).convert('RGBA')
        except Exception as e: print('ERR',f,e); continue
        bg=Image.new('RGBA',im.size,(255,0,255,255)); bg.alpha_composite(im); im=bg
        im=im.resize((im.width*scale,im.height*scale),Image.NEAREST)
        tiles.append((os.path.relpath(p,H).replace('graphics/',''),im))
    x=y=0; rowh=0; pos=[]
    for n,im in tiles:
        w=max(im.width,len(n)*6+4)
        if x+w>maxw and x>0: x=0; y+=rowh+4; rowh=0
        pos.append((x,y,n,im)); x+=w+6; rowh=max(rowh,im.height+12)
    W=maxw; Hh=y+rowh+4
    can=Image.new('RGB',(W,Hh),(40,40,40)); d=ImageDraw.Draw(can)
    for x,y,n,im in pos:
        d.text((x,y),n,fill=(255,255,0)); can.paste(im.convert('RGB'),(x,y+11))
    can.save(out); print(out,can.size,len(tiles))
if __name__=='__main__':
    sheet(sys.argv[1],int(sys.argv[2]),sys.argv[3:])
