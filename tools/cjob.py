"""Run a .bat in the build container through the job server (tools/cserve.ps1) instead of `docker exec`,
which leaks one host process per call (13 Nov). Falls back to docker exec when the server is not up.

    import cjob; rc = cjob.run(r'C:\\SimCity4\\try\\x\\job.bat', timeout=120)   # raises subprocess.TimeoutExpired
    python tools/cjob.py <container bat path> [timeout_s]                    # (for shell scripts)
"""
import os, subprocess, sys, time, uuid
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))

D = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ROOT = os.path.join(D, 'buildroot')
Q = os.path.join(ROOT, 'try', 'q')
HB = os.path.join(Q, 'heartbeat')


def alive(max_age=10):
    try:
        return time.time() - os.path.getmtime(HB) < max_age
    except OSError:
        return False


def run(bat, timeout=600, env=None, echo=False):
    """bat: the container path (C:\\SimCity4\\...). Returns the job's exit code (int, -1 if unknown)."""
    if bat.lower().startswith('call '):
        bat = bat[5:].strip().strip('"')
    if not alive():
        r = subprocess.run(['docker', 'exec', __import__('layout').box_name(), 'cmd', '/c', bat], capture_output=True, env=env, timeout=timeout)
        if echo:
            sys.stdout.write((r.stdout or b'').decode('latin-1') + (r.stderr or b'').decode('latin-1'))
        return r.returncode
    name = '%d_%s' % (os.getpid(), uuid.uuid4().hex[:10])
    tmp = os.path.join(Q, name + '.tmp')
    with open(tmp, 'w') as f:
        f.write(bat)
    os.replace(tmp, os.path.join(Q, name + '.job'))
    done = os.path.join(Q, name + '.done')
    t0 = time.time()
    delay = 0.02
    while True:
        if os.path.exists(done):
            rc = -1
            for _ in range(20):          # the marker can exist before its text is flushed
                try:
                    txt = open(done).read().strip()
                    if txt:
                        rc = int(txt)
                        break
                except (OSError, ValueError):
                    pass
                time.sleep(0.02)
            try:
                if echo:
                    sys.stdout.write(open(os.path.join(Q, name + '.out'), errors='replace').read())
                sys.stdout.flush()
            except OSError:
                pass
            for ext in ('.done', '.run', '.out'):
                try:
                    os.remove(os.path.join(Q, name + ext))
                except OSError:
                    pass
            return rc
        if time.time() - t0 > timeout:
            raise subprocess.TimeoutExpired(bat, timeout)
        time.sleep(delay)
        delay = min(0.1, delay * 1.5)


if __name__ == '__main__':
    sys.exit(max(0, run(sys.argv[1], float(sys.argv[2]) if len(sys.argv) > 2 else 3600, echo=True)))
