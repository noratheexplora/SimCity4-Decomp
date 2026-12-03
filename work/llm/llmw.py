"""Local-LLM decompilation worker: one small function at a time.

    python work/llm/llmw.py <lo> <hi> [max bytes] [rounds] [jobs]

Lists uncovered functions in [lo, hi) up to <max bytes> (tools/cands.py), asks
the local model (OpenAI-compatible endpoint, LLM_URL, default
http://127.0.0.1:8080/v1) for a source file, checks it with tools/dec.sh and
feeds the result back, up to <rounds> tries. A clean file (1 matched, 0
different, no problem lines) is kept as dec/q_<VA>.cpp; every attempt's result
goes to work/llm/results.tsv (VA, bytes, rounds, verdict, prompt and completion
tokens). Functions already in results.tsv are skipped.
"""
import concurrent.futures
import json
import os
import re
import subprocess
import sys
import threading
import time
import urllib.error
import urllib.request

D = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
os.chdir(D)
sys.path.insert(0, os.path.join(D, 'tools'))
from place import Image  # noqa: E402

URL = os.environ.get('LLM_URL', 'http://127.0.0.1:8080/v1') + '/chat/completions'
PY = os.path.join(D, 'venv', 'Scripts', 'python.exe')
SYSTEM = open(os.path.join(D, 'work', 'llm', 'prompt.md')).read()
RESULTS = os.path.join(D, 'work', 'llm', 'results.tsv')
img = Image(os.path.join(D, 'work', 'reference.exe'))
lock = threading.Lock()
CTX = int(os.environ.get('LLM_CTX', '24000'))   # chars of matched-source context


def src_index():
    """sorted [(va, path, line no)] of every code_seg pragma in the integrated sources"""
    idx = []
    for root, _, files in os.walk(os.path.join(D, 'reconstruction', 'src')):
        for f in files:
            if not f.endswith(('.c', '.cpp')):
                continue
            path = os.path.join(root, f)
            for i, line in enumerate(open(path, errors='replace')):
                m = re.search(r'code_seg\("\.text\$([0-9A-Fa-f]{8})"\)', line)
                if m:
                    idx.append((int(m.group(1), 16), path, i))
    return sorted(idx)


INDEX = src_index()
VA2SRC = {va: (p, i) for va, p, i in INDEX}
_text = {}


def lines_of(path):
    if path not in _text:
        _text[path] = open(path, errors='replace').read().split('\n')
    return _text[path]


def signature(va):
    """the definition head of an already-matched function, or None"""
    if va not in VA2SRC:
        return None
    p, i = VA2SRC[va]
    ls = lines_of(p)
    out = []
    for l in ls[i + 1:i + 8]:
        if l.strip().startswith('#pragma'):
            continue
        out.append(l.strip())
        if '{' in l or ';' in l:
            break
    sig = ' '.join(out).split('{')[0].strip()
    return '%s   (%s)' % (sig, os.path.basename(p)) if sig else None


def context(va, dis):
    """matched neighbour source and known callee signatures for the prompt"""
    parts = []
    sigs = []
    for t in sorted(set(int(x, 16) for x in re.findall(r'call\s+0x([0-9a-f]+)', dis))):
        s = signature(t)
        if s:
            sigs.append('0x%08X: %s' % (t, s))
    if sigs:
        parts.append('Already-matched functions this one calls (reuse these declarations; '
                     'a member call needs the same class name):\n' + '\n'.join(sigs))
    # nearest matched neighbours (same source file in the original, probably)
    import bisect
    k = bisect.bisect_left(INDEX, (va,))
    near = sorted({INDEX[j][1] for j in (k - 1, k) if 0 <= j < len(INDEX)
                   and abs(INDEX[j][0] - va) < 0x3000},
                  key=lambda p: min(abs(v - va) for v, q, _ in INDEX if q == p))
    budget = CTX
    for p in near if CTX > 0 else ():
        txt = '\n'.join(lines_of(p))
        if len(txt) > budget:
            # keep the declarations at the top and the code nearest the function
            j = min((abs(v - va), i) for v, q, i in INDEX if q == p)[1]
            ls = lines_of(p)
            head = '\n'.join(ls[:120])[:budget // 2]
            body = '\n'.join(ls[max(0, j - 40):j + 80])[:budget // 2]
            txt = head + '\n// ...\n' + body
        if len(txt) < 200:
            continue
        parts.append('Matched source of neighbouring code (%s); its classes and style are '
                     'probably the ones this function uses:\n```cpp\n%s\n```' % (os.path.basename(p), txt))
        budget -= len(txt)
        if budget < 3000:
            break
    return '\n\n'.join(parts)


def candidates(lo, hi, maxb):
    """(va, size, text) of uncovered functions, smallest first."""
    out = []
    step = 0x1000
    for a in range(lo, hi, step):
        r = subprocess.run([PY, 'tools/cands.py', hex(a), hex(min(a + step, hi)), str(maxb), '60'],
                           capture_output=True, text=True, errors='replace')
        cur = None
        for line in r.stdout.splitlines():
            m = re.match(r'; ([0-9A-F]{8})\s+(\d+) bytes', line)
            if m:
                cur = [int(m.group(1), 16), int(m.group(2)), [line]]
                out.append(cur)
            elif cur and line.startswith('  '):
                cur[2].append(line)
    return sorted(((va, n, '\n'.join(t)) for va, n, t in out), key=lambda c: c[1])


def flags_line(va):
    # /O2 code is 16-byte aligned after int3 padding; /O1 framework code is packed
    if va % 16 == 0 and img.bytes_at(va - 1, 1) == b'\xcc':
        return ''
    return '// flags: o1'


def chat(messages):
    body = json.dumps({'model': 'local', 'messages': messages, 'temperature': 0.2,
                       'max_tokens': int(os.environ.get('LLM_MAXTOK', '12000'))}).encode()
    req = urllib.request.Request(URL, body, {'Content-Type': 'application/json'})
    for wait in range(120):   # server down or restarting: wait up to an hour
        try:
            with urllib.request.urlopen(req, timeout=1800) as r:
                j = json.load(r)
            break
        except urllib.error.HTTPError:
            raise
        except (urllib.error.URLError, ConnectionError, TimeoutError):
            time.sleep(30)
    else:
        raise ConnectionError('server unreachable')
    text = j['choices'][0]['message'].get('content') or ''
    u = j.get('usage', {})
    return text, u.get('prompt_tokens', 0), u.get('completion_tokens', 0)


def extract(text):
    text = re.sub(r'<think>.*?</think>', '', text, flags=re.S)
    blocks = re.findall(r'```(?:cpp|c\+\+|c)?\s*\n(.*?)```', text, re.S)
    return blocks[-1] if blocks else None


def check(path):
    r = subprocess.run(['sh', 'tools/dec.sh', path], capture_output=True, timeout=900)
    out = (r.stdout + r.stderr).decode(errors='replace')
    out = '\n'.join(l for l in out.splitlines() if 'platform independent' not in l)
    return out


def verdict(out, va):
    if re.search(r'^MATCH\s+%08X\b' % va, out, re.M) and re.search(r'^== 1 matched, 0 different', out, re.M) \
            and not re.search(r'^(DIFF|SHORT|UNPLACED|TAKEN|WRONG|DUPLICATE)\b', out, re.M):
        return 'MATCH'
    if re.search(r'^TAKEN\s+%08X' % va, out, re.M):
        return 'TAKEN'
    if not re.search(r'^== ', out, re.M):
        return 'NOCOMPILE'
    return 'DIFF'


_asmdb = None


def exemplars(va):
    """Few-shot: source blocks of the most similar already-matched functions
    (tools/asmdb.py retrieval). LLM_EXEMPLARS=0 disables."""
    if os.environ.get('LLM_EXEMPLARS', '1') == '0':
        return ''
    global _asmdb
    try:
        if _asmdb is None:
            sys.path.insert(0, os.path.join(D, 'tools'))
            import asmdb
            _asmdb = asmdb
        parts = []
        for score, v, r in _asmdb.find(va, k=2):
            if score < 0.25:
                continue   # too unlike: an exemplar would mislead
            src = _asmdb.exemplar_source(v, r['src'])
            if src and len(src) > 40:
                parts.append('// similar matched function %s (%s, %d B):\n%s'
                             % (r['label'], os.path.basename(r['src']), r['size'], src))
        return '\n\n'.join(parts)[:3500]
    except Exception:
        return ''


def work(cand, rounds):
    va, size, dis = cand
    fl = flags_line(va)
    path = 'dec/q_%08X.cpp' % va
    ctx = context(va, dis)
    ex = exemplars(va)
    lead = (ex + '\n\n' if ex else '') + (ctx + '\n\n' if ctx else '')
    user = ('%sFirst line of your file: %s\n\nFunction at 0x%08X (%d bytes):\n%s'
            % (lead, fl if fl else '(none: the file starts directly with #include)',
               va, size, dis))
    messages = [{'role': 'system', 'content': SYSTEM}, {'role': 'user', 'content': user}]
    ptok = ctok = 0
    v = 'NOREPLY'
    for rnd in range(1, rounds + 1):
        try:
            text, p, c = chat(messages)
        except Exception as e:  # endpoint hiccup: give up on this function
            v = 'ERR:' + type(e).__name__
            break
        ptok += p
        ctok += c
        src = extract(text)
        messages.append({'role': 'assistant', 'content': text})
        if not src:
            v = 'NOCODE'
            messages.append({'role': 'user', 'content': 'Answer with the whole file in one ```cpp block.'})
            continue
        if re.search(r'__asm|naked|_emit', src):
            v = 'ASM'
            messages.append({'role': 'user', 'content': 'No inline assembly. Write C++.'})
            continue
        lines = src.split('\n')
        if fl and lines[0].strip() != fl:
            src = fl + '\n' + src
        elif not fl and lines[0].startswith('// flags:'):
            src = '\n'.join(lines[1:])
        open(path, 'w', newline='\n').write(src)
        out = check(path)
        v = verdict(out, va)
        if v in ('MATCH', 'TAKEN'):
            break
        messages.append({'role': 'user', 'content': 'Checker output:\n' + out[:6000]
                         + '\n\nFix the file. Answer with the whole file.'})
    if v == 'MATCH':   # generic class names collide at link time
        subprocess.run([PY, 'work/llm/uniq.py', path], capture_output=True)
    if v != 'MATCH' and os.path.exists(path):
        os.replace(path, 'work/llm/try/q_%08X.cpp' % va)
    if v.startswith('ERR:') and v != 'ERR:HTTPError':
        print('%08X %4d %s (not recorded)' % (va, size, v), flush=True)
        return v
    with lock:
        with open(RESULTS, 'a') as f:
            f.write('%08X\t%d\t%d\t%s\t%d\t%d\n' % (va, size, rnd, v, ptok, ctok))
    print('%08X %4d %-9s rounds=%d tokens=%d+%d' % (va, size, v, rnd, ptok, ctok), flush=True)
    return v


def main():
    lo, hi = int(sys.argv[1], 16), int(sys.argv[2], 16)
    maxb = int(sys.argv[3]) if len(sys.argv) > 3 else 120
    rounds = int(sys.argv[4]) if len(sys.argv) > 4 else 4
    jobs = int(sys.argv[5]) if len(sys.argv) > 5 else 3
    os.makedirs('work/llm/try', exist_ok=True)
    done = {}
    if os.path.exists(RESULTS):
        for l in open(RESULTS):   # the last verdict per function counts
            if l.strip():
                f = l.split('\t')
                done[int(f[0], 16)] = f[3]
    redo = set(os.environ.get('LLM_REDO', '').split(','))   # verdicts to try again
    done = {va for va, v in done.items() if v not in redo}
    # Catch@ funclets belong to their parent function and cannot match alone
    cands = [c for c in candidates(lo, hi, maxb) if c[0] not in done and c[1] >= int(os.environ.get('LLM_MINB', '8'))
             and 'Catch@' not in c[2].split('\n')[0]]
    print('%d candidates' % len(cands), flush=True)
    mx = int(os.environ.get('LLM_MAXN', '0'))
    if mx:
        cands = cands[:mx]
    t0 = time.time()
    with concurrent.futures.ThreadPoolExecutor(jobs) as ex:
        res = list(ex.map(lambda c: work(c, rounds), cands))
    print('done: %d MATCH of %d in %.0f s' % (res.count('MATCH'), len(res), time.time() - t0))


if __name__ == '__main__':
    main()
