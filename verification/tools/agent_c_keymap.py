#!/usr/bin/env python3
"""line -> designated-initializer key ([MOVE_X]/[ITEM_X]) for big data tables. Read-only helper (agent C)."""
import re,sys,bisect
def keymap(path, pat=r'^\s{4}\[([A-Z0-9_]+)\]\s*='):
    keys=[];lines=[]
    for i,l in enumerate(open(path,encoding='utf-8'),1):
        m=re.match(pat,l)
        if m: keys.append(m.group(1)); lines.append(i)
    def look(n):
        j=bisect.bisect_right(lines,n)-1
        return keys[j] if j>=0 else None
    return look
if __name__=='__main__':
    look=keymap(sys.argv[1])
    for n in sys.argv[2:]: print(n,look(int(n)))
