# =============================================================================
#  setup_env.ps1
#  Intel C++ Compiler 6.0 (IA-32)  +  Visual Studio .NET 2003 C++ toolchain
#  Installs from the prepared zips made by prepare_zips.ps1.
#
#  Modes (default = both, which is what you want natively; run as admin):
#    -Extract   : unzip icl60_ia32.zip + vs2003_vc71.zip into -OutDir
#    -Configure : copy the VC 7.1 runtime DLLs to SysWOW64 and persist the
#                 Machine environment (PATH / INCLUDE / LIB / ...)
#
#  Usage:
#    .\setup_env.ps1 [-IclZip <path>] [-VsZip <path>] [-OutDir <path>]
# =============================================================================
[CmdletBinding()]
param(
    [string]$IclZip,   # default: icl60_ia32.zip next to this script
    [string]$VsZip,    # default: vs2003_vc71.zip next to this script
    # Root that receives 'Microsoft Visual Studio .NET 2003' and 'Intel'.
    [string]$OutDir = 'C:\Program Files (x86)',
    [switch]$Extract,
    [switch]$Configure
)

$ErrorActionPreference = 'Stop'
# $PSScriptRoot is not available inside param() defaults on Windows PowerShell 5.1.
if (-not $IclZip) { $IclZip = Join-Path $PSScriptRoot 'icl60_ia32.zip' }
if (-not $VsZip)  { $VsZip  = Join-Path $PSScriptRoot 'vs2003_vc71.zip' }
if (-not $Extract -and -not $Configure) { $Extract = $true; $Configure = $true }

function Write-Step([string]$m) { Write-Host "==> $m" -ForegroundColor Cyan }
function Write-Ok  ([string]$m) { Write-Host "    OK: $m" -ForegroundColor Green }

$VsRoot  = Join-Path $OutDir 'Microsoft Visual Studio .NET 2003'
$IclRoot = Join-Path $OutDir 'Intel\Compiler60\IA32'
$IclLicenseDir = Join-Path $OutDir 'Intel\Licenses'

# =============================================================================
#  EXTRACT
# =============================================================================
if ($Extract) {
    New-Item -ItemType Directory -Path $OutDir, $IclLicenseDir -Force | Out-Null
    foreach ($z in $IclZip, $VsZip) {
        if (-not (Test-Path $z)) { throw "Missing $z - run prepare_zips.ps1 first." }
        Write-Step "Unpacking $z -> $OutDir"
        tar.exe -xf $z -C $OutDir
        if ($LASTEXITCODE -ne 0) { throw "tar failed on $z" }
    }
    Write-Ok 'Unpacked.'
}

# =============================================================================
#  CONFIGURE
# =============================================================================
if ($Configure) {
    Write-Step 'Installing VC 7.1 runtime DLLs'
    # 32-bit DLLs belong in SysWOW64 on a 64-bit OS.
    $sysDir = if ([Environment]::Is64BitOperatingSystem) { "$env:windir\SysWOW64" } else { "$env:windir\System32" }
    Copy-Item (Join-Path $VsRoot 'redist\msvc*71.dll') $sysDir -Force
    Write-Ok $sysDir

    Write-Step 'Persisting Machine environment'
    $vc = Join-Path $VsRoot 'Vc7'
    $vars = [ordered]@{
        VSINSTALLDIR       = Join-Path $VsRoot 'Common7\IDE'
        VCINSTALLDIR       = $VsRoot
        # What the VS installer persists on a real machine; Vc7\bin\vcvars32.bat
        # is only a forwarder that runs "%VS71COMNTOOLS%vsvars32.bat".
        VS71COMNTOOLS      = Join-Path $VsRoot 'Common7\Tools\'
        ICL_HOME           = $IclRoot
        INTEL_LICENSE_FILE = $IclLicenseDir
        # ICL first, as Intel's own environment script does (verify.ps1
        # checks that cl.exe still builds with this order).
        INCLUDE            = @("$IclRoot\Include", "$vc\include", "$vc\atlmfc\include", "$vc\PlatformSDK\Include") -join ';'
        LIB                = @("$IclRoot\Lib", "$vc\lib", "$vc\atlmfc\lib", "$vc\PlatformSDK\Lib") -join ';'
    }
    foreach ($k in $vars.Keys) {
        [Environment]::SetEnvironmentVariable($k, $vars[$k], 'Machine')
        Set-Item "env:$k" $vars[$k]
    }
    $add = @("$IclRoot\Bin", "$vc\bin", "$vc\PlatformSDK\Bin", "$VsRoot\Common7\IDE", "$VsRoot\Common7\Tools", "$VsRoot\Common7\Tools\Bin")
    $path = [Environment]::GetEnvironmentVariable('PATH', 'Machine') -split ';' |
        Where-Object { $_ -and ($add -notcontains $_) }
    $newPath = ($add + $path) -join ';'
    [Environment]::SetEnvironmentVariable('PATH', $newPath, 'Machine')
    $env:PATH = $newPath

    # The zips ship Common7\Tools\vsvars32.bat as a 31-byte forwarder that runs
    # "%VS71COMNTOOLS%vsvars32.bat" - with VS71COMNTOOLS unset it expands to
    # ""vsvars32.bat"", which cmd resolves via PATH back to itself: an infinite
    # batch chain that silently burns CPU (every call site redirects to nul).
    # Replace it with the real script taken from a genuine VS .NET 2003 install.
    # Only a detected forwarder is replaced, so a real install is never touched.
    $varsBat = Join-Path $VsRoot 'Common7\Tools\vsvars32.bat'
    if ((Test-Path $varsBat) -and (Get-Item $varsBat).Length -lt 100 -and
        (Select-String -Path $varsBat -Pattern 'VS71COMNTOOLS' -Quiet)) {
        $realVars = @"
@SET VSINSTALLDIR=$VsRoot\Common7\IDE
@SET VCINSTALLDIR=$VsRoot
@SET FrameworkDir=C:\WINDOWS\Microsoft.NET\Framework
@SET FrameworkVersion=v1.1.4322
@SET FrameworkSDKDir=$VsRoot\SDK\v1.1
@rem Root of Visual Studio common files.

@if "%VSINSTALLDIR%"=="" goto Usage
@if "%VCINSTALLDIR%"=="" set VCINSTALLDIR=%VSINSTALLDIR%

@rem
@rem Root of Visual Studio ide installed files.
@rem
@set DevEnvDir=%VSINSTALLDIR%

@rem
@rem Root of Visual C++ installed files.
@rem
@set MSVCDir=%VCINSTALLDIR%\VC7

@rem
@echo Setting environment for using Microsoft Visual Studio .NET 2003 tools.
@echo (If you have another version of Visual Studio or Visual C++ installed and wish
@echo to use its tools from the command line, run vcvars32.bat for that version.)
@rem

@REM %VCINSTALLDIR%\Common7\Tools dir is added only for real setup.

@set PATH=%DevEnvDir%;%MSVCDir%\BIN;%VCINSTALLDIR%\Common7\Tools;%VCINSTALLDIR%\Common7\Tools\bin\prerelease;%VCINSTALLDIR%\Common7\Tools\bin;%FrameworkSDKDir%\bin;%FrameworkDir%\%FrameworkVersion%;%PATH%;
@set INCLUDE=%MSVCDir%\ATLMFC\INCLUDE;%MSVCDir%\INCLUDE;%MSVCDir%\PlatformSDK\include\prerelease;%MSVCDir%\PlatformSDK\include;%FrameworkSDKDir%\include;%INCLUDE%
@set LIB=%MSVCDir%\ATLMFC\LIB;%MSVCDir%\LIB;%MSVCDir%\PlatformSDK\lib\prerelease;%MSVCDir%\PlatformSDK\lib;%FrameworkSDKDir%\lib;%LIB%

@goto end

:Usage

@echo. VSINSTALLDIR variable is not set.
@echo.
@echo SYNTAX: %0

@goto end

:end
"@
        # ASCII: cmd cannot run UTF-16 batch files.
        Set-Content -Path $varsBat -Value $realVars -Encoding Ascii
        Write-Ok "replaced vsvars32.bat forwarder with the real script ($VsRoot)"
    }

    foreach ($k in $vars.Keys) { Write-Host ("    {0,-18} {1}" -f $k, $vars[$k]) }
}

Write-Ok 'Done.'
exit 0
