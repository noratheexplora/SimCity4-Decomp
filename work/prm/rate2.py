"""Batched: one docker exec, one cl call, N sources."""
import subprocess, time, shutil, os
BS = chr(92)
def W(p):
    return p.replace('/', BS)
R = os.path.abspath('buildroot'); T = R + '/try/prm_t'; os.makedirs(T, exist_ok=True)
env = dict(os.environ, MSYS_NO_PATHCONV='1')
for src, N in (('dec/gm137_0046FAB0.cpp', 20), ('dec/rgk_007DF4E0_m.cpp', 20)):
    names = []
    for k in range(N):
        shutil.copy(src, '%s/v%d.cpp' % (T, k)); names.append(W('C:/SimCity4/try/prm_t/v%d.cpp' % k))
    bat = ('@echo off\r\ncall "%s" >nul\r\ncd /d %s\r\ncl /nologo /c /I%s @flags.rsp /Gy /Fo%s %s\r\n'
           % (W('C:/Program Files/Microsoft Visual Studio .NET 2003/Common7/Tools/vsvars32.bat'),
              W('C:/SimCity4/SC4000Projects/Ep1'), W('C:/SimCity4/try/include'), W('C:/SimCity4/try/prm_t/'), ' '.join(names)))
    open(T + '/job.bat', 'w', newline='').write(bat)
    t = time.time()
    r = subprocess.run(['docker', 'exec', 'sc4build', 'cmd', '/c', W('C:/SimCity4/try/prm_t/job.bat')], capture_output=True, text=True, env=env, errors='replace')
    dt = time.time() - t
    objs = [f for f in os.listdir(T) if f.endswith('.obj')]
    print(src, 'batch %d in %.1fs = %.2f s/var; objs %d' % (N, dt, dt / N, len(objs)), r.stdout[-100:].replace('\n', ' '))
    for f in objs:
        os.remove(T + '/' + f)
t = time.time()
subprocess.run(['docker', 'exec', 'sc4build', 'cmd', '/c', 'exit'], capture_output=True, env=env)
print('docker exec noop %.2f s' % (time.time() - t))
shutil.rmtree(T)
