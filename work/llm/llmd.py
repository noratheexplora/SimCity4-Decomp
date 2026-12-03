"""Local-LLM draft improver (pilot Z3, 18 Nov): python work/llm/llmd.py <list.tsv> [rounds] [jobs]

list.tsv: va, file (a draft source). For each function the model gets the current source and the region diff
(work/big/regions.py: only the differing regions, with source lines) and returns the whole file; the file is
compiled and scored by regions.py's strict distance; the best version is kept in work/llm/dtry/<VA>.cpp, a
MATCH goes to dec/qd_<VA>.cpp. Results: work/llm/drafts.tsv (va, size, start, best, verdict, rounds, ptok, ctok).
Zero Claude tokens."""
import concurrent.futures, csv, os, re, subprocess, sys, threading, time
D = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
os.chdir(D)
sys.path.insert(0, os.path.join(D, 'work', 'llm'))
import llmw  # noqa: E402  (chat, extract, SYSTEM)

PY = os.path.join(D, 'venv', 'Scripts', 'python.exe')
OUT = 'work/llm/drafts.tsv'
lock = threading.Lock()
EXTRA = ('\n\nYou are improving an EXISTING draft that already compiles and is close to the original. Keep everything '
         'that matches; change only what the region diff shows. Lines starting with - are in the original only, + in '
         'ours only. Keep behaviour identical to the original. Answer with the whole file in one ```cpp block.')


def score(path, va):
    r = subprocess.run([PY, 'work/big/regions.py', path, va, '--maxdiff', '40'], capture_output=True, text=True,
                       errors='replace', timeout=900)
    out = r.stdout
    m = re.search(r'strict (\d+)', out)
    return (int(m.group(1)) if m else None), out


def work(row, rounds):
    va, src_path = row['va'].upper(), row['file']
    size = int(row.get('size') or 0)
    src = open(src_path, errors='replace').read()
    tmp = 'work/llm/dtry/%s_cur.cpp' % va
    best_path = 'work/llm/dtry/%s.cpp' % va
    open(tmp, 'w', newline='\n').write(src)
    start, rep = score(tmp, va)
    if start is None:
        return va, 'NOSCORE'
    best, best_src, v, ptok, ctok, rnd = start, src, 'SAME', 0, 0, 0
    msgs = [{'role': 'system', 'content': llmw.SYSTEM + EXTRA},
            {'role': 'user', 'content': 'Current source:\n```cpp\n%s\n```\n\nRegion diff against the original:\n%s'
             % (src, rep[:8000])}]
    for rnd in range(1, rounds + 1):
        try:
            text, p, c = llmw.chat(msgs)
        except Exception as e:
            v = 'ERR:' + type(e).__name__
            break
        ptok += p; ctok += c
        new = llmw.extract(text)
        msgs.append({'role': 'assistant', 'content': text})
        if not new or re.search(r'__asm|naked|_emit', new):
            msgs.append({'role': 'user', 'content': 'Answer with the whole file in one ```cpp block, no inline asm.'})
            continue
        open(tmp, 'w', newline='\n').write(new)
        s, rep = score(tmp, va)
        if s is None:
            msgs.append({'role': 'user', 'content': 'It does not compile or the function is missing:\n%s\nFix it.'
                         % rep[-3000:]})
            continue
        if s < best:
            best, best_src, v = s, new, 'IMPROVED'
        if s == 0:
            v = 'MATCH'
            break
        msgs.append({'role': 'user', 'content': 'Strict distance now %d (start %d, best %d). Region diff:\n%s\n'
                     'Fix the remaining regions. Answer with the whole file.' % (s, start, best, rep[:8000])})
    open(best_path, 'w', newline='\n').write(best_src)
    if v == 'MATCH':
        open('dec/qd_%s.cpp' % va, 'w', newline='\n').write(best_src)
    with lock:
        with open(OUT, 'a', newline='\n') as f:
            f.write('%s\t%d\t%d\t%d\t%s\t%d\t%d\t%d\n' % (va, size, start, best, v, rnd, ptok, ctok))
    print('%s %5d start %d best %d %s rounds=%d tok=%d+%d' % (va, size, start, best, v, rnd, ptok, ctok), flush=True)
    return va, v


def main():
    rows = list(csv.DictReader(open(sys.argv[1]), delimiter='\t'))
    rounds = int(sys.argv[2]) if len(sys.argv) > 2 else 3
    jobs = int(sys.argv[3]) if len(sys.argv) > 3 else 1
    os.makedirs('work/llm/dtry', exist_ok=True)
    done = set(l.split('\t')[0] for l in open(OUT)) if os.path.exists(OUT) else set()
    rows = [r for r in rows if r['va'].upper() not in done]
    t0 = time.time()
    with concurrent.futures.ThreadPoolExecutor(jobs) as ex:
        res = list(ex.map(lambda r: work(r, rounds), rows))
    print('done: %s in %.0f s' % (dict(__import__('collections').Counter(v for _, v in res)), time.time() - t0))


if __name__ == '__main__':
    main()
