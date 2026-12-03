# gen1 report: what EA's Generals / Zero Hour source gives the SC4 decomp

Date 2026-11-01. Worker prefix gen1. Source tree: `external/alt/CnC_Generals_Zero_Hour` (read as data/reference only).
Outputs: `dec/gen1_{ref,gif,misc,jp2}.cpp` (work files), `dec/gen1_{ref,gif,misc,jp2}_m.cpp` (kept, READY via keep.py),
`work/gen1_log.tsv` (58 rows: 49 match, 9 near). Nothing integrated; nothing outside dec/ work/ was touched.

## 1. Inventory of shared EA code in the Generals tree

Generals/ and GeneralsMD/ carry the same library set (the two EAC directories differ only in banner year/comment text).
`Generals/Code/Libraries/Source/Compression/EAC/` (4,250 lines):

| File | What it is | In SC4? |
|---|---|---|
| `gimex.h` (v3.46, Dec 2002) | **header only**: GINFO, GABOUT, GINSTANCE, GFUNCTIONS, GSTREAM API, inline `ggetm/ggeti/gputm/gputi`. No Gimex module source (no BMP/GIF/TGA/PNG/JPG handlers anywhere in the tree). | Struct layouts match SC4 exactly (sizeof(GINFO)=0x2A70, GABOUT=0x100, version field 345 = 3.45). `ggetm` / `gputm` inline expansions byte-match. |
| `Tools/Autorun/gimex.h`, `EZGIMEX.cpp` | copy of the header plus a trivial `gopen/gread/...` stream layer over stdio | SC4's stream layer is the app-side 0x90CD3D..0x90CDDA set (stdcall alloc/free/read/write/seek64/tell64); EZGIMEX is not the same code. |
| `refcodex.h refdecode.cpp refencode.cpp refabout.cpp` | RefPack (QFS) codec, `REF_is/size/decode/encode/about` | **Present and byte-identical** (see section 2). |
| `huffcodex.h huffdecode.cpp huffencode.cpp huffabout.cpp` | EA Huffman codec (header 0x46fb) | Not in SC4: no 0x46fb constant and no "Huffman" codec strings. |
| `btreecodex.h btree*.cpp` | EA btree codec (header 0x30fb) | Not in SC4: no 0x30fb constant. |
| `codex.h` | CODEXABOUT / QFUNCTIONS | `REF_about` / `REF_size` are not linked in SC4 (no "Refpack" string). |

Other directories:
* `Libraries/Source/Compression/LZHCompress` (Nox LZH) and `CompressionManager.cpp`: Westwood/EA-LA, nothing found in SC4.
* `Libraries/Source/Compression/ZLib`, `Libraries/Include/MSS`, `Granny`, `DX90SDK`, `STLport-4.5.3`, `WWVegas/Miles6`, `GameSpy`:
  **empty directories** in this release (only `stlport.diff` survives). So no Miles headers, no zlib, no STLport sources.
* `stlport.diff`: EA's 2003 patches against STLport 4.5.3 (custom new-alloc hook, `_STLP_LONG_LONG`). SC4 builds against 4.6.0
  (`_STL` namespace, `_STLP_*` as per handbook), so this is only a hint about which `_STLP_USE_CUSTOM_NEWALLOC` style hooks EA used; it
  cannot be diffed against our ThirdParty/STLport-4.6.0 tree meaningfully (different base version, patch hunks are against 4.5.3 text).
* `WWVegas/WWLib` (Westwood: LCW, RLE, blowfish, base64, CRC, INI, Targa...), WW3D2, WWAudio, GameEngine, WPAudio: Westwood/EA-LA game code,
  no SC4 overlap seen (not searched exhaustively; SC4 has no Westwood strings).
* Bink: only `GameEngineDevice/Include/VideoDevice/Bink` wrapper headers.
* "Frank Barchard" appears in `gimex.h`, `codex.h`, `*about.cpp`, `autorun.cpp` only: the codec authorship string for the EAC code.

## 2. Matching results

### 2a. RefPack: the Generals source compiles to SC4's bytes unchanged (icl 6.0 /O2 /MT /Gy)

SC4 contains the EAC RefPack codec twice: the framework copy (`cRZFastCompression3`, cl 7.1, already source) and an
**Intel-compiled EAC copy in the Gimex region** (0xA59B20-0xA5A400), which was 0% covered. Compiled verbatim from
`refdecode.cpp` / `refencode.cpp` (only change: `galloc/gfree` bound to the app's stdcall allocator 0x90CD3D/0x90CD4A, as the
originals call them callee-cleaned; plus `ggetm/gputm` copied from gimex.h):

| VA | Function | Size | Result |
|---|---|---|---|
| A59B20 | `REF_is` | 64 | MATCH |
| A59B60 | `REF_decode` | 576 | MATCH |
| A59DA0 | `matchlen` (static) | 64 | MATCH |
| A59DE0 | `refcompress` (static) | 1,440 | MATCH |
| A5A380 | `REF_encode` | 128 | MATCH |

File: `dec/gen1_ref_m.cpp`. Same toolchain and same source version as ours, so the comment "version differences" resolves to: none for
REF (SC4 ships the 2002 codex, Generals the 2002 codex). Neighbours at A59820/A59850/A59880/A597C0 are `*_is` for other EA codecs
(headers 0x1afb, 0x1cfb, 0x28fb, 0x18fb) and A593F0/A59690/A598B0 look like DXT5 alpha/colour block decoders: not in Generals.

### 2b. Gimex handlers: no source, but gimex.h types + giflib/libpng knowledge drive icl to exact bytes

Typing drafts with the real structs (GINSTANCE, GABOUT with all 32 bitfields, GINFO offsets: `packed`=+0x42C, `quality`=+0x430) and
giflib 2.x/3.x structure (EGif*/DGif*, with EA's stream callbacks) produced exact matches for a large set. 44 matches:

* `dec/gen1_gif_m.cpp`: 25 functions. giflib writer: hash insert/lookup (A05EF0/A05F50), PutNetscape (A060B0), PutExtension (A06540),
  GraphicsControl (A065B0), PutWord (A06660), CloseFile (A065F0), BufferedOutput (A06A60), CompressOutput (A06950), CompressLine (A067B0),
  SetupCompress (A066F0), GIF_wopen (A06AE0), GIF_wclose (A06FB0). Reader: GetWord (A07580), GetRecordType (A07280, a `switch`),
  GetExtension/Next (A07490/A074D0), GetCodeNext (A075B0), SetupDecompress (A07610), GetPrefixChar (A07A80), BufferedInput (A07B70),
  DecompressInput (A07AC0), SkipImage (A07CD0), GetScreenDesc (A07180), GetImageDesc (A072E0).
* `dec/gen1_misc_m.cpp`: 14 functions. The six `*_about` GABOUT builders BMP (A0CC50), TGA (A09AC0), PNG (A0E3A0), GIF (A08050), SHP (A10970),
  plus BMP_is/JPG_is/SHP_is, BMP/TGA/JPG_open, PNG/JPG_wopen, bitmask-run helper A0CC20.
* `dec/gen1_jp2_m.cpp`: 5 functions (case-insensitive strcmp A053A0, instance alloc A057A0, JP2_is A05C90, JP2_read A05EC0, JP2_close A05E30).

Total: 49 byte-identical functions, about 8.5 KB extent (2% of the 52.7 KB handler block was counted before; now about 18%).
Log: `work/gen1_log.tsv`.

### 2c. Codegen rules learned (reusable for the rest of the region)

1. **GABOUT bitfields**: icl only reproduces `mov dl,0xff / or dl,0xfe / and dl,3 / or dl,<bits>` when **every one of the 8 bits in each
   byte is assigned explicitly in declaration order** (including the zeros: `import8 = 0; multifile = 0; ...`). Skipping zero fields gives a
   load/or/or/and chain instead. Fields that are `|=` into byte 2/3 (`globalpalette`, `movie`, `mipmap`) are stored late and their order
   against `maxframename/defaultquality/mactype` changes scheduling: GIF_about needed order `globalpalette, maxframename, defaultquality,
   movie, mactype` (found by permutation search).
2. **`ok` flag ordering** (`bool ok=false; x=alloc; if(x){...; *out=x; ok=true;}`): store to `*out` first, then `ok=true`, otherwise registers differ.
3. **`||` vs nested ifs** (giflib source shape): `if (a(&w)==0 || b(&h)==0) return 0; if (read==0) return 0;` merges the failure blocks exactly like
   the original; separate early returns or nested `if (a!=0){if(b!=0)...}` do not.
4. **Block layout**: `crnt = (crnt == 0x1001) ? line[i++] : crnt;` (not an if-statement) pushes the first-pixel block out of line as in the original;
   `if (n > 0) {...} else {...}` for a `byte` n reproduces `test dl,dl; jbe`; `switch` for the record-type dispatch.
5. **Intel loop alignment**: a `for(;;){...; if (d) break;}` form places the loop head unaligned; the `do{...}while(d==0)` form gets the
   16-byte `lea esi,[esi]` padding seen in the original.
6. Intel inlines `strlen("GIF87a")`, `memset` large -> call to 0xA586C0 (`_intel_fast_memset`), copies `memcpy` with `rep movsb`.
7. `__stdcall` is used for every GIMEX_* entry point (GCALL) and the EA stream layer; giflib internals are cdecl.

## 3. What differs / near misses (9 functions in the log)

* A05AC0 JP2_about: bitfield pattern solved; remaining diff is the register assignment (original keeps the new GABOUT in ebp, mine ebx) and
  the way the global state is reloaded after the second SearchPathA. Likely a different source order of the two `SearchPathA` blocks.
* A05FA0 EGifOpenFileHandle, A06120 EGifPutScreenDesc, A064B0 EGifPutLine, A0E490 PNG_is, A0F6F0, A0B1D0, A0FD30, A0EF50 JPG_about:
  semantics are right; only return-block tail merging, register allocation or unroll factor differ. Same family as the A067B0 fixes above
  (candidate transformations: ternary instead of if, `||` chains, reorder of statements); a permutation-search driver (like the one that cracked
  GIF_about: try all orders of 4-5 independent statements) is the cheapest next tool.
* Version differences: gimex.h in Generals is 3.46 (adds `firstextension`, GINFO unchanged); SC4's modules report version 345 and match the 3.46
  layout, so use the Generals header verbatim. The "Frank Barchard" per-format version strings are the SC4 modules' own (1.17 ijl, 1.20 GIF, 1.27 BMP,
  1.38 TGA, 1.10 PNG, 1.04 JP2).

## 4. Recommended next steps and estimated yield

1. **Integrate** the four kept files after the usual check (they use Intel flags `// flags: icl`, `.text$VA` blocks, symbols bound by relocation).
   Gain: 49 functions, about 8.5 KB Intel code. Note the shared externs (allocator 0x90CD3D, etc.): the same names/addresses as lib1's `lib1_Alloc`
   etc. so they bind consistently.
2. **GIF remainder (about 7 KB, 70% expected)**: A076B0 DGifDecompressLine (976, Ghidra draft already read: giflib with EA's transparent-index skip
   at GifFile+0x2c and bounds checks `>0xfff`), A07BE0 (240, interlace line loop), A07D30 GIFgetinfo (800), A08270 GIF_info (608), A08510 (1,856),
   A08C50 GIF_read (3,344), A06B90 GIF_write (1,056). Reuse the GifFile/GifPriv/GifDPriv structs in `dec/gen1_gif.cpp`.
3. **Other `about`/`is`/`open`/`close` shims** (about 3 KB, 80%): A0EE50 ijl loader, A0F0B0, A0F130, A0F6A0, A10840, A10B30, A10920, A0DC90 etc.: same recipe.
4. **BMP/TGA/PNG/JPG read/write bodies** (A09D80 1,824; A0A4A0; A0A600 3,024; A0B740 2,496; A0C120 2,816; A0CE00 1,776; A0D4F0; A0D8B0; A0DD60;
   A0E150; A0E4F0; A0E640; A0EB10; A0F200; A0F410; A0F730; A0FAA0; A102B0; A10640; A10BC0 5,424): about 30 KB. Use GINFO/GABOUT/GINSTANCE
   from gimex.h plus libpng 1.0.5 types (the repo already has libpng-1.0.5) and the IJG 6a headers; expected hit rate 25-35% after a permutation driver,
   so about 8-10 KB.
5. Write a small driver (tools-side, not mine to create) that tries permutations of independent statements and `?:` / `||` rewrites for DIFF
   functions whose only difference is layout or register choice: it recovered GIF_about, A067B0, A07280 within minutes and would likely close the 9 near misses.
6. Nothing more to harvest from Generals itself: huffman/btree/LZH/WWLib are absent from SC4, and the STLport/Miles/zlib directories were
   stripped from the release. The `stlport.diff` could still help if STLport 4.5.3 sources were obtained, but SC4 uses 4.6.0.
