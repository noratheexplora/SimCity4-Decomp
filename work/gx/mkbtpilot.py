"""Split one dealt pool into lists of the pilot's batch sizes, at random, keeping families whole,
so each size gets similar difficulty. python work/gx/mkbtpilot.py <first_n> <size> [<size> ...]"""
import collections, os, random, subprocess, sys
first = int(sys.argv[1])
sizes = [int(x) for x in sys.argv[2:]]
tot = sum(sizes)
t = first + 900                      # temporary list number
r = subprocess.run([sys.executable, 'work/gx/mkpro.py', str(t), '1', str(tot), '1000000'], capture_output=True, text=True)
print(r.stdout.strip().splitlines()[-1])
p = 'work/gx/gm_gm%d.tsv' % t
rows = [l for l in open(p) if l.strip()]
os.remove(p)
by = collections.defaultdict(list)
for l in rows:
    c = l.rstrip('\n').split('\t')
    by[c[6] or c[7] or c[0]].append(l)
groups = list(by.values())
random.seed(first)
random.shuffle(groups)
groups.sort(key=len, reverse=True)      # big groups first, each to the list with most room
lists = [[] for _ in sizes]
for g in groups:
    k = max(range(len(sizes)), key=lambda i: (sizes[i] - len(lists[i])) / sizes[i])
    lists[k] += g
for k, l in enumerate(lists):
    n = first + k
    with open('work/gx/gm_gm%d.tsv' % n, 'w', newline='\n') as w:
        w.writelines(l)
    sh = [float(x.split('\t')[3]) for x in l]
    print('gm%d: %d functions, %d B, mean shape %.2f, with relative %d, families %d' % (
        n, len(l), sum(int(x.split('\t')[1]) for x in l), sum(sh) / max(1, len(sh)),
        sum(1 for x in l if x.rstrip('\n').split('\t')[7]), len(set(x.split('\t')[6] for x in l if x.split('\t')[6]))))
