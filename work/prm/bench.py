"""Where does permuter compile time go, inside the container?
    python work/prm/bench.py <file.cpp> [n=64]
Compiles n variants of one source in one cl call under each setup and reports
s/variant. All compiling happens in the container."""
import concurrent.futures, os, shutil, subprocess, sys, time
SRC = sys.argv[1]
N = int(sys.argv[2]) if len(sys.argv) > 2 else 64
BOX = 'sc4build'
ROOT = os.path.abspath('buildroot')
ENV = dict(os.environ, MSYS_NO_PATHCONV='1')
VSVARS = 'C:\\Program Files\\Microsoft Visual Studio .NET 2003\\Common7\\Tools\\vsvars32.bat'
EP1 = 'C:\\SimCity4\\SC4000Projects\\Ep1'
INC = 'C:\\SimCity4\\try\\include'
text = open(SRC, encoding='latin-1').read()


def write(d, n):
    os.makedirs(d, exist_ok=True)
    names = []
    for k in range(n):
        with open('%s/v%d.cpp' % (d, k), 'w', newline='\n', encoding='latin-1') as f:
            f.write(text + '\n// %d\n' % k)
        names.append('v%d.cpp' % k)
    return names


def run(bat, d):
    open(d + '/job.bat', 'w', newline='').write(bat)
    wd = 'C:\\SimCity4\\try\\%s\\' % os.path.basename(d)
    t = time.time()
    subprocess.run(['docker', 'exec', BOX, 'cmd', '/c', wd + 'job.bat'], capture_output=True, env=ENV)
    return time.time() - t


def mounted(sub, vsvars, n=N):
    """sources and objects on the bind mount, as the permuter does now"""
    d = ROOT + '/try/' + sub
    shutil.rmtree(d, ignore_errors=True)
    names = write(d, n)
    wd = 'C:\\SimCity4\\try\\%s\\' % sub
    call = 'call "%s" >nul\r\n' % VSVARS if vsvars else ''
    bat = '@echo off\r\n%scd /d %s\r\ncl /nologo /c /I%s @flags.rsp /Gy /Fo%s %s > %slog.txt 2>&1\r\n' % (
        call, EP1, INC, wd, ' '.join(wd + x for x in names), wd)
    t = run(bat, d)
    ok = sum(os.path.exists('%s/v%d.obj' % (d, k)) for k in range(n))
    return t, ok, d


def local(sub, n=N):
    """compile on the container's own disk, then copy the objects to the mount"""
    d = ROOT + '/try/' + sub
    shutil.rmtree(d, ignore_errors=True)
    names = write(d, n)
    wd = 'C:\\SimCity4\\try\\%s\\' % sub
    lo = 'C:\\prmtmp\\%s\\' % sub
    bat = ('@echo off\r\nrd /s /q %s 2>nul\r\nmkdir %s\r\nxcopy /q /y %sv*.cpp %s >nul\r\ncd /d %s\r\n'
           'cl /nologo /c /I%s @flags.rsp /Gy /Fo%s %s > %slog.txt 2>&1\r\nxcopy /q /y %s*.obj %s >nul\r\nrd /s /q %s\r\n') % (
        lo, lo, wd, lo, EP1, INC, lo, ' '.join(lo + x for x in names), wd, lo, wd, lo)
    t = run(bat, d)
    ok = sum(os.path.exists('%s/v%d.obj' % (d, k)) for k in range(n))
    return t, ok, d


print('source', SRC, 'bytes', len(text), 'variants', N, flush=True)
dirs = []
t, ok, d = mounted('bn_a', True); dirs.append(d)
print('A vsvars, bind mount (now)     %6.2fs %.3f s/var ok=%d' % (t, t / N, ok), flush=True)
t, ok, d = mounted('bn_b', False); dirs.append(d)
print('B no vsvars, bind mount        %6.2fs %.3f s/var ok=%d' % (t, t / N, ok), flush=True)
t, ok, d = local('bn_c'); dirs.append(d)
print('C no vsvars, container disk    %6.2fs %.3f s/var ok=%d' % (t, t / N, ok), flush=True)
t = time.time()
subprocess.run(['docker', 'exec', BOX, 'cmd', '/c', 'echo'], capture_output=True, env=ENV)
print('docker exec alone              %6.2fs' % (time.time() - t), flush=True)
for mode, fn in (('mount', lambda j: mounted('bn_p%d' % j, False, 16)), ('local', lambda j: local('bn_q%d' % j, 16))):
    for jobs in (1, 4, 8, 12, 16, 20):
        t0 = time.time()
        with concurrent.futures.ThreadPoolExecutor(jobs) as ex:
            r = list(ex.map(fn, range(jobs)))
        el = time.time() - t0
        dirs += [x[2] for x in r]
        print('%s %2d jobs: wall %6.2fs %6.1f variants/s, ok %d/%d' % (
            mode, jobs, el, sum(x[1] for x in r) / el, sum(x[1] for x in r), jobs * 16), flush=True)
for d in set(dirs):
    shutil.rmtree(d, ignore_errors=True)
