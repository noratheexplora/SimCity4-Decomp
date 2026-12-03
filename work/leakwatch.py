"""Track the docker exec leak: python work/leakwatch.py [interval_s=120]
Each docker exec leaves one dead process in the kernel until reboot. Prints a line each time
memory use crosses a 5% step, and every hour; REBOOT NEEDED at 80% of commit or physical
memory. Appends every reading to work/leak_status.tsv. Exits after 29 minutes so a Monitor can
be re-armed; the file keeps the history."""
import os, subprocess, sys, time
interval = int(sys.argv[1]) if len(sys.argv) > 1 else 120
Q = ('$s=Get-CimInstance Win32_PerfFormattedData_PerfOS_Objects; $c=Get-CimInstance Win32_PerfFormattedData_PerfOS_Memory; '
     '$o=Get-CimInstance Win32_OperatingSystem; '
     '"$($s.Processes) $($c.CommittedBytes) $($c.CommitLimit) $($c.AvailableBytes) $($o.TotalVisibleMemorySize*1024)"')
P = 'work/leak_status.tsv'
STATE = 'work/.leak_step'
step = int(open(STATE).read() or 0) if os.path.exists(STATE) else 0
t0 = time.time()
while time.time() - t0 < 29 * 60:
    try:
        out = subprocess.run(['powershell', '-NoProfile', '-Command', Q], capture_output=True, text=True, timeout=60).stdout.split()
        procs, com, lim, avail, tot = [int(x) for x in out[:5]]
    except Exception as e:
        print('leakwatch: reading failed: %s' % e, flush=True)
        time.sleep(interval)
        continue
    cp, pp = 100 * com / lim, 100 * (1 - avail / tot)
    use = max(cp, pp)
    with open(P, 'a', newline='\n') as w:
        w.write('%s\t%d\t%.1f\t%.1f\n' % (time.strftime('%Y-%m-%d %H:%M'), procs, cp, pp))
    s = int(use // 5) * 5
    if use >= 80 and step < 80:
        print('REBOOT NEEDED: memory at %.0f%% (commit %.0f%%, physical %.0f%%), %d kernel processes' % (use, cp, pp, procs), flush=True)
    elif s > step and s >= 30:
        print('leak: memory at %.0f%% (commit %.0f%%, physical %.0f%%), %d kernel processes' % (use, cp, pp, procs), flush=True)
    if s != step:
        step = s
        open(STATE, 'w').write(str(step))
    time.sleep(interval)
