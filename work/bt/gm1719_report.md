# gm1719 report: draft clone groups (work/bt/gm1719_list.tsv)

## Matched (READY via keep.py)

| file | VAs | bytes |
|---|---|---|
| dec/gm1719_00814F60_m.cpp | 00812AA0 Fmt (static helper, 104), 00814F60 CWD (579), 008153A0 MKD (579), 008155F0 RMD (579), 00815840 DELE (538, off-list), 00815A60 RNFR/RNTO (717, off-list; was "near") | 3096 |
| dec/gm1719_00834A30_m.cpp | 00834A30 BlitKey1555 (314), 00849790 BlitKey4444 (314) | 628 |
| dec/gm1719_0083EDC0_m.cpp | 0083EDC0 BlitKey8888To565 (313) | 313 |

Total: 10 functions, 4037 B (D005 complete, D024 complete, D023 half).

Note: work/ready.txt lists dec/gm1719_00814F60_m.cpp twice (first READY had 4 functions; the
file was regenerated in place with 6). One integration of the current file is all that's needed.

### D005 (FTP command group, cFtp-like class at 0x812xxx-0x816xxx)
- 0x812AA0 is a file-local `static int Fmt(Str& s /*edi*/, const char* fmt, ...)`: cl 7.1 gives a
  static variadic function a register argument (edi). It must stay in the same file as ALL its
  callers. Remaining callers not yet done: 00813E90 (1744 B), 00814560 (1888 B), 008163D0 (1472 B)
  - whoever does them must add them to dec/gm1719_00814F60_m.cpp (or its integrated copy).
- Keys: `(unsigned)n < 0x400` in Fmt; `m1e0[m1e0.size()-1]` via inline size()/operator[];
  the cRZString copy goes through an inline `Copy(const Str& src, char* al)` (src read via the
  reference); the allocator-tag and Reply(&code, buf) code use the dead `arg` parameter slot
  (`(char*)&arg`, `(int*)&arg`), as in the original.
- Transfers were pure constant swaps (0x6d/0x70/0x71, msg ids 0x57386932/4/5, "CWD/MKD/RMD").
  DELE = MKD without the trailing-slash trim; Rename matched first try.

### D024 (tiled colour-keyed blit, 1555 / 4444)
- Skeleton (reusable for the whole 0x83xxxx-0x85xxxx blitter family): blitter signature
  `void __cdecl F(unsigned* spans, int n, Surf dst, Surf src, Par p)` (structs by value, as the
  integrated dispatcher G208_00831470 passes them); named `y = s>>16`, `x = s&0xffff`;
  `for (unsigned len = e - s; len; --len)`; inside: `unsigned c = *sp; if ((c & key) != p.c)
  { unsigned dv = *d; unsigned t = c | 0xffff0000; *d = Blend(dv, t, a); }`; wrap order
  `sx = 0; sp = row;`. The explicit `dv` local fixed the c/dst register swap.
- Blend formulas = integrated M28_0083C490 (1555) / M28_0084BD40 (4444) / M28_00845450 (565).

### D023 half: 0083EDC0
- Same skeleton, 32-bit source, 565 blend; pixel conversion is literally
  `((c & 0xf800f8) * 0x21 + (c & 0xfc00) * 8) >> 8` in an inline Conv(), called as `Conv(*sp)`
  (re-reading *sp instead of the named c fixed the last register swap).

## Near misses (dec/gm1719_*_nm.cpp, one-line header each)
- 00845C70 (D023 sibling, 345 B): 25 diff lines, only the 8888->565 pack differs.
- 00837510 (D007, 316 B): 84 lines; loop/frame right, pixel pack wrong.
- 0067FE80 (D017, 429 B): 54 lines, same size; one extra 4-byte slot (iterator temp does not
  share with `cnt`). Uses models/RZString.h (cRZString(const char*) binds to 0x408480,
  cRZIniFile names from symbols.txt). Sibling 00680320 should follow once it matches.
- 0065F510 (D026, 304 B): branch shape right; the "changed" bool is read uninitialised from the
  low byte of the float argument (mov bl,[esp+0x2c]) - not reproducible without a hack.

## Blockers
- Blitter pixel-pack idiom (D007 x5, D020, D021, D027, 00845C70): the original computes e.g.
  `((c>>1)&0x7c00)&0x7c00 + ((c>>1)&0x3e0)&0x3e0 + (c&0x1f) - 0x8000 | 0xffff0000`, or for 565
  `(c>>8)&0xf800 & 0xfffff800 + ...| 0xffff0000` - redundant masks, (short)-typed constants
  (0xfffff800, -0x8000) and an OR that is dead under the blend masks, all kept. cl 7.1 folds or
  drops them for every form tried (~30 variants: inline fns with short/ushort params/returns,
  named temps, | vs +, (c & M) >> k forms). Probably a macro/inline with `short` mask constants
  whose result goes through something opaque. Cracking it unlocks ~8 functions (~2.8 KB) since
  the loop skeleton in dec/gm1719_D024.cpp already matches.
- D004/D006/D009/D013/D022/D025 (x87/large) and D008/D010/D011/D012/D014/D015/D016/D018/D019
  were not attempted (out of turns).
