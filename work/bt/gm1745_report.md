# gm1745 report: 30 NEAR game functions (work/bt/gm1745_list.tsv)

Result: 9 MATCH (all READY via keep.py), 6 improved near misses (_nm), 13 unsolved, 2 skipped/not attempted.
Scripts: work/bt/gm1745_try.sh (grade one file), work/bt/gm1745_var.sh (`//--- name` variant blocks),
work/bt/gm1745_mk.py (template + bodies -> variant file), work/bt/gm1745_rd.py (read float bytes from reference.exe).

| VA | size | status | lever / what remains |
|---|---|---|---|
| 00647E10 | 13 | MATCH | thiscall wrapper `Cell *Get(unsigned k) { return Find(k); }`, Find takes `const unsigned&` |
| 005FA520 | 17 | unsolved | cl tail-jmps `RZIsDebuggerPresent(); F(a);` (orig call + pop ecx). Struct/varargs callee, varargs caller, fptr, o1 all jmp |
| 00660E60 | 23 | skipped | arg arrives in esi (custom convention), needs caller file |
| 0045DD10 | 58 | MATCH | clean rewrite; 0x45D690 is a thiscall on the same this (ecx live), which fixed the esi/edi swap |
| 006A9A00 | 62 | MATCH | clean rewrite; `out = (__int64)((double)*r * (double)t)` gives fld [r]; fild; fmulp |
| 0079A430 | 75 | MATCH | vector<O*> with cached end; second param is `bool` (byte type keeps it out of ebp, id gets ebp) |
| 004BBAA0 | 79 | MATCH | literal `x * 0.0625f` (extern float flips the fld/fmul operands) |
| 006F9340 | 80 | unsolved | x fmul operand order (fld [x]; fmul [n+8]); 8 source orders, temps, std::list all same |
| 0080CA50 | 82 | unsolved | fxch;fxch before fsubp; 11 forms (inline Sub/Abs, ternary, -fabs, d+=) |
| 004593B0 | 84 | NM dec/gm1745_004593B0_nm.cpp | best was 63 B junk; `float k = gCellsPerUnit` local -> 84 B, 3 instrs (cellsX store vs 2nd fld) |
| 00797BC0 | 92 | unsolved | QI switch block layout; case orders/default-first/break/p temp all 18 lines |
| 005EFEF0 | 112 | unsolved | data-vptr dtor model: cl drops the this+4 null test before the base dtor jmp; needs real class hierarchy |
| 005F0340 | 112 | not attempted | same shape as 005EFEF0 |
| 005965B0 | 115 | NM dec/gm1745_005965B0_nm.cpp | Pt returned by value + `Pt(float, double)` ctor: 6 -> 4 lines (else path needs two flds of r.x) |
| 00717D30 | 206 | unsolved | best file drops the `f7b4 +=` result (bug); correct code hoists &f7b4 into edi across the call |
| 007E9390 | 207 | NM dec/gm1745_007E9390_nm.cpp | best (193 B) dropped final cur->Release; correct + `long v = Slot7()` local = 207 B, 12 lines (tail merge, eax/edx) |
| 00494A30 | 241 | NM dec/gm1745_00494A30_nm.cpp | best (237 B) never stored op.p; `r` local + `op.p = r` -> 241 B, 2 instrs store schedule |
| 007C9220 | 256 | NM dec/gm1745_007C9220_nm.cpp | removed extra Release on the ==200 path: 263 -> 256 B, only eax/edx for a vtable load |
| 0051A7D0 | 289 | MATCH | real STLport `template void vector<list<long> >::_M_fill_insert` + @place; list<int>/<unsigned>/<void*> bind framework copies (WRONG) |
| 0050EF50 | 321 | MATCH | clean rewrite: real `std::vector<N818*>` (push_back/empty/size), `bool r = false` result var, `Cur()->b != b` |
| 00759750 | 322 | MATCH | cell flag is a 16-bit bitfield `unsigned short lo:5, fl:2, hi:9` at +0x22; `fl = 3` gives `or byte` + dead lea |
| 00587F30 | 324 | MATCH | real `std::vector<float>` member, init-list scalars, push_back 2500/1250/625/312/156 (draft had the values reversed) |
| 00464C20 | 329 | unsolved | real vector<double>::_M_fill_insert compiles to another shape (ebp frame in orig) |
| 006A0440 | 342 | not attempted | multi-base ctor with volatile vptr stores; needs a real class model |
| 0086B610 | 344 | NM dec/gm1745_0086B610_nm.cpp | clean rewrite (best was Ghidra junk), 1 instr: mov eax,[out] schedule. vc6/o1/loop forms worse |
| 005276A0 | 347 | unsolved | best omits the vec.c = 0 init; adding it (or a Vec ctor/dtor) grows the frame and swaps edi/ebx |
| 00707FB0 | 350 | unsolved | the shift count should be int (orig `mov ecx,eax`), but int reorders loads (24 lines); char best (5) |
| 00804400 | 353 | unsolved | xor ebp before mov eax,1.0; init order/inline Empty() tried |
| 00467530 | 355 | unsolved | xf.t[0] store schedule; original store order, V3 copy, M3 Identity, Xf ctor all 2 lines |
| 0073B8A0 | 359 | unsolved | orig pushes the 2nd arg of 738230 before calling 737d40; comma expr -> reg swap, local -> ebx |

## Reusable rules (cookbook style)
- **Rjunk-draft-semantics**: four "near" best files here were missing a statement or had one in the wrong place (004593B0 return before store, 00717D30 discarded +=, 007E9390 missing Release, 00494A30 op.p never set, 007C9220 extra Release, 00587F30 reversed constants). Read the asm for every store and call before tuning. Fixed 00587F30; made 4 NMs exact-size.
- **Rbitfield-or-dead-lea** (confirms gm1740): `or byte [base+idx*4+k], imm` followed by a `lea` of the same address that is never used = a 16-bit bitfield set to all ones. Fixed 00759750.
- **Rstl-member-elt-spelling**: for a vector<list<T>> member, list<int>, <unsigned> and <void*> bind framework copies of the list helpers (WRONG). list<long>, <unsigned long> and <float> all MATCH with no WRONG. Fixed 0051A7D0.
- **Rbyte-param-reg**: a parameter that is reloaded from the stack each loop iteration while another lives in ebp: make the reloaded one `bool`/`char` (byte types aren't given ebp). Fixed 0079A430.
- **Rdouble-cast-fld-order**: `fld [mem32]; fild [mem64]; fmulp` = `(double)f * (double)i64`. A float*int64 product gives `fild; fmul [mem]`. Fixed 006A9A00.
- **Rthiscall-ecx-live** (rule 3 again): a call with no `mov ecx,esi` while ecx still holds this is a thiscall member, and that changes the esi/edi assignment. Fixed 0045DD10.

## Notes
- check.py had a transient FileNotFoundError on ep1/place/src/*.map files (integration running at the same time); reruns worked.
