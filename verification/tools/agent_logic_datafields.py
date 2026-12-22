#!/usr/bin/env python3
"""Field-level compare of designated-initializer data tables between two revs (read-only).
usage: agent_logic_datafields.py REPO REV_A REV_B KIND   (KIND = species | moves | items | abilities)
Only gameplay fields are compared; strings/graphics/anim fields are ignored."""
import subprocess, sys, re, collections
repo, A, B, kind = sys.argv[1:5]
def git(*x): return subprocess.run(['git','-C',repo,*x],capture_output=True).stdout.decode('utf-8','replace')
CFG = {
 'species': (['src/data/pokemon/species_info/gen_%d_families.h' % i for i in range(1,10)], r'\[(SPECIES_\w+)\]\s*=',
   ['baseHP','baseAttack','baseDefense','baseSpeed','baseSpAttack','baseSpDefense','types','catchRate','expYield','evYield_HP','evYield_Attack','evYield_Defense','evYield_Speed','evYield_SpAttack','evYield_SpDefense','itemCommon','itemRare','genderRatio','eggCycles','friendship','growthRate','eggGroups','abilities','evolutions','levelUpLearnset','teachableLearnset','eggMoveLearnset','formSpeciesIdTable','formChangeTable','isLegendary','isMythical','isRestrictedLegendary','isSubLegendary','isUltraBeast','isParadox','isMegaEvolution','isPrimalReversion','isGigantamax','isTeraForm','isAlolanForm','isGalarianForm','isHisuianForm','isPaldeanForm','cannotBeTraded','perfectIVCount','allPerfectIVs','natDexNum','isFrontierBanned','dexForceRequired','tmIlliterate','safariZoneFleeRate','bodyColor','noFlip','isTotem','isUltraBurst','cannotBeBred']),
 'moves': (['src/data/moves_info.h'], r'\[(MOVE_\w+)\]\s*=',
   ['effect','power','type','accuracy','pp','target','priority','category','criticalHitStage','strikeCount','multiHit','makesContact','ignoresProtect','magicCoatAffected','snatchAffected','ignoresKingsRock','punchingMove','bitingMove','pulseMove','soundMove','ballisticMove','powderMove','danceMove','windMove','slicingMove','healingMove','minimizeDoubleDamage','ignoresTargetAbility','ignoresTargetDefenseEvasionStages','damagesUnderground','damagesUnderwater','damagesAirborne','damagesAirborneDoubleDamage','ignoreTypeIfFlyingAndUngrounded','thawsUser','ignoresSubstitute','forcePressure','cantUseTwice','alwaysHitsInRain','accuracy50InSun','alwaysCriticalHit','gravityBanned','mirrorMoveBanned','meFirstBanned','mimicBanned','metronomeBanned','copycatBanned','assistBanned','sleepTalkBanned','instructBanned','encoreBanned','parentalBondBanned','skyBattleBanned','sketchBanned','argument','additionalEffects','zMove','recoil','absorbPercentage','explosion']),
 'items': (['src/data/items.h'], r'\[(ITEM_\w+)\]\s*=',
   ['price','holdEffect','holdEffectParam','importance','pocket','type','fieldUseFunc','battleUsage','effect','secondaryId','flingPower','sortType','notConsumed','exitsBagOnUse']),
 'abilities': (['src/data/abilities.h'], r'\[(ABILITY_\w+)\]\s*=',
   ['aiRating','cantBeCopied','cantBeSwapped','cantBeTraced','cantBeSuppressed','cantBeOverwritten','breakable','failsOnImposter']),
}
files, hdr, fields = CFG[kind]
def parse(rev):
    out = {}
    for f in files:
        t = git('show', f'{rev}:{f}')
        t = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S); t = re.sub(r'//[^\n]*', '', t)
        cur = None; depth0 = None; lines = t.split('\n'); i = 0; cond = []
        while i < len(lines):
            l = lines[i]
            m = re.match(r'\s*' + hdr, l)
            if m: cur = m.group(1); out.setdefault(cur, collections.OrderedDict())
            elif cur:
                m2 = re.match(r'\s*\.(\w+)\s*=\s*(.*)$', l)
                if m2 and m2.group(1) in fields:
                    k = m2.group(1); v = m2.group(2)
                    # continue until brackets balance and line ends with ','
                    while (v.count('(')+v.count('{') > v.count(')')+v.count('}')) or not v.rstrip().endswith(','):
                        i += 1
                        if i >= len(lines): break
                        v += ' ' + lines[i].strip()
                    v = re.sub(r'\s+', '', v).rstrip(',')
                    out[cur].setdefault(k, []).append(v)
            i += 1
    return out
a, b = parse(A), parse(B)
print(f'{kind}: entries A={len(a)} B={len(b)} onlyA={sorted(set(a)-set(b))[:30]} onlyB={sorted(set(b)-set(a))[:30]}')
nd = 0; byfield = collections.Counter()
for k in a:
    if k not in b: continue
    for f in fields:
        if a[k].get(f) != b[k].get(f):
            nd += 1; byfield[f] += 1
            print(f'DIFF {k}.{f}: {str(a[k].get(f))}  ->  {str(b[k].get(f))}')
print('TOTAL field diffs', nd, dict(byfield))
