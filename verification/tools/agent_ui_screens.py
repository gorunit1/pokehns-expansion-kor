"""Per-file profile of every compiled string: width in NORMAL/SMALL/NARROW fonts + line count. Output TSV for all UI files."""
import sys; sys.path.insert(0,'tools')
from agent_ui_lib import *
rows=load()
out=open(OUT+'/agent_ui_screen_strings.tsv','w')
cnt=collections.Counter()
for r in rows:
    try:
        w,n,l=W(r['s'],'NORMAL')
    except Exception as e:
        out.write(f"{r['file']}\t{r['line']}\tERR {e}\n"); continue
    out.write('\t'.join(map(str,[r['file'],r['line'],r['ident'] or r['entry'],w,n,repr(r['s'])]))+'\n'); cnt[r['file']]+=1
out.close()
print(len(rows))
