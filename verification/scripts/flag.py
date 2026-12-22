#!/usr/bin/env python3
"""flag.py TOKEN... : where is TOKEN used in assembled script labels (with static reach) and in C sources"""
import sys,pickle,subprocess,re
sys.path.insert(0,'/home/user/pokehns-expansion-kor/verification/scripts')
from reach_run import *
pred=pickle.load(open(S+'/pred.pkl','rb')); body=h['body']
for tok in sys.argv[1:]:
    print('==',tok)
    rx=re.compile(r'\b'+re.escape(tok)+r'\b')
    for lab,b in body.items():
        for s in b:
            if rx.search(s):
                print('  S',lab,'[reach]' if ('S',region(symoff[lab])) in pred else '[UNREACH]','|',s.strip()[:110])
    out=subprocess.run(['grep','-rnw',tok,'/home/user/kor-verify/src','/home/user/kor-verify/include','--include=*.c','--include=*.h'],capture_output=True,text=True).stdout
    for l in out.split('\n')[:25]:
        if l: print('  C',l.replace('/home/user/kor-verify/','')[:200])
