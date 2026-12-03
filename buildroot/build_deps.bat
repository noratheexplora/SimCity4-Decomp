@echo off
rem Builds third-party static libs for the SimCity 4 reconstruction (VS .NET 2003, /MT release)
call "C:\Program Files\Microsoft Visual Studio .NET 2003\Common7\Tools\vsvars32.bat"
set TP=C:\SimCity4\ThirdParty
set OUT=%TP%\lib
if not exist %OUT% mkdir %OUT%

echo === STLport 4.6.2 ===
cd /d %TP%\STLport-4.6.2\src
nmake /nologo /f vc71.mak release_static > %OUT%\stlport_build.log 2>&1
if errorlevel 1 (echo STLport FAILED, see %OUT%\stlport_build.log & goto zlib)
copy /y %TP%\STLport-4.6.2\lib\stlport_vc71_static.lib %OUT% >nul
:zlib
echo === zlib 1.1.3 ===
mkdir %TP%\zlib-1.1.3\obj 2>nul
cd /d %TP%\zlib-1.1.3
del /q obj\*.obj 2>nul
for %%f in (adler32 compress crc32 deflate gzio infblock infcodes inffast inflate inftrees infutil trees uncompr zutil) do cl /nologo /c /MT /O2 /Fo"obj\\" %%f.c
lib /nologo /out:%OUT%\zlib.lib obj\*.obj

echo === libjpeg 6b ===
mkdir %TP%\jpeg-6b\obj 2>nul
cd /d %TP%\jpeg-6b
copy /y jconfig.vc jconfig.h >nul
del /q obj\*.obj 2>nul
for %%f in (jcapimin jcapistd jccoefct jccolor jcdctmgr jchuff jcinit jcmainct jcmarker jcmaster jcomapi jcparam jcphuff jcprepct jcsample jctrans jdapimin jdapistd jdatadst jdatasrc jdcoefct jdcolor jddctmgr jdhuff jdinput jdmainct jdmarker jdmaster jdmerge jdphuff jdpostct jdsample jdtrans jerror jfdctflt jfdctfst jfdctint jidctflt jidctfst jidctint jidctred jquant1 jquant2 jutils jmemmgr jmemnobs) do cl /nologo /c /MT /O2 /I. /Fo"obj\\" %%f.c
lib /nologo /out:%OUT%\jpeg.lib obj\*.obj

echo === Lua 5.0 ===
mkdir %TP%\lua-5.0\obj 2>nul
mkdir %TP%\lua-5.0\objlib 2>nul
cd /d %TP%\lua-5.0
del /q obj\*.obj objlib\*.obj 2>nul
for %%f in (lapi lcode ldebug ldo ldump lfunc lgc llex lmem lobject lopcodes lparser lstate lstring ltable ltm lundump lvm lzio) do cl /nologo /c /MT /O2 /Iinclude /Isrc /Fo"obj\\" src%%f.c
lib /nologo /out:%OUT%\lua.lib obj\*.obj
cl /nologo /c /MT /O2 /Iinclude /Isrc /Fo"objlib\\" src\lib\*.c
lib /nologo /out:%OUT%\lualib.lib objlib\*.obj
echo === DONE ===
dir /b %OUT%
