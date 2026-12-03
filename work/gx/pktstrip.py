"""Strip full-line diff bodies from a mkbig packet (lean pilots, 20 Nov): the grade lines stay, the
diff bodies (about 70% of a packet) are replaced by a pointer to regions.py --genuine --delta.
python work/gx/pktstrip.py work/bt/gmN_packet.txt   (rewrites in place, keeps .full copy)"""
import shutil, sys
p = sys.argv[1]
shutil.copy(p, p + '.full')
out = []; skip = False
for l in open(p, encoding='utf-8').read().split('\n'):
    if l.startswith('== strict') or l.startswith('== loose'):
        out.append(l + '  [diff body removed: run regions.py --genuine --delta]'); skip = True; continue
    if skip and (l.startswith('FUNCTION ') or l.startswith('=====') or l.startswith('--- ') or l.startswith('== ')):
        skip = False
    if not skip:
        out.append(l)
open(p, 'w', encoding='utf-8', newline='\n').write('\n'.join(out))
print(p, sum(len(x) + 1 for x in out))
