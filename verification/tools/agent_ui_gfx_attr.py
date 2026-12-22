"""Attribute each PNG row of agent_ui_gfx.tsv: KOREAN if HEAD blob differs from blob at latest non-Gorunit1 commit touching it (or none exists)."""
import subprocess,sys
H='/home/user/kor-verify'; OUT='/home/user/pokehns-expansion-kor/verification/out'
def git(*a): return subprocess.run(['git','-C',H,*a],capture_output=True,text=True).stdout.strip()
rows=[l.rstrip('\n').split('\t') for l in open(OUT+'/agent_ui_gfx.tsv')]
out=[]
for r in rows:
    p=r[0]
    log=git('log','--format=%h\t%an','--',p).split('\n')
    head=git('rev-parse','HEAD:'+p)
    attr='KOREAN(no other author)'; last=''
    for l in log:
        if not l: continue
        h,a=l.split('\t')
        if a!='Gorunit1':
            b=git('rev-parse',h+':'+p)
            last=f'{h}/{a}'
            attr='PORT/UPSTREAM' if b==head else 'KOREAN(modified after '+last+')'
            break
    first=log[-1] if log and log[-1] else ''
    out.append(r+[attr,log[0] if log else '',first])
with open(OUT+'/agent_ui_gfx.tsv','w') as f:
    for r in out: f.write('\t'.join(r)+'\n')
import collections
print(collections.Counter(r[-3].split('(')[0] for r in out))
for r in out:
    if r[-3].startswith('KOREAN'): print(r[0],r[1],r[3],r[4],r[-3],sep=' | ')
