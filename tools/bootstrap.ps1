<#
.SYNOPSIS
    Prepares the project's own Python environment with uv, then runs tools/sc4.py.

.DESCRIPTION
    Called by the `sc4` / `sc4.cmd` launchers when venv\ does not exist yet, and by
    `sc4 setup` (with -EnsureOnly) to bring the environment up to date.

    Everything stays inside the repository and needs nothing installed beforehand:
      .local\uv\uv.exe      a pinned uv release, downloaded once and checked against its SHA-256
      .local\python\        the Python build uv downloads (system Pythons are never used)
      .local\uv-cache\      uv's package cache
      venv\                 the project environment (requirements.txt), used by every tool
#>
[CmdletBinding()]
param(
    [switch]$EnsureOnly,
    [Parameter(ValueFromRemainingArguments = $true)]
    [string[]]$Rest
)

$ErrorActionPreference = 'Stop'
$ProgressPreference = 'SilentlyContinue'
[Net.ServicePointManager]::SecurityProtocol = [Net.ServicePointManager]::SecurityProtocol -bor [Net.SecurityProtocolType]::Tls12

# Pinned uv release (update both together; the hash is the release's published .sha256)
$UvVersion = '0.13.8'
$UvSha256  = '529e78a9cec6cd7e3e014f7ecd8bda0c113969d4ed0f2efeedb85c30943325b8'
$PyVersion = '3.13'

$Root  = Split-Path -Parent $PSScriptRoot
$Local = Join-Path $Root '.local'
$UvDir = Join-Path $Local 'uv'
$Uv    = Join-Path $UvDir 'uv.exe'
$Venv  = Join-Path $Root 'venv'
$Py    = Join-Path $Venv 'Scripts\python.exe'
$Req   = Join-Path $Root 'requirements.txt'
$Stamp = Join-Path $Venv '.requirements.sha256'

$env:UV_PYTHON_INSTALL_DIR = Join-Path $Local 'python'
$env:UV_CACHE_DIR          = Join-Path $Local 'uv-cache'
$env:UV_PYTHON_PREFERENCE  = 'only-managed'      # never pick up a system Python
$env:UV_NO_CONFIG          = '1'                  # ignore user/global uv config

function Get-Uv {
    if (Test-Path $Uv) {
        $have = (& $Uv --version 2>$null) -replace '^uv (\S+).*$', '$1'
        if ($have -eq $UvVersion) { return }
    }
    Write-Host "sc4: downloading uv $UvVersion ..."
    New-Item -ItemType Directory -Force -Path $UvDir | Out-Null
    $zip = Join-Path $UvDir "uv-$UvVersion.zip"
    Invoke-WebRequest -UseBasicParsing -OutFile $zip `
        -Uri "https://github.com/astral-sh/uv/releases/download/$UvVersion/uv-x86_64-pc-windows-msvc.zip"
    $got = (Get-FileHash -Algorithm SHA256 $zip).Hash.ToLower()
    if ($got -ne $UvSha256) {
        Remove-Item $zip -Force
        throw "uv download failed its checksum (got $got, expected $UvSha256); not using it."
    }
    Expand-Archive -Force -Path $zip -DestinationPath $UvDir
    Remove-Item $zip -Force
}

function Sync-Venv {
    $want = (Get-FileHash -Algorithm SHA256 $Req).Hash.ToLower() + " py$PyVersion"
    $have = if (Test-Path $Stamp) { (Get-Content $Stamp -Raw).Trim() } else { '' }
    if ((Test-Path $Py) -and $have -eq $want) { return }
    Get-Uv
    if (-not (Test-Path $Py)) {
        Write-Host "sc4: creating the Python $PyVersion environment (uv downloads its own Python) ..."
        & $Uv venv $Venv --python $PyVersion --quiet
        if ($LASTEXITCODE) { throw "uv venv failed ($LASTEXITCODE)" }
    }
    & $Uv pip install --python $Py -r $Req --quiet
    if ($LASTEXITCODE) { throw "uv pip install failed ($LASTEXITCODE)" }
    Set-Content -Path $Stamp -Value $want -Encoding ascii
}

Sync-Venv
if ($EnsureOnly) { exit 0 }
& $Py (Join-Path $Root 'tools\sc4.py') @Rest
exit $LASTEXITCODE
