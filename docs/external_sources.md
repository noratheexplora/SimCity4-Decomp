# External sources (not in git)

These folders hold community reverse-engineering material and third-party
code. They are large, mostly not ours to redistribute, and some contain
material derived from the game, so git ignores them. To work on another
machine, copy them over as-is.

## `external/` (about 8.9 GB)

| Folder | What it is | Used for |
|---|---|---|
| `SimCity-4-Deluxe-GOG-Decompiled/` | Ghidra pseudocode and listings for Windows 1.1.641 (GOG; same code as Steam), plus a Mac symbol analysis | C drafts (`work/gx/gx.py`), Win->Mac name map |
| `sc4-ghidra-symbols/` | Ghidra data type archives (SimCity4.gdt from the Mac debug symbols; Lua 5.0, Gimex, DirectX 7) and FID databases | names, types, library identification |
| `alt/OpenSC4/` | GPL-3.0 Rust reimplementation targeting GOG 1.1.641 (https://github.com/tloriato/OpenSC4). Its `docs/abi/functions.tsv`, `docs/abi/vtables.tsv`, `re/names_windows.tsv` and `re/fields_windows.tsv` feed the worker lists | calling conventions, vtables, names, field layouts (semantic reference only) |
| `alt/milesss-v6.5c/`, `alt/openmiles/` | Miles Sound System sources and reimplementation (https://github.com/sigmaco/milesss-v6.5c, https://github.com/maci0/openmiles) | Miles (VC6) functions |
| `alt/CnC_Generals_Zero_Hour/` | EA's released Generals source (https://github.com/electronicarts/CnC_Generals_Zero_Hour) | period EA code style |
| `scion/` | C++ reimplementation of the Gonzo/Rizzo framework (https://github.com/nsgomez/scion, LGPL-2.1+); ships the exact STLport 4.6.0 SC4 used | copied into `buildroot/ThirdParty/scion` and `buildroot/ThirdParty/STLport-4.6.0` (tracked there) |
| `gzcom-dll/`, `sc4-gzids/` | GZCOM interface headers with vtable order; interface and class IDs | interface layouts |
| `sc4fix/`, `sc4-dbpf-loading/`, `sc4-effects-extensions/`, `sc4-render-services/`, `sc4-resource-loading-hooks/` | community plugin DLL sources with hooked addresses for 1.1.641 | function identification |
| `jpeg6a/` | IJG libjpeg 6a | the Gimex jpeg code (patched copy tracked in `buildroot/ThirdParty/jpeg-6a`) |
| `FreeSO/`, `Network-Addon-Mod/`, `metarules/`, `scdbpf/`, `sc4/` | file formats and tools | rarely needed |

## `ext/` (about 900 MB)

Community RE data extracted for the tools: `mac/` (the Mac build's symbolised
analysis) and `win/` (Windows-side listings). The Win->Mac map
(`work/gx/winmac.py`) and the assembly retrieval tools read it.

## `dl/` (about 30 MB)

Download cache for third-party sources (Lua 5.0.x, libpng, STLport, libjpeg).
The versions the build uses are tracked under `buildroot/ThirdParty/`.
