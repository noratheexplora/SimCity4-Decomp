# =============================================================================
#  verify.ps1 — post-install smoke test
#  VS .NET 2003 : cl.exe builds + runs a C++ (STL) program and a Win32 program.
#  Intel ICL 6.0: icl.exe builds + runs
#  Usage: .\verify.ps1 
# =============================================================================

$ErrorActionPreference = 'Stop'
$fail = 0
function Check([string]$label, [scriptblock]$sb) {
    try {
        $r = & $sb
        Write-Host "  PASS  $label  $r" -ForegroundColor Green
    } catch {
        Write-Host "  FAIL  $label  ($_)" -ForegroundColor Red
        $script:fail = 1
    }
}

$dir = Join-Path $env:TEMP "verify_$([guid]::NewGuid().ToString('n').Substring(0,8))"
New-Item -ItemType Directory -Path $dir | Out-Null
Push-Location $dir
Set-Content hello.cpp -Encoding ASCII -Value @'
#include <cstdio>
#include <string>
#include <vector>
#include <windows.h>
int main() {
    std::vector<std::string> v;
    v.push_back("ok");
#if defined(__INTEL_COMPILER)
    printf("%s icl=%d pid=%lu\n", v[0].c_str(), __INTEL_COMPILER, GetCurrentProcessId());
#else
    printf("%s msc=%d pid=%lu\n", v[0].c_str(), _MSC_VER, GetCurrentProcessId());
#endif
    MessageBeep(0);  // pulls in user32.lib from the Platform SDK
    return 0;
}
'@

# Compile+link+run with $compiler, return the program's output.
function Build-Run([string]$compiler, [string]$exe) {
    $out = cmd /c "$compiler /nologo /EHsc /O2 hello.cpp /Fe$exe user32.lib 2>&1"
    if ($LASTEXITCODE -ne 0) { throw "build failed: $($out -join ' ')" }
    $run = & ".\$exe"
    if ($LASTEXITCODE -ne 0 -or $run -notmatch '^ok ') { throw "bad run output: $run" }
    return $run
}

Write-Host "Build environment verification" -ForegroundColor Cyan

Write-Host "`n[Visual Studio .NET 2003 - VC 7.1]" -ForegroundColor Cyan
Check 'cl.exe on PATH' { (Get-Command cl.exe).Source }
Check 'cl.exe is 13.10' {
    $v = cmd /c 'cl 2>&1' | Out-String
    if ($v -notmatch 'Version 13\.10') { throw "unexpected banner: $v" }
    ($v -split "`n")[0].Trim()
}
Check 'cl.exe builds + runs C++/Win32' { Build-Run 'cl' 'hello_cl.exe' }

Write-Host "`n[Intel C++ Compiler 6.0]" -ForegroundColor Cyan
Check 'icl.exe on PATH' { (Get-Command icl.exe).Source }
Check 'icl.exe builds + runs C++/Win32' { Build-Run 'icl' 'hello_icl.exe' }

Pop-Location
Remove-Item $dir -Recurse -Force -ErrorAction SilentlyContinue

if ($fail) { Write-Host "`nVERIFICATION FAILED" -ForegroundColor Red; exit 1 }
Write-Host "`nVERIFICATION PASSED" -ForegroundColor Green
exit 0
