import os as _os
_ROOT = _os.path.dirname(_os.path.dirname(_os.path.dirname(_os.path.abspath(__file__)))).replace(_os.sep, '/')  # repository root
_PROJ = _ROOT   # the project dir is the repository root (29 Nov layout)
# Re-rank cookbook.md sections by "(evidence N)" (stable), renumber them, and write rules.tsv
import re, os
os.chdir(_PROJ + '/work/cookbook')
t = open('cookbook.md', encoding='utf-8').read()
head, *secs = re.split(r'^(?=## \d+\. )', t, flags=re.M)
def ev(s):
    m = re.search(r'\(evidence (\d+)', s.splitlines()[0])
    return int(m.group(1)) if m else 0
secs = sorted(secs, key=lambda s: -ev(s))
rows = ['id\ttitle\tsymptom_keywords\tevidence\tstatus\tlab']
out = []
for i, s in enumerate(secs, 1):
    s = re.sub(r'^## \d+\. ', '## %d. ' % i, s)
    out.append(s)
    title = re.sub(r'\s*\(evidence.*', '', s.splitlines()[0][3:].split('. ', 1)[1])
    sym = re.search(r'- Symptom: (.*)', s)
    st = re.search(r'Status: (\w+)', s)
    lab = ','.join(re.findall(r'Lab (T[\w/]+)', s))
    rows.append('R%02d\t%s\t%s\t%d\t%s\t%s' % (i, title, (sym.group(1) if sym else '')[:160].replace('\t', ' '), ev(s),
                                             st.group(1) if st else '?', lab))
open('cookbook.md', 'w', encoding='utf-8').write(head + ''.join(out))
open('rules.tsv', 'w', encoding='utf-8').write('\n'.join(rows) + '\n')
print('\n'.join(rows))
