@echo off
rem Contributor command line: sc4 <command> (see sc4 with no arguments).
rem The first run sets up the project's own Python with uv (tools\bootstrap.ps1).
if exist "%~dp0venv\Scripts\python.exe" (
  "%~dp0venv\Scripts\python.exe" "%~dp0tools\sc4.py" %*
) else (
  powershell -NoProfile -ExecutionPolicy Bypass -File "%~dp0tools\bootstrap.ps1" %*
)
exit /b %errorlevel%
