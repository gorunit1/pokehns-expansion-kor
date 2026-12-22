import sys,csv,pickle,collections
sys.path.insert(0,'/home/user/pokehns-expansion-kor/verification/scripts')
from reach_run import *
pred=pickle.load(open(S+'/pred.pkl','rb'))
rows=list(csv.DictReader(open('/home/user/pokehns-expansion-kor/verification/out/script_english_reachable.tsv'),delimiter='\t',quoting=csv.QUOTE_NONE))
out=open(S+'/rows_path.tsv','w')
st=collections.Counter()
for r in rows:
    lab=r['label']
    if lab not in symoff: st['nosym']+=1; out.write(f"{lab}\t{r['file']}\tNOSYM\t\n"); continue
    n=('S',symoff[lab])
    if n in pred:
        p=path(pred,n); st['reach']+=1
        out.write(f"{lab}\t{r['file']}\tREACH\t{' <- '.join(p[1:8])}\t{p[-1]}\n")
    else:
        st['unreach']+=1; out.write(f"{lab}\t{r['file']}\tUNREACH\t\n")
print(len(rows),st)
