# The Intel C++ region (0xA05400-0xA62000): how the original was built

The GOG release of SimCity 4 1.1.641 keeps, in its header padding, the compile
records the linker copies from each object's `-?comment` directive (the Steam
release has them zeroed; everything else is identical, see
`tools/make_reference.py`). There are 101, one per object, in link order. They
give the compiler, the source path and the full command line of every object in
this region.

## Compiler

Intel C++ Compiler for 32-bit applications, Version 6.0, **Build 020321Z**: the
same build as the project's (`buildenv/icl60_ia32.zip`); our objects carry the
same version string.

## Libraries and command lines

| Library | Objects | Command line |
|---|---|---|
| Gimex (EA's image library) | 94 | `-Qvc6 -Qlocation,link,<VC98\Bin> -c -W3 -WX -GB -GF -MT -nologo -O2 -DWIN32_LEAN_AND_MEAN -DPC -DGIMEXLOAT -Fdgimex.pdb` |
| codex (DXT/S3TC texture codecs) | 5 | the same without `-DGIMEXLOAT`, plus `-Zi`, `-Fdcodex.pdb` |
| Intel runtime (`vecmem.c`, `cpu_disp.c`) | 2 | `-I../ -Zl -Zp8 -DVX -DWMT -c` (placed from `libircmt.lib`) |

`-Qvc6` is VC6 compatibility, using the Visual C++ 6 headers and linker
(`-Qlocation,link`). `-GB` blends code for P6, `-GF` pools strings, and
`-WX` treats warnings as errors.

**Effect on code:** none, for every source we compile today. zlib 1.1.3,
IJG jpeg-6a, libpng 1.0.5 and the integrated `src/icl` sources compile to
identical code and data with the original command line and with the build's
`/O2 /MT` (checked object by object; only `.comment`/`.drectve` differ). For
new decompiled Gimex code, use the original anyway: `tools/pkt.py` packets give
the line to start the file with,

    // flags: icl -Qvc6 -W3 -GB -GF -DWIN32_LEAN_AND_MEAN -DPC -DGIMEXLOAT

(`-MT -O2` are added by the build; `-WX` is left out so warnings do not stop a
draft). The Gimex modules in `cmn\` are C++, where `-Qvc6` and VC6's headers
may matter (name mangling, exception handling); not tested yet.

## Modules, in link order

`tools/gimex_modules.py` holds the list and maps it onto addresses: objects we
place (`reconstruction/place/libs/ranges.txt`) anchor it, and every stretch in
between holds the tail of the module before and the unplaced modules between
them, in order. `python tools/gimex_modules.py` writes `work/gimex_modules.tsv`;
`python tools/gimex_modules.py <VA>` names the module(s) for a function.

What the list shows:

- **Gimex's own C++ modules** (not open source, where most of the remaining
  work in this region is): `cmn\maddec madidct maddeca gopenlib jp2write jp2read
  gifwrite gifread tgawrite tgaread bmpwrite bmpread ijlwrite ijlread fshwrite
  fshread shpwrite shpread shpcmn idec_encode idec_decode`, plus Gimex's own
  `png\pngwrite.c png\pngread.c` and `jpeg\jpgwrite.c jpeg\jpgread.c`
  (format readers and writers, not libpng's or libjpeg's files of those names).
- **libpng 1.0.5 and zlib 1.1.3** live together in Gimex's `png\` folder;
  libpng's `pngwrite.c` and `pngread.c` were renamed `pnglwrite.c` and
  `pnglread.c`. Not linked: `compress.c`, `gzio.c`, `uncompr.c`, `pngpread.c`.
- **IJG jpeg-6a** in `jpeg\`, with **`jmemansi.c`** as the memory manager (the
  build links it too, which places its backing-store functions at
  0xA45E40-0xA45F80; `jmemnobs.c` placed only `jpeg_get_small`/`jpeg_free_small`),
  and Gimex's own `jdatadst.c`/`jdatasrc.c` (they do not match IJG's).
  Not linked: `jctrans.c`, `jdtrans.c`.
- **codex** after the Intel runtime: `cmn\dxtdecode refdecode refencode
  dxtencode s3tcencode` (0xA58BB0-0xA62000).

Unplaced stretches (by size): 0xA05400-0xA12160 (the first 20 Gimex modules),
0xA1D500-0xA2DFB0 (`shpwrite`, `shpread`, `shpcmn`), 0xA58BB0-0xA62000 (codex),
and small ones for `jdatadst` and `jdatasrc`.
