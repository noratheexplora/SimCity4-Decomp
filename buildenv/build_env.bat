@echo off
rem =============================================================================
rem  build_env.bat
rem  Windows cmd wrapper for setup_env.ps1 (native install, run as admin).
rem  Usage:
rem    build_env.bat
rem =============================================================================
setlocal
powershell -NoProfile -ExecutionPolicy Bypass -File "%~dp0setup_env.ps1" %*
exit /b %ERRORLEVEL%
