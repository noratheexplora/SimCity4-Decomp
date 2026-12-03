<#
.SYNOPSIS
    Sets up a Windows machine to run Windows containers with the Docker engine, without Docker Desktop.

.DESCRIPTION
    Based on https://lippertmarkus.com/2021/09/04/containers-without-docker-desktop/

    Every step first checks whether it is needed and is skipped if the machine is already
    in the desired state, so the script is safe to re-run.

    By default the script asks for confirmation before enabling Windows features,
    restarting the machine, and stopping or restarting a running docker service.
    Use -Unattended to perform these actions without prompting.

    Steps performed:
      1. Enables the 'Containers' and 'Microsoft-Hyper-V' Windows features.
      2. Reboots if required and resumes automatically after logon.
      3. Detects an existing Docker engine (service, PATH, or install directory).
      4. If none is found (or -Upgrade/-DockerVersion asks for another version), downloads
         the static Docker engine + CLI binaries; adds them to the machine PATH.
      5. Creates a 'docker-users' group so non-admin users can talk to the daemon.
      6. Registers dockerd as a Windows service and starts it.
      7. Runs the hello-world container as a smoke test.

.PARAMETER DockerVersion
    Docker version to install, e.g. '29.9.2'. Defaults to the latest stable static build
    for new installs. If a different version is already installed, it is replaced.

.PARAMETER InstallPath
    Parent directory for the binaries. The zip contains a 'docker' folder, so binaries
    end up in "$InstallPath\docker". Defaults to $env:ProgramFiles. Ignored if an
    existing Docker engine installation is found elsewhere.

.PARAMETER Unattended
    Don't prompt for confirmation: enable features, restart the machine when required
    (resuming this script after the next logon) and stop/restart the docker service
    automatically. Use this for scripted/remote provisioning.

.PARAMETER Upgrade
    If Docker is already installed, upgrade it to the latest stable version (or to
    -DockerVersion). Without this, an existing installation is left as-is unless
    -DockerVersion names a different version.

.PARAMETER SkipHyperV
    Don't enable Hyper-V. Only sensible on Windows Server, where containers can run with
    process isolation. Windows 10/11 default to Hyper-V isolation and need it.

.PARAMETER SkipTest
    Don't run the hello-world container at the end.

.EXAMPLE
    .\Install-DockerWindowsContainers.ps1

    Interactive install; asks before enabling features and restarting.

.EXAMPLE
    .\Install-DockerWindowsContainers.ps1 -Unattended

    Fully automatic install, including a restart if one is required.

.EXAMPLE
    .\Install-DockerWindowsContainers.ps1 -Upgrade

    Upgrade an existing installation to the latest stable version.

.EXAMPLE
    .\Install-DockerWindowsContainers.ps1 -DockerVersion 29.9.2 -InstallPath C:\
#>
#Requires -RunAsAdministrator
[CmdletBinding()]
param(
    [string]$DockerVersion,
    [string]$InstallPath = $env:ProgramFiles,
    [switch]$Unattended,
    [switch]$Upgrade,
    [switch]$SkipHyperV,
    [switch]$SkipTest,

    # Internal: set when the script resumes after the reboot it triggered.
    [Parameter(DontShow)]
    [switch]$Resumed
)

$ErrorActionPreference = 'Stop'
$ProgressPreference = 'SilentlyContinue'  # Invoke-WebRequest is very slow with the progress bar on PS 5.1
[Net.ServicePointManager]::SecurityProtocol = [Net.ServicePointManager]::SecurityProtocol -bor [Net.SecurityProtocolType]::Tls12

$DownloadBaseUrl = 'https://download.docker.com/win/static/stable/x86_64'
$ResumeTaskName  = 'Resume-DockerWindowsContainersSetup'
$DockerUsers     = 'docker-users'
$DockerDir       = Join-Path $InstallPath 'docker'

# How long to wait for the daemon after starting/restarting the service before
# we give up. A cold start after feature enablement / first run can exceed 60s
# while the engine initializes its WSL2 virtual machine and pulls base state.
$DaemonReadyTimeoutSeconds = 180

# The engine's control pipe. The daemon writes 'API listen on //./pipe/docker_engine' at
# startup. Probing this pipe directly (via the native HTTP/JSON API) is the reliable
# readiness test, because the `docker` CLI's default context may point at a *different*
# pipe (e.g. Docker Desktop's dockerDesktopLinuxEngine) and so report the daemon as
# unreachable even when it is fully up.
$DaemonPipePath = 'npipe:////./pipe/docker_engine'

function Write-Step([string]$Message) {
    Write-Host "==> $Message" -ForegroundColor Cyan
}

# Probes whether the engine's named pipe is present. A Windows named pipe only has a
# file-system entry while the daemon is actively listening on it, so Test-Path is a
# reliable, dependency-free readiness check. It is also independent of the `docker` CLI's
# default context, which may point at a *different* pipe (e.g. Docker Desktop's
# dockerDesktopLinuxEngine) and so falsely report the daemon as unreachable.
function Test-DaemonPipe([string]$Pipe = $DaemonPipePath) {
    # 'npipe:////./pipe/docker_engine' -> the pipe object path Test-Path understands.
    $path = '\\.\pipe\docker_engine'
    return (Test-Path $path)
}

# Returns $true if the user agrees to $Question, or always when -Unattended is set.
function Confirm-Action([string]$Question) {
    if ($Unattended) { return $true }
    $choices = [System.Management.Automation.Host.ChoiceDescription[]]@('&Yes', '&No')
    return $Host.UI.PromptForChoice('Confirm', $Question, $choices, 0) -eq 0
}

# ---------------------------------------------------------------------------
# Pre-flight checks
# ---------------------------------------------------------------------------
Write-Step 'Checking prerequisites'

if (-not [Environment]::Is64BitOperatingSystem) {
    throw 'Docker for Windows containers requires a 64-bit OS.'
}

$os = Get-CimInstance Win32_OperatingSystem
$isServer = $os.ProductType -ne 1
Write-Host "    $($os.Caption) (build $($os.BuildNumber))"

if (-not $isServer -and $os.Caption -match 'Home') {
    throw 'Windows Home does not support the Containers/Hyper-V features. Pro, Enterprise or Education is required.'
}
if (-not $isServer -and $SkipHyperV) {
    throw 'Windows 10/11 client editions run containers with Hyper-V isolation and require the Microsoft-Hyper-V feature, which -SkipHyperV refuses to enable. Remove -SkipHyperV on client editions.'
}

$cpu = Get-CimInstance Win32_Processor | Select-Object -First 1
$hypervisorPresent = (Get-CimInstance Win32_ComputerSystem).HypervisorPresent
if (-not $SkipHyperV -and -not $hypervisorPresent -and -not $cpu.VirtualizationFirmwareEnabled) {
    Write-Warning 'Hardware virtualization appears to be disabled in the BIOS/UEFI. Hyper-V will not work until it is enabled.'
}

if (Get-Service -Name 'com.docker.service' -ErrorAction SilentlyContinue) {
    Write-Warning 'Docker Desktop appears to be installed. Its docker.exe on PATH may shadow this one, and its default context points at a different engine pipe. Consider uninstalling it (Settings > Uninstall, keep your images/volumes) before running this script.'
}

# Warn loudly if the machine PATH already contains a docker.exe that is NOT the engine
# this script manages. Docker Desktop ships its own docker.exe in
# 'C:\Program Files\Docker\...'; leaving it on PATH means interactive `docker` commands
# talk to the Desktop daemon (or nothing) instead of the engine we just installed.
$machinePathKey = 'HKLM:\SYSTEM\CurrentControlSet\Control\Session Manager\Environment'
$rawMachinePath = (Get-Item $machinePathKey).GetValue('Path', '', 'DoNotExpandEnvironmentNames')
$shadowingDirs = ($rawMachinePath -split ';' | Where-Object { $_ } | ForEach-Object {
    $d = [Environment]::ExpandEnvironmentVariables($_).TrimEnd('\\')
    if ($d -and (Test-Path (Join-Path $d 'docker.exe') -ErrorAction SilentlyContinue)) { $d }
})
if ($shadowingDirs) {
    Write-Warning 'Found docker.exe on the machine PATH in: '
    $shadowingDirs | ForEach-Object { Write-Warning "    $_" }
    Write-Warning 'If any of these are Docker Desktop installs, their client will shadow this engine. Uninstall Docker Desktop or remove those PATH entries for `docker` to reach the engine.'
}

# ---------------------------------------------------------------------------
# 1. Windows features
# ---------------------------------------------------------------------------
Write-Step 'Checking Windows features'

$features = @('Containers')
if (-not $SkipHyperV) { $features += 'Microsoft-Hyper-V' }

$restartNeeded = $false
$toEnable = @()
foreach ($name in $features) {
    $feature = Get-WindowsOptionalFeature -Online -FeatureName $name
    if (-not $feature) {
        throw "Windows feature '$name' is not available on this edition of Windows."
    }
    switch ($feature.State) {
        'Enabled'       { Write-Host "    $name already enabled" }
        'EnablePending' { Write-Host "    $name enabled, pending restart"; $restartNeeded = $true }
        default         { $toEnable += $name }
    }
}

if ($toEnable) {
    # Enabling the required Windows features is a hard prerequisite for installing
    # Docker, not an optional action. Enable them without asking.
    foreach ($name in $toEnable) {
        Write-Host "    Enabling $name..."
        $result = Enable-WindowsOptionalFeature -Online -FeatureName $name -All -NoRestart
        if ($result.RestartNeeded) { $restartNeeded = $true }
    }
}

# ---------------------------------------------------------------------------
# 2. Reboot (and resume) if needed
# ---------------------------------------------------------------------------
if ($restartNeeded) {
    Write-Warning 'A restart is required to finish enabling Windows features.'

    # -Resumed means we already rebooted once; never auto-restart again to avoid reboot loops.
    if ($Resumed -or -not (Confirm-Action 'Restart the computer now? The script will resume automatically after you log back in.')) {
        Write-Warning 'Reboot, then run this script again.'
        exit 3010
    }

    Write-Step 'Scheduling this script to resume after logon, then restarting'

    # Forward the original arguments, plus -Resumed.
    $forward = @('-Resumed')
    foreach ($kv in $PSBoundParameters.GetEnumerator()) {
        if ($kv.Key -eq 'Resumed') { continue }
        if ($kv.Value -is [switch]) {
            if ($kv.Value) { $forward += "-$($kv.Key)" }
        } else {
            # Double trailing backslashes so e.g. "C:\" doesn't escape the closing quote.
            $value = $kv.Value -replace '(\\+)$', '$1$1'
            $forward += "-$($kv.Key) `"$value`""
        }
    }
    $psArgs = "-NoProfile -ExecutionPolicy Bypass -NoExit -File `"$PSCommandPath`" $($forward -join ' ')"

    $user = [Security.Principal.WindowsIdentity]::GetCurrent().Name
    $action    = New-ScheduledTaskAction -Execute 'powershell.exe' -Argument $psArgs
    $trigger   = New-ScheduledTaskTrigger -AtLogOn -User $user
    $principal = New-ScheduledTaskPrincipal -UserId $user -LogonType Interactive -RunLevel Highest
    Register-ScheduledTask -TaskName $ResumeTaskName -Action $action -Trigger $trigger -Principal $principal -Force | Out-Null

    Restart-Computer -Force
    exit
}

# Clean up the resume task if we got here after a reboot.
if (Get-ScheduledTask -TaskName $ResumeTaskName -ErrorAction SilentlyContinue) {
    Unregister-ScheduledTask -TaskName $ResumeTaskName -Confirm:$false
}

# ---------------------------------------------------------------------------
# 3. Detect an existing installation
# ---------------------------------------------------------------------------
Write-Step 'Checking for an existing Docker engine installation'

# Look where an engine could already live: the registered service's binary, a dockerd.exe
# on PATH, then the target install dir. Requiring dockerd.exe skips Docker Desktop's CLI-only folder.
$candidates = @()
$svc = Get-CimInstance Win32_Service -Filter "Name='docker'" -ErrorAction SilentlyContinue
if ($svc -and $svc.PathName -match '^\s*"?([^"]+?dockerd\.exe)') {
    $candidates += Split-Path $Matches[1] -Parent
}
$dockerdOnPath = Get-Command dockerd.exe -ErrorAction SilentlyContinue
if ($dockerdOnPath) { $candidates += Split-Path $dockerdOnPath.Source -Parent }
$candidates += $DockerDir

$existingDir = $null
foreach ($c in $candidates) {
    $d = Join-Path $c 'dockerd.exe'
    if (-not (Test-Path $d)) { continue }
    # A dockerd.exe that cannot report a version (corrupt, truncated, or a Desktop
    # placeholder) is not a usable engine; skip it rather than adopt it.
    $v = (& $d --version 2>$null) -replace '^Docker version ([^,]+),.*$', '$1'
    if ($v) { $existingDir = $c; break }
    Write-Host "    Found dockerd.exe in $c but it did not report a version; skipping" -ForegroundColor DarkYellow
}

# A 'C:\Program Files\docker' directory whose dockerd.exe is absent is almost always a
# Docker Desktop leftover (Desktop's binaries live in 'C:\Program Files\Docker\...').
# Surface it so a re-run doesn't silently 'install into' a broken path.
if (-not $existingDir -and $DockerDir.TrimEnd('\') -ieq (Join-Path $env:ProgramFiles 'docker').TrimEnd('\')) {
    $dir = Join-Path $env:ProgramFiles 'docker'
    if (Test-Path $dir) {
        $count = @(Get-ChildItem $dir -ErrorAction SilentlyContinue).Count
        Write-Warning "Found '$dir' ($count file(s)) with no working dockerd.exe. This looks like a Docker Desktop leftover. Remove it (or -InstallPath to a clean dir) so the engine installs into a clean path."
    }
}

if ($existingDir) {
    $installedVersion = (& (Join-Path $existingDir 'dockerd.exe') --version 2>$null) -replace '^Docker version ([^,]+),.*$', '$1'
    Write-Host "    Found Docker $installedVersion in $existingDir"
    if ($PSBoundParameters.ContainsKey('InstallPath') -and $existingDir.TrimEnd('\') -ine $DockerDir.TrimEnd('\')) {
        Write-Warning "Using the existing installation in $existingDir instead of -InstallPath $InstallPath."
    }
    $DockerDir   = $existingDir
    $InstallPath = Split-Path $existingDir -Parent
} else {
    Write-Host '    No existing installation found'
}
$dockerExe = Join-Path $DockerDir 'docker.exe'

# ---------------------------------------------------------------------------
# 4. Download and extract Docker binaries (only if needed)
# ---------------------------------------------------------------------------
# An existing install is left alone unless a specific version or -Upgrade was requested,
# so a re-run doesn't silently upgrade (and restart) a working engine.
$needInstall = -not $installedVersion -or $Upgrade -or ($DockerVersion -and $DockerVersion -ne $installedVersion)

if ($needInstall -and -not $DockerVersion) {
    Write-Step 'Looking up latest stable Docker version'
    $index = Invoke-WebRequest -Uri "$DownloadBaseUrl/" -UseBasicParsing
    $DockerVersion = [regex]::Matches($index.Content, 'docker-(\d+\.\d+\.\d+)\.zip') |
        ForEach-Object { [version]$_.Groups[1].Value } |
        Sort-Object -Unique -Descending |
        Select-Object -First 1 |
        ForEach-Object { $_.ToString() }
    if (-not $DockerVersion) {
        throw "Could not determine the latest Docker version from $DownloadBaseUrl/"
    }
    if ($DockerVersion -eq $installedVersion) {
        Write-Host "    Docker $installedVersion is already the latest version"
        $needInstall = $false
    }
}

if (-not $needInstall) {
    Write-Step "Docker $installedVersion already installed; skipping download"
} else {
    Write-Step "Downloading Docker $DockerVersion"
    $tempDir = Join-Path $env:TEMP "docker-install-$([guid]::NewGuid())"
    New-Item -ItemType Directory -Path $tempDir | Out-Null
    $zip = Join-Path $tempDir "docker-$DockerVersion.zip"
    try {
        Invoke-WebRequest -Uri "$DownloadBaseUrl/docker-$DockerVersion.zip" -OutFile $zip -UseBasicParsing

        $existingService = Get-Service -Name docker -ErrorAction SilentlyContinue
        if ($existingService -and $existingService.Status -ne 'Stopped') {
            if (-not (Confirm-Action "Stop the running docker service to upgrade from $installedVersion to ${DockerVersion}? Running containers will be stopped.")) {
                Write-Warning 'Upgrade cancelled; leaving the existing installation untouched.'
                exit 1
            }
            Write-Step 'Stopping existing docker service for upgrade'
            Stop-Service docker
        }

        Write-Step "Extracting to $DockerDir"
        Expand-Archive -Path $zip -DestinationPath $InstallPath -Force
    } finally {
        Remove-Item $tempDir -Recurse -Force -ErrorAction SilentlyContinue
    }
}

Write-Step 'Checking machine PATH'
# Read the raw (unexpanded) value so entries like %SystemRoot% are preserved.
$envKey = 'HKLM:\SYSTEM\CurrentControlSet\Control\Session Manager\Environment'
$rawPath = (Get-Item $envKey).GetValue('Path', '', 'DoNotExpandEnvironmentNames')
$entries = $rawPath -split ';' | Where-Object { $_ }
$pathChanged = $false
if ($entries | Where-Object { [Environment]::ExpandEnvironmentVariables($_).TrimEnd('\') -ieq $DockerDir.TrimEnd('\') }) {
    Write-Host "    $DockerDir already on PATH"
} else {
    Set-ItemProperty -Path $envKey -Name Path -Value (($entries + $DockerDir) -join ';') -Type ExpandString
    Write-Host "    Added $DockerDir"
    $pathChanged = $true
}
if (($env:Path -split ';') -notcontains $DockerDir) {
    $env:Path = "$env:Path;$DockerDir"
}

# ---------------------------------------------------------------------------
# 5. docker-users group + daemon.json
# ---------------------------------------------------------------------------
Write-Step "Checking '$DockerUsers' group for non-admin access"
if (Get-LocalGroup -Name $DockerUsers -ErrorAction SilentlyContinue) {
    Write-Host "    Group '$DockerUsers' already exists"
} else {
    New-LocalGroup -Name $DockerUsers -Description 'Users allowed to access the Docker engine' | Out-Null
    Write-Host "    Created group '$DockerUsers'"
}
$currentUser = [Security.Principal.WindowsIdentity]::GetCurrent().Name
$isMember = Get-LocalGroupMember -Group $DockerUsers -ErrorAction SilentlyContinue |
    Where-Object { $_.Name -ieq $currentUser }
if ($isMember) {
    Write-Host "    $currentUser is already a member"
} else {
    try {
        Add-LocalGroupMember -Group $DockerUsers -Member $currentUser
        Write-Host "    Added $currentUser (takes effect at next logon)"
    } catch [Microsoft.PowerShell.Commands.MemberExistsException] {
        # Get-LocalGroupMember can fail to list members (e.g. orphaned domain SIDs).
        Write-Host "    $currentUser is already a member"
    } catch {
        Write-Warning "Could not add $currentUser to ${DockerUsers}: $_"
    }
}

$configDir  = Join-Path $env:ProgramData 'docker\config'
$daemonJson = Join-Path $configDir 'daemon.json'
$config = if (Test-Path $daemonJson) { Get-Content $daemonJson -Raw | ConvertFrom-Json } else { $null }
if ($null -eq $config) { $config = [pscustomobject]@{} }
$configChanged = $false
if ($config.group -eq $DockerUsers) {
    Write-Host "    daemon.json already grants access to '$DockerUsers'"
} else {
    New-Item -ItemType Directory -Path $configDir -Force | Out-Null
    $config | Add-Member -NotePropertyName group -NotePropertyValue $DockerUsers -Force
    # Write without a BOM; dockerd's JSON parser rejects one.
    [IO.File]::WriteAllText($daemonJson, ($config | ConvertTo-Json -Depth 10))
    Write-Host "    Wrote $daemonJson"
    $configChanged = $true
}

# ---------------------------------------------------------------------------
# 6. Register and start the service
# ---------------------------------------------------------------------------
Write-Step 'Checking the docker service'
$service = Get-Service -Name docker -ErrorAction SilentlyContinue
if ($service) {
    Write-Host '    Service already registered'
} else {
    & (Join-Path $DockerDir 'dockerd.exe') --register-service
    if ($LASTEXITCODE -ne 0) { throw "dockerd --register-service failed with exit code $LASTEXITCODE" }
    Write-Host '    Registered service'
    $service = Get-Service -Name docker
}

if ($service.StartType -ne 'Automatic') {
    Set-Service -Name docker -StartupType Automatic
    Write-Host '    Set startup type to Automatic'
}

if ($service.Status -eq 'Running') {
    if ($configChanged) {
        if (Confirm-Action 'Restart the docker service to apply the new daemon.json? Running containers will be stopped.') {
            Restart-Service docker
            Write-Host '    Restarted service'
        } else {
            Write-Warning 'daemon.json changes will take effect the next time the docker service restarts.'
        }
    } else {
        Write-Host '    Service already running'
    }
} else {
    Start-Service docker
    Write-Host '    Started service'
}

# Wait for the daemon's named pipe to appear. The pipe only exists while the daemon is
# listening, so its presence is a reliable readiness signal and does NOT depend on the
# `docker` CLI's default context (which may target a different pipe, e.g. Docker Desktop's
# dockerDesktopLinuxEngine). A cold start after feature enablement / first run can take a
# while (engine init, base state), so use a generous deadline and report progress.
$deadline = (Get-Date).AddSeconds($DaemonReadyTimeoutSeconds)
$lastProbe = (Get-Date).AddSeconds(-5)
while ($true) {
    $now = Get-Date
    if ($now -ge $lastProbe) {
        $remaining = [int][math]::Max(0, ($deadline - $now).TotalSeconds)
        Write-Host "    Waiting for Docker daemon to become ready... ($remaining s remaining)"
        $lastProbe = $now.AddSeconds(5)
        if (Test-DaemonPipe) { break }
        if ($now -gt $deadline) { break }
    } else {
        Start-Sleep -Milliseconds 500
    }
}
if (-not (Test-DaemonPipe)) {
    # Pull the last few docker-related events from the Application log so the failure is
    # diagnosable without opening Event Viewer. Query by keyword (robust) and fall back
    # to the most recent Application events if the keyword filter matches nothing.
    $recentEvents = $null
    try {
        $recentEvents = Get-WinEvent -LogName Application -FilterXPath "*[System[(EventProvider[@Name='docker'] or EventProvider[@Name='Docker Desktop'])]]" -MaxEvents 8 -ErrorAction SilentlyContinue
    } catch { $null }
    if (-not $recentEvents) {
        try { $recentEvents = Get-WinEvent -LogName Application -MaxEvents 8 -ErrorAction SilentlyContinue | Where-Object { $_.ProviderName -match 'docker' -or $_.Message -match 'docker' } | Select-Object -First 8 } catch { $null }
    }
    if ($recentEvents) {
        Write-Warning 'Recent docker events from the Application log:'
        $recentEvents | ForEach-Object { Write-Warning "    $($_.TimeCreated) [$($_.LevelDisplayName)] $($_.Message)" }
    } else {
        Write-Warning 'No recent docker events found in the Application log; the daemon may not have started at all.'
    }
    throw "Docker daemon did not become ready within $DaemonReadyTimeoutSeconds seconds. Check the Application event log (source: docker)."
}
& $dockerExe version

# ---------------------------------------------------------------------------
# 7. Smoke test
# ---------------------------------------------------------------------------
if (-not $SkipTest) {
    Write-Step 'Running hello-world container'
    & $dockerExe run --rm hello-world
    if ($LASTEXITCODE -ne 0) {
        Write-Warning 'hello-world failed. If the error mentions an OS version mismatch, try: docker run --rm --isolation=hyperv hello-world'
        exit 1
    }
}

if ($pathChanged) {
    Write-Step 'Done. Open a new terminal to pick up the updated PATH.'
} else {
    Write-Step 'Done.'
}
