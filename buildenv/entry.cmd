@echo off
rem 32-bit-era build scripts hardcode the 32-bit Windows layout:
rem "C:\Program Files\Intel\..." (build.bat's ICL paths) and vsvars32.bat at
rem "C:\Program Files\Microsoft Visual Studio .NET 2003\...". Junction those
rem names to the (x86) install. Junctions baked into an image layer don't
rem resolve at runtime, so this runs at container start.
if not exist "C:\Program Files\Intel" mklink /J "C:\Program Files\Intel" "C:\Program Files (x86)\Intel" >nul
if not exist "C:\Program Files\Microsoft Visual Studio .NET 2003" mklink /J "C:\Program Files\Microsoft Visual Studio .NET 2003" "C:\Program Files (x86)\Microsoft Visual Studio .NET 2003" >nul
%*
