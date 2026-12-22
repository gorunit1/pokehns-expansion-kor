#!/usr/bin/env python3
"""Script-label reachability helper (agent C). Roots = only the built maps' events/header (+ optional extra roots).
usage: agent_c_sgraph.py find REGEX   -> blocks whose lines match REGEX, with reach status + path from a map root
       agent_c_sgraph.py path LABEL"""
import sys, os, re, collections, pickle
repo='/home/user/kor-verify'; flat='/home/user/kor-artifacts/es.flat.s'
cache='/tmp/claude-0/s/113756859373/scratchpad/sgraph.pkl'
def build():
    label_re = re.compile(r'^([A-Za-z_][A-Za-z0-9_]*)::?\s*(.*)$')
    blocks = collections.OrderedDict(); order=[]; cur=None; cstack=[]
    for raw in open(flat, encoding='utf-8', errors='replace'):
        if raw.startswith('# '): continue
        s=raw.rstrip('\n')
        if '@' in s:
            q=False; res=[]
            for ch in s:
                if ch=='"': q=not q
                if ch=='@' and not q: break
                res.append(ch)
            s=''.join(res)
        s=s.strip()
        if not s: continue
        # honour assembler conditionals with constant conditions (.if 0 = FRLG-only region etc.)
        mc=re.match(r'\.(if|else|endif)\b\s*(.*)$', s)
        if mc:
            k=mc.group(1)
            if k=='if':
                e=mc.group(2).replace('TRUE','1').replace('FALSE','0')
                try: v=bool(eval(e,{'__builtins__':{}},{}))
                except Exception: v=True
                cstack.append(v)
            elif k=='else' and cstack: cstack[-1]=not cstack[-1]
            elif k=='endif' and cstack: cstack.pop()
            continue
        if not all(cstack): continue
        m=label_re.match(s)
        if m and not s.startswith('.'):
            cur=m.group(1)
            if cur not in blocks: blocks[cur]=[]; order.append(cur)
            if m.group(2).strip(): blocks[cur].append(m.group(2).strip())
            continue
        if cur is not None: blocks[cur].append(s)
    labels=set(blocks); tok=re.compile(r'[A-Za-z_][A-Za-z0-9_]*')
    TERM={'end','return','goto','step_end','jump','pokemartlistend','releaseall_end'}
    edges={}
    for i,lab in enumerate(order):
        refs=set(); last=None
        for s in blocks[lab]:
            m=re.match(r'\.string\s+"(.*)"\s*$', s)
            if m: last=('string',m.group(1)); continue
            if s.startswith(('.align','.section','.global')): continue
            last=('cmd',s.split()[0])
            for t in tok.findall(s):
                if t in labels and t!=lab: refs.add(t)
        fall=True
        if last and last[0]=='string': fall=not last[1].endswith('$')
        elif last and last[1] in TERM: fall=False
        if fall and i+1<len(order): refs.add(order[i+1])
        edges[lab]=refs
    roots={}
    hdr=open(os.path.join(repo,'data/maps/events.inc')).read()
    for d in re.findall(r'data/maps/([^/]+)/events\.inc', hdr):
        for fn in ('events.inc','header.inc'):
            p=os.path.join(repo,'data/maps',d,fn)
            if os.path.exists(p):
                for t in set(tok.findall(open(p,encoding='utf-8',errors='replace').read())):
                    if t in labels: roots.setdefault(t,'map:'+d)
    reach={}; stack=[(r,None) for r in roots]
    while stack:
        n,p=stack.pop()
        if n in reach: continue
        reach[n]=p
        for t in edges.get(n,()):
            if t not in reach: stack.append((t,n))
    return blocks,edges,roots,reach
if os.path.exists(cache): blocks,edges,roots,reach=pickle.load(open(cache,'rb'))
else:
    blocks,edges,roots,reach=build(); pickle.dump((blocks,edges,roots,reach),open(cache,'wb'))
def path(l):
    out=[]
    while l is not None and len(out)<12:
        out.append(l+('['+roots[l]+']' if l in roots else '')); l=reach.get(l)
    return ' <- '.join(out)
if __name__=='__main__':
    if sys.argv[1]=='find':
        rx=re.compile(sys.argv[2]); n=0; r=0
        for lab,ls in blocks.items():
            hit=[s for s in ls if rx.search(s)] or ([lab] if rx.search(lab+':') and len(sys.argv)>3 else [])
            if hit:
                n+=1
                if lab in reach: r+=1; print('REACH', lab, '|', hit[0][:90], '|', path(lab))
                elif '-q' not in sys.argv: print('UNREACH', lab, '|', hit[0][:90])
        print('blocks matching:',n,'reachable from built maps:',r)
    else:
        l=sys.argv[2]; print(l in blocks, l in reach, path(l) if l in reach else '')
