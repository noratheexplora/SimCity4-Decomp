@echo off
call "C:\Program Files\Microsoft Visual Studio .NET 2003\Common7\Tools\vsvars32.bat"
set OUT=C:\SimCity4\ThirdParty\lib
cd /d C:\SimCity4\ThirdParty\lua-5.0
del /q obj\*.obj 2>nul
for %%f in (lapi lcode ldebug ldo ldump lfunc lgc llex lmem lobject lopcodes lparser lstate lstring ltable ltm lundump lvm lzio) do cl /nologo /c /MT /O2 /Iinclude /Isrc /Fo"obj\\" src\%%f.c
lib /nologo /out:%OUT%\lua.lib obj\*.obj
dir /b %OUT%
