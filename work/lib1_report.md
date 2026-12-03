# lib1 report: "Libraries and runtime" coverage, identification, plug-in feasibility

Date 2026-10-31. Read-only investigation. Scratch files: work/lib1_*.py, work/lib1_place_orig/, work/lib1_place_new/,
work/lib1_irc_out/, buildroot/try/lib1_j*, buildroot/try/lib1_irc* (compile scratch only). Nothing in reconstruction/, tools/, docs/, src/ was changed.
Byte counts use tools/fwcov.py semantics (function extent = distance to next known start in work/functions_all.tsv, trailing
int3/nop not counted; covered = start VA in reconstruction/decompiled.txt or reconstruction/place/libs/ranges.txt).

## 0. Headlines

1. The "Gimex/Intel C++ 6.0" region 0xA05382-0xA640C0 (388 KB) is NOT a library block. It holds libpng, zlib and IJG jpeg
   (about 150-190 KB), EA's Gimex file-format handlers (about 53 KB), a 1.9 KB Intel runtime piece, and roughly 160-190 KB of
   Intel-compiled EA game/sim code (kCommandID_*, PathFinder, fire coverage, advisors, BudgetUI...). Intel code is recognisable by
   its `lea esi,[esi+0]` padding and `push edi/esi/ebp/ebx` prologues.
2. libpng 1.0.5 and zlib 1.1.3 are already identified exactly, and the big unplaced functions already byte-match the existing icl
   objects. They are blocked only by a placement limitation (`.data1` statics). Lifting it gives +20,960 B of code
   (72,704 -> 93,664 B for the icl libs), measured with a patched copy of place.py (work/lib1_place.py).
3. The jpeg in the exe is IJG 6a (`6a  7-Feb-96`, Copyright 1996), not the 6b on disk. There is no 6a source on disk.
4. Lua 5.0 is 97.9 % covered. CRT (libcmt) has 108 more byte-identical functions (14.9 KB) that are unplaced for policy reasons.
   The Intel runtime lib libircmt.lib (vecmem/cpu_disp) matches 1,920 B unplaced.
5. The region 0xA640C0-0xA7FA2D is not "CRT tail": it is a software renderer (0xA62000-0xA6FF10) plus about 1,860 compiler-generated
   static-init/atexit thunks (0xA6FF10-0xA7F300). Real CRT code is scattered 0x88FF19-0xA6EDA5.

## 1. Coverage by component

Method: tools/fwcov.py on region ranges, plus ranges.txt label tags (tag = which prebuilt set placed it), plus scripts
work/lib1_map.py / lib1_cls.py / lib1_blk.py. "Placed" = library placement (reconstruction/place/libs/ranges.txt); "source" = reconstruction/decompiled.txt.

### 1a. The coverage.py regions (tools/fwcov.py)

| Region (coverage.py name) | bytes | functions | source | library | total covered |
|---|---|---|---|---|---|
| 0x407000-0x9E0000 game, framework, libs | 5,964,216 | 31,914 | 15.47 % | 1.45 % | 16.91 % |
| 0x870000-0x9E0000 framework | 1,486,802 | 12,085 | 55.90 % | 5.70 % | 61.60 % |
| 0x9E0000-0xA05382 static CRT/STL | 149,467 | 940 | 0.05 % | 53.57 % | 53.62 % (80,148 B) |
| 0xA05382-0xA640C0 "Gimex" (Intel) | 388,368 | 838 | 0 % | 15.85 % | 15.85 % (61,560 B) |
| 0xA640C0-0xA7FA2D "CRT tail" | 103,381 | 1,957 | 2.65 % | 3.02 % | 5.67 % (5,858 B) |

### 1b. By actual library / component

| Component | VA range / location | Functions | Bytes (total) | Covered | Not covered | Notes |
|---|---|---|---|---|---|---|
| Lua 5.0 (cl 7.1 /O2) | 0x8B96F0-0x8CCBBF (+ statics in src/game/_unsorted/LuaParserStatics.cpp) | 503 | 75,457 | 73,906 (97.9 %) | 5 fns, 1,551 B at 0x8BCD50,8BCEE0,8BD040,8BD170,8BD4B0 | placed tag "lua" = 466 text fns / 68,273 B; lparser statics came from source |
| libcmt CRT (VS2003 RTM libcmt.lib, cl 7.1) | scattered 0x88FF19-0xA6EDA5, mostly 0x9E0000-0xA05382 | 427 placed | 85,810 placed | 85,810 | 108 byte-identical VAs, 14,889 B, unplaced (see 3b); plus about 45 KB in 0x9E0000-0xA05382 not CRT-matching (see 2) | |
| STLport 4.6.x (template + iostream/locale) | everywhere (instantiations in game objects); lib code 0x9C0000-0x9E0000 | tag stlport460 209 fns | 19,334 placed | n/a | unknown total; Mac-name sample: 466 std:: fns 48,390 B, 166 placed | the shipped STLport is a later 4.6.x than the 4.6.0 headers; 4.6.2 on disk does not place num_get either |
| Scion framework objects | 0x40D3A0-0xA6E193 | tag scion_o1 273 fns | 10,767 placed | | 48 more small VAs (634 B) match | not a third-party lib; reconstruction of EA framework |
| libpng 1.0.5 (icl /O2 /MT) | 0xA12160-0xA37000 interleaved with game code | 127 placed (of about 160 in the exe) | 50,416 placed | 50,416 | 62,960 placeable with .data1 fix | PNG_ASSEMBLER (pngvcrd) not used; only png_do_read_transformations (0xA16EC0, 1,200 B) really differs |
| zlib 1.1.3 (icl) | 0xA2E170-0xA57DF0, interleaved | 49 placed | 20,768 placed | 20,768 | 28,672 placeable with .data1 fix | inflate, inflate_blocks, inflate_codes match; only gzio/compress/uncompr not linked |
| IJG jpeg 6a (icl) | about 0xA37F50-0xA57DF0 interleaved with zlib and game code | 9 placed | 1,520 placed | 1,520 | estimate 50-80 KB more | 6b source mismatches (struct layout); cannot be placed without 6a |
| EA Gimex format handlers (BMP/GIF/TGA/PCX/JPG/PNG wrappers, ijl15.dll loader) | 0xA05382-0xA12160 | 137 | 52,693 | 0 | all | proprietary EA code, strings "Frank Barchard", "Kaz Okuda", "GIMEXARGB"; icl compiled |
| Intel libircmt.lib (vecmem, cpu_disp_mt) | 0xA58430-0xA58BB0 | 8 | 1,920 | 0 | all, byte-identical to the container's lib | pluggable now |
| Intel-compiled EA game/sim code | A1C470-A2E100 (72 KB), A37280-A42860, A46040-A50370, A50380-A54600, A58BB0-A62000 etc. | about 500 | about 160-190 KB (estimate) | 0 | all | identifiable by strings/Mac names (cSC4BudgetUIWinProc etc.) |
| Software renderer cGZDrawContextRenderToHardware | 0xA62000-0xA6FF10 | 419 | 53,708 | 5,401 | 48 KB | cl 7.1, game code |
| Static-init/atexit thunks | 0xA6FF10-0xA7F300 | about 1,860 | about 90 KB | small | most | 6-byte-class `push dtor; call atexit; pop; ret` and `mov ecx,global; jmp ctor` stubs; produced by the compiler for game/framework source |
| Miles Sound System (old MSVC) | 0x870000-0x874340 | 98 | 16,391 | 3,083 (18.8 %) | 13.3 KB | no vendor strings in the exe; not Intel |
| T2K font scaler (Type Solutions) | 0x89A578-0x8A1A4A | 115 | 29,905 | 7,134 (23.9 %) | 22.8 KB | cl 7.1 /O1, Type 1 part /GL /LTCG |
| LEAD MPEG | 0x407000.. (hand MMX asm) plus CMpegBase strings 0x6F35E4 | | | | | per handbook, not measured here |
| DirectX/other SDK statics | none found | | | | | only dynamic imports (ddraw, dsound, ijl10/11/15.dll, simgl*.dll, opengl32, wsock32) |

Other version strings in the exe: "Lua 5.0 Copyright (C) 1994-2003", "deflate 1.1.3 Copyright 1995-1998 Jean-loup Gailly",
"inflate 1.1.3 ... Mark Adler", libpng messages consistent with 1.0.5 ("1.0.5" literal at 0xA0DD60), "6a  7-Feb-96".

## 2. Identification details

- libpng 1.0.5: error tables, `png_get_header_ver`, per-chunk strings. 127 text sections byte-match the icl /O2 /MT build of
  buildroot/ThirdParty/libpng-1.0.5. Checked with tools/fdiff.py against buildroot/icl/pa: png_init_read_transformations (3,728 B),
  png_build_gamma_table (2,576), png_handle_cHRM (1,648), png_set_filter_heuristics (1,872): all `MATCH`.
  png_do_read_transformations (0xA16EC0, 1,200 B): DIFFERENT (only one real mismatch seen).
- zlib 1.1.3: inflate_blocks (0xA44EB0, 3,888 B), inflate_codes (0xA54640, 2,800), inflate (0xA33870, 1,216) all `MATCH` with
  buildroot/icl/O2/z.
- IJG jpeg: message table includes every compress and decompress message, `jversion` = "6a  7-Feb-96", copyright 1996. The 6b on
  disk has JPEG_LIB_VERSION 62 and a marker_list field. In jpeg_idct_islow (0xA57770) the original reads
  cinfo->sample_range_limit at +0x140, our 6b icl build at +0x120. Setting NUM_HUFF_TBLS 4->8 in a scratch copy
  (buildroot/try/lib1_j) moves it to +0x140, but the function is still not identical (flag variants /G5 /G6 /O1 /O3 /Ox /Qip /Ob2 /Oy- all
  tried: best 786 diff lines of ~2,000). So: layout differs (6a header, possibly EA edits); codegen differences remain.
  Functions that don't touch the big structs match (jfdctint, jfdctfst, jutils, parts of jmemmgr/jquant1).
- "warning:: DC/AC value out of range" strings (0xA3D140, 0xA3D2D0) are not IJG text: EA/other code in the jpeg neighbourhood.
- Compilers: Intel C++ 6.0 build 020321Z is installed in the container (C:\Program Files\Intel\Compiler60\IA32, libircmt.lib,
  libmmt.lib, libm.lib, svml_disp.lib). The libs are built plain `icl /O2 /MT` (build.bat :icllibs); variants tried earlier
  (root/icl/O1, O2G6, O3) did not beat O2. EA's own code in the same region is icl too (same padding/prologues).
- CRT: container has VS2003 RTM libcmt.lib/libcpmt.lib. Pentium4 libm routines are the exception. Three unplaced SSE2 functions in
  0x9E0000-0xA05382 (0x9F9B99 3,390 B, 0x9FE54E 626 B, 0x A01EDE 702 B) are the same kind of routine as libcmt's
  __pow_pentium4 (2,896 B), __exp_pentium4 (704), __atan_pentium4 (748) but have different sizes, so the exe was built against a
  different libcmt revision for those objects (Service Pack / SDK libm?). Not available locally. m19_xmmi2_fp_emul and
  m20_xmmi_fp_emul likewise do not match (0/13, 0/10).
- The remaining uncovered 0x9E0000-0xA05382 bytes (405 fns, 68,923 B) are, after subtracting 14.9 KB of matching-but-unplaced libcmt
  and about 9 KB of STL-looking small functions: roughly 45 KB of mixed/unknown (iostream/locale pieces, game code, and the
  libm items above). Only 20 have Mac names.

## 3. Plug-in feasibility

### 3a. Measured proofs (all read-only, no builds touching reconstruction/)

| Proof | Result |
|---|---|
| Patched copy of tools/place.py (work/lib1_place.py: allow `.data1` in data_matches and in the unique-data search) run on icl objs (root/icl/O2/z, O2/j, pa) with same -x/-P files | code placed 72,704 B -> 93,664 B (+20,960 B: png +12,544 text, zlib +7,904, jpeg +512; sections 321 -> 391). Outputs: work/lib1_place_orig/, work/lib1_place_new/ |
| fdiff against existing icl objs for the 7 biggest "blocked" functions | 6 of 7 MATCH (listed above) |
| Intel libircmt.lib objects extracted in the container and run through place.py (work/lib1_irc_out) | 15 sections placed, 1,920 B code at 0xA58430-0xA58BB0 (vecmem, cpu_disp_mt) |
| libmmt.lib / libm.lib objects against the exe | only 2 tiny VAs (96 B): Intel libm not linked |
| work/lib1_blk.py: every .text section of the container's libs, searched with relocs masked, restricted to VAs not yet covered | libcmt: 141 sections / 108 VAs / 14,889 B; stlport460: 152 VAs / 9,324 B (mostly tiny, ambiguous); scion_o1: 48 VAs / 634 B; lua: 1 / 12 B |
| jpeg 6b vs original | does not place; struct layout offset 0x120 vs 0x140 (see 2) |

### 3b. Per library

| Library | Source/binary on disk? | Compiler | What blocks full coverage | Verdict |
|---|---|---|---|---|
| Lua 5.0 | yes (ThirdParty/lua-5.0, also 5.0.1-5.0.3 in dl/) | cl 7.1 /O2 /MT, already matching | 5 small functions (1.5 KB) at 0x8BCD50..0x8BD4B0 | done; finish by hand or look at lauxlib variants |
| libcmt CRT | yes, VS2003 RTM libcmt.lib | cl 7.1 | place.py policies: "overlaps another placement" (81 hits), "___isctype_mt has several addresses" (14), "__aulldvrm has several addresses" (blocks `__output` 2,042 B at 0x9F9279), `$Lnnnn` jump-table statics not placed, "not reachable" static helpers. __fdiv_main_routine 3,467 B (0x9FC540), memcpy/memmove 829 B (2 copies: 0x9EEB70 and 0x9F19B0), _strtoxl 447 B, __rtinfnpop 519 B, __twoToTOS 396 B etc. are byte-identical | pluggable; mostly place.py/objplace work, not decompilation. Pentium4 libm (pow/exp/atan) needs a different libcmt revision |
| STLport | 4.6.0 and 4.6.2 on disk, plus built libs | cl 7.1 /O1 (framework) and /O2 | exe uses a later 4.6.x than 4.6.0; 4.6.2 does not place num_get bodies | small win only (9.3 KB of tiny ambiguous functions); real fix needs the exact 4.6.x snapshot |
| libpng 1.0.5 | yes | icl 6.0 /O2 /MT | `.data1` placement (icl float-literal packets and zlib message tables) | pluggable now, +12.5 KB |
| zlib 1.1.3 | yes | icl 6.0 /O2 /MT | same `.data1` limit; `_tr_static_init` static | pluggable now, +7.9 KB |
| IJG jpeg | 6b only (dl/jpegsr6b.zip, ThirdParty/jpeg-6b); exe is 6a | icl 6.0 /O2 /MT | 6a source missing; header layout differs; unknown EA edits | blocked until a 6a tree is available (no internet use allowed here). 6a differs from 6b in jpeglib.h/jpegint.h/jdmarker/jcmarker/jdmaster/jquant; one could diff 6b against 6a from memory but that is reconstruction, not plug-in |
| Intel libircmt | yes (container) | icl runtime | nothing | pluggable now, +1.9 KB |
| Gimex format handlers | no | icl | no source | hand reconstruction through dec.sh `// flags: icl`; Mac named symbols exist (BMP_info, GIF_write, PNG_write_gimex...) |
| Miles, T2K, LEAD MPEG | no | old MSVC / cl 7.1 + /GL | no source | not pluggable |
| DirectX etc. | n/a | n/a | not static | nothing to plug |

Note on the `.data1` fix: tools/gen_scaffold.py writes the whole 0x1EA0-byte `.data1` as one blob, so placed `.data1` sections need
either hole-carving like `.data` (`holes`/`pieces`), or place.py treating references into `.data1` as absolute extern symbols
(`externs.txt`, the mechanism used for other scaffold-provided data). Either needs edits in tools/ (not done here).
The 12 `.data1` ranges the patched run produces are all in 0xBBD380-0xBBE978.

## 4. Recommendations (ranked)

| # | Step | Covers | Effort | Risk |
|---|---|---|---|---|
| 1 | Lift the `.data1` restriction (place.py data_matches + gen_scaffold hole carving or extern binding), rerun sync_place.sh, integrate | +20,960 B (png 12.5 KB, zlib 7.9 KB, jpeg 0.5 KB), +70 sections, about 25 functions of 1-3 KB | low-medium: one tool change plus a build/IDENTICAL check | low; fdiff already shows MATCH |
| 2 | Add Intel libircmt.lib objects (extract with lib /extract in :icllibs, add dir to sync_place.sh) | +1,920 B, 8 fns | low | none |
| 3 | Resolve libcmt policy blocks (several-addresses ambiguity, jump-table `$L` statics, overlap) and re-run | up to +14.9 KB (108 VAs; includes `__output` 2,042, `__fdiv_main_routine` 3,467, memcpy/memmove 829x2, _strtoxl 447) | medium: needs understanding of why `__aulldvrm`/`___isctype_mt` have two copies, use -P hints for the second copy | medium |
| 4 | Obtain IJG jpeg 6a (+ check EA edits) and rebuild with icl; test jpeg_idct_islow etc. | estimate 50-80 KB (up to about 98 KB of 6b-equivalent code) | medium; blocked on source; note "6a  7-Feb-96" | needs outside source |
| 5 | Start a decomp stream for the Intel-compiled EA code in 0xA1C470-0xA58xxx (about 160-190 KB, Mac names available) with `// flags: icl` in dec.sh; also EA Gimex handlers 0xA05382-0xA12160 (52.7 KB) | up to about 200-240 KB combined | high, per-function matching, but icl route exists (tools/dec_template_icl.bat) and files are standard C | these are game code, not library; reclassify them in tools/coverage.py so the "Libraries" percentage is meaningful |
| 6 | Reclassify coverage.py regions: 0xA640C0-0xA7FA2D (renderer + static-init thunks) and Intel game code; add a thunk generator or let source compilation emit the static-init stubs | measurement only; the 1,860 thunks (about 90 KB) get covered as game source integrates | low | none |
| 7 | STL small-function placement (152 VAs, 9.3 KB) | +9.3 KB at best, ambiguous copies | medium-high | many identical template copies |
| 8 | Pentium4 libm (pow/exp/atan, 3 fns, 4.7 KB) and xmmi fp emulation (9 KB) | about 14 KB | blocked on an unknown libcmt revision | do last |
| 9 | Lua remaining 5 functions | 1.5 KB | low | none |

Totals if 1-3 and 9 are done: about +39 KB placed with no new decompilation (about 0.6 % of .text 6.78 MB, about 5 points of the
"Libraries and runtime" bar if it is measured on 0x9E0000-0xA7FA2D plus libs). Step 4 would be the next largest single block.

## 5. Scripts and data produced

work/lib1_map.py, lib1_cls.py, lib1_pad.py, lib1_refs.py, lib1_sig.py, lib1_str.py, lib1_stats.py, lib1_blk.py,
lib1_place.py (patched copy of place.py), lib1_rows.pkl (function table with coverage tags), lib1_place_orig/, lib1_place_new/,
lib1_irc_out/. Scratch compiles: buildroot/try/lib1_j/ (jpeg-6b copy with NUM_HUFF_TBLS 8 and variant objs), buildroot/try/lib1_irc/
(libircmt/libmmt/libm objects), buildroot/try/lib1_*.bat.
