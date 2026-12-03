# escape=`
# Build environment:
#   - Intel C++ Compiler 6.0 (IA-32)          : icl.exe / xilink.exe
#   - Visual Studio .NET 2003 C++ (VC 7.1)    : cl.exe / link.exe + Platform SDK
#
# Needs the prepared zips (icl60_ia32.zip, vs2003_vc71.zip);

# Unzip in a throwaway stage so the zips themselves don't stay in an image layer.
FROM mcr.microsoft.com/windows/servercore:ltsc2025 AS unpack
SHELL ["powershell", "-NoProfile", "-ExecutionPolicy", "Bypass", "-Command"]
COPY icl60_ia32.zip vs2003_vc71.zip setup_env.ps1 C:/setup/
RUN & C:\setup\setup_env.ps1 -Extract -OutDir C:\out

FROM mcr.microsoft.com/windows/servercore:ltsc2025
SHELL ["powershell", "-NoProfile", "-ExecutionPolicy", "Bypass", "-Command"]

COPY --from=unpack ["C:/out/", "C:/Program Files (x86)/"]
COPY setup_env.ps1 verify.ps1 C:/setup/

RUN & C:\setup\setup_env.ps1 -Configure

# Smoke test: fails the build if either toolchain is broken.
RUN & C:\setup\verify.ps1

# 32-bit-era scripts hardcode "C:\Program Files\Intel\..." and vsvars32.bat at
# "C:\Program Files\Microsoft Visual Studio .NET 2003\...". Junctions baked
# into an image layer don't resolve at runtime, so entry.cmd creates them at
# container start, before running the requested command.
COPY entry.cmd C:/setup/
ENTRYPOINT ["C:\\setup\\entry.cmd"]

WORKDIR C:/build
CMD ["cmd.exe"]
