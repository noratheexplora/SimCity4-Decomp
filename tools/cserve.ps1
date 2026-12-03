# Job server inside the build container (13 Nov): every `docker exec` leaves one dead process on the
# host until reboot (work/leakwatch.py), and the permuter, scanb and dec.sh issued ~20k execs an hour.
# This runs once per container (tools/cbox.sh starts it with one `docker exec -d`). Clients drop
# <name>.job files (one line: the container path of a .bat) into C:\SimCity4\try\q and wait for
# <name>.done; see tools/cjob.py. The server only launches jobs and never waits on them, so jobs run
# in parallel as they did with one exec each.
$q = 'C:\SimCity4\try\q'
New-Item -ItemType Directory -Force $q | Out-Null
$hb = Join-Path $q 'heartbeat'
$n = 0
while ($true) {
    if (($n % 20) -eq 0) { Set-Content -Path $hb -Value $PID -ErrorAction SilentlyContinue }
    $n++
    foreach ($j in [System.IO.Directory]::GetFiles($q, '*.job')) {
        $run = $j.Substring(0, $j.Length - 4) + '.run'
        try { [System.IO.File]::Move($j, $run) } catch { continue }
        $bat = ([System.IO.File]::ReadAllText($run)).Trim()
        $done = $j.Substring(0, $j.Length - 4) + '.done'
        $out = $j.Substring(0, $j.Length - 4) + '.out'
        # cmd /v:on so the exit code is read after the job ends; console output goes to .out (cjob.py prints it)
        Start-Process -FilePath 'cmd.exe' -WindowStyle Hidden -ArgumentList @('/v:on', '/c', "call `"$bat`" > `"$out`" 2>&1 & echo !errorlevel!> `"$done`"")
    }
    Start-Sleep -Milliseconds 40
}
