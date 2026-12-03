"""Show compact diffs from pat_class.json: python pat_show.py <mode> <n> [seed] [set] [maxhl]
mode: pre = preamble/signature diff of bodysame pairs; LABEL = body diff of pairs with that label"""
import json, sys, random, difflib
sys.path.insert(0, 'work/prm')
import pat_lib as L
mode, n = sys.argv[1], int(sys.argv[2])
seed = int(sys.argv[3]) if len(sys.argv) > 3 else 1
st = sys.argv[4] if len(sys.argv) > 4 else 'C'
mh = int(sys.argv[5]) if len(sys.argv) > 5 else 6
X = json.load(open('work/prm/pat_class.json'))
if mode == 'pre':
    r = [x for x in X if x['set'] in st and x['bodysame']]
else:
    r = [x for x in X if x['set'] in st and mode in x['lab'] and x['hl'] <= mh]
random.seed(seed)
random.shuffle(r)
print(len(r))
for x in r[:n]:
    na, nb = L.norm_of(*L.load(x['pre'], x['va'])), L.norm_of(*L.load(x['post'], x['va']))
    print('==', x['w'], x['va'], x['d0'], '->', x['d1'], ','.join(x['lab']))
    if mode == 'pre' or x['bodysame']:
        for t in difflib.unified_diff(na[0], nb[0], lineterm='', n=0):
            if t[:2] not in ('--', '++', '@@'):
                print('  ', t[:150])
        if na[1] != nb[1]:
            print('   SIG', na[1][:100], '=>', nb[1][:100])
    else:
        for t in difflib.unified_diff(na[2], nb[2], lineterm='', n=0):
            if t[:2] not in ('--', '++', '@@'):
                print('  ', t[:150])
