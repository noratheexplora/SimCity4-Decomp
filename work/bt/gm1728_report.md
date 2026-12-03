# gm1728 report: 30 NEAR game functions (work/bt/gm1728_list.tsv)

Result: 18 of 30 MATCH, all READY via tools/keep.py (dec/gm1728_<VA>_m.cpp). 5 improved near misses (_nm), 2 skipped (LTCG-like), 5 no gain.
Variant runner: work/bt/gm1728_var.sh (copy of gm1723's, //--- blocks through tools/dec.sh). Diff counts below are dec.sh +/- line counts (includes reloc-masked lines), so they are higher than fndb's.

| VA | size | status | before -> after | lever / what remains |
|---|---|---|---|---|
| 00801F80 | 49 | MATCH | 8 -> 0 | AutoRef-vector front() + conversion operator, but the pointer is at elem+0x10; explicit `if (x)` null test; override in 2nd base (this-0x90) |
| 0058D900 | 51 | MATCH | 6 -> 0 | __unguarded_linear_insert with an **inline comparator functor** `Cmp c; while (c(v, *q))` (or `while ((a<b) != 0)`): stops loop rotation, gives `test ah,5; jp` top test |
| 004DCC30 | 53 | MATCH | 6 -> 0 | member sub-object at +0x10 (`lea ecx,[esi+0x10]`): `p->m.vt = ...; p->m.Free()` |
| 00550090 | 53 | MATCH | 16 -> 0 | `bool M(int a)`: switch on v.back()->type tail-calls V163(a)/V164(a)/B(a) with the same arg |
| 005E9950 | 53 | MATCH | 6 -> 0 | real `std::vector<unsigned>` member + iterator loop (R01): gives the begin/end reload after empty() and the aligned loop (`jmp; lea ecx,[ecx]`) |
| 007A12D0 | 53 | no gain | 6 | push_back: orig passes the same slot (&x) for both `const T&` and `const __false_type&`. Real vector + declared `_M_insert_overflow` specialization = 16 (temp gets own slot + byte store); hand `Ovf(f,x,*(FT*)&x)` = 5 (lea CSE'd); empty-ctor FT = 15 |
| 00424E30 | 54 | MATCH | 10 -> 0 | `bool r = s->B(s->A(a)) != 0; if (r && !c)` gives the `mov eax,edi` vptr copy; condition inline = 11 |
| 005BFC90 | 54 | MATCH | 6 -> 0 | real `std::bitset<9>::test` member at +0x28 (cmp 9/jb + throw "bitset") |
| 00507AC0 | 57 | MATCH | 16 -> 0 | float vec3 from a float global (g4d_init is `3MA`): `V v(g, g, g)` |
| 007FF150 | 57 | NM | 8 -> 7 | clean field stores; orig reloads both float params after the zero stores, ours keeps b in edx. Refs, struct members, Set(), 7 statement orders tried |
| 00820410 | 58 | SKIP | 6 | `err = {Conv(e), e}` with e kept in edx ACROSS the cdecl call to 0x81FED0 (Conv only touches eax): cross-function register knowledge (LTCG). 10 variants all 5 |
| 00817A00 | 59 | MATCH | 4 -> 0 | plain `strlen(s)` from <string.h> instead of the hand loop |
| 00801DC0 | 65 | NM | 16 -> 10 | identity in an inline `M186::Ident()` (gives `inc byte [eax]`); cl still groups the four 1.0f (edx) stores after the zeros. ~20 orders/types tried |
| 00680A50 | 66 | MATCH | 17 -> 0 | find_first_of over `std::reverse_iterator<const char*>`, returned by value (hidden pointer) |
| 004773D0 | 67 | NM | 18 -> 2 | `const V477 &c = p;` (reference to the source vector) gives the aliasing order; only the mn.y int store sits one slot early |
| 007BFBE0 | 67 | MATCH | 4 -> 0 | bool return true (`mov al,1`) + typed float clamp |
| 0086DC00 | 68 | NM | 16 -> 14 | clean vc6; orig tail-calls C with `jmp` after storing t->f4 into its own param slot, VC6 emits push/call. icl, /O1 /O2 /Ox, varargs callee tried |
| 0073CEF0 | 70 | no gain | 4 | orig has a real uninit local (push ecx) for out #1 and a1's slot for out #2; every uninit form puts out #1 in a dead param slot (16-18) |
| 00864480 | 71 | no gain | (multi-fn draft) | clean vc6 span loop with by-value pad struct and flag at +0x54: 22-30, regalloc |
| 0086D190 | 71 | MATCH | 22 -> 0 | **vc6 flags** (draft had `// flags: eh`, i.e. cl 7.1; region has nop padding) + clean list unlink |
| 004728B0 | 72 | MATCH | 16 -> 0 | real std::vector<E*> member (R01), empty() then iterator loop |
| 005D1810 | 72 | MATCH | 10 -> 0 | override in 2nd base (D : B0, B1); passes `this` as B1* (lea/neg/sbb/and null-checked cast); char ok; `int ret; if (..) ret = 1; else ret = 0; ok = ret; return ret;` |
| 00821320 | 72 | SKIP | 8 | same LTCG edx pattern as 00820410 |
| 006E0B30 | 74 | NM | 16 -> 10 | clean pointer select (`r = &t` / `&DAT`); orig loads *r before out in both tails |
| 006E3720 | 75 | MATCH | 16 -> 0 | returns bool = Get() result (eax live, so ecx/edx), fresh out local in dead param slot (R17), `float f = (float)v; *out = f * K;`, default copied as int |
| 0048DA50 | 77 | no gain | 6 | same blocker as 007A12D0 (real vector = 20-22) |
| 004F0480 | 77 | MATCH | 8 -> 0 | float vec3 ctor from float global (as 00507AC0) |
| 0076E710 | 77 | MATCH | 12 -> 0 | as 00424E30 |
| 0076E760 | 77 | MATCH | 12 -> 0 | as 00424E30 |
| 0086AB30 | 48 | no gain | 18 | VC6 strength-reduces every loop form to `add ecx,8`, orig keeps `[ecx+eax*8]` (sibling 0086AB60 does the same). Struct/int*/int-arith indexing, for/do/break forms, /O1 /Os /Ox /O2 /G5 /G6 all 23-32 |

## Reusable rules (cookbook style)
- **Inline comparator stops loop rotation.** Symptom: orig tests at the top with `jmp` back (`fcomp; test ah,5; jp exit ... jmp top`), ours rotates the loop (duplicated test at the bottom). Fix: compare through an inline functor `Cmp c; while (c(v, *q))` (STL insertion-sort helpers), or `while ((a < b) != 0)`. Fixed 0058D900.
- **A bool temp gives the vptr copy.** Symptom: `mov edi,[esi]; mov eax,edi; call [eax+N]` then `call [edi+M]` for `s->B(s->A(x))`. Fix: `bool r = s->B(s->A(x)) != 0; if (r && ...)`. Fixed 00424E30, 0076E710, 0076E760.
- **Vec3 of a float global.** Symptom: `mov eax,[g]; mov ecx,eax; mov edx,eax` and three stores into a stack struct. The global is a float (`3MA`), not an int. Fix: `V v(g, g, g)` with float fields. Fixed 00507AC0, 004F0480.
- **Real STL containers and helpers again (R01):** std::vector member gives the begin/end reload after empty() and the aligned loop (005E9950, 004728B0); std::bitset<N>::test gives `cmp N; jb` + the "bitset" throw (005BFC90); std::reverse_iterator gives the hidden-pointer return of find_first_of (00680A50).
- **Return value keeps eax live.** Symptom: after `call; test al,al` the code uses ecx/edx where ours uses eax. Fix: the function returns the callee's bool (`bool ok = Get(..); ...; return ok;`). Fixed 006E3720.
- **Reference to the source struct for aliasing order.** Symptom: an int-copy load of a field comes after an earlier float store in orig, before it in ours. Fix: `const V &c = p;` and read through c. 004773D0 18 -> 2.
- **Check the flags line of the draft.** 0086D190 (nop padding, Miles region) was drafted with `// flags: eh`; with the vc6 flags line and a clean rewrite it matched.

## Notes
- keep.py's append to work/ready.txt was lost once (0086D190, probably a race with another worker's append); rerunning keep.py fixed it. Worth checking that ready.txt has every READY file.
- Skips 00820410/00821320: 0x81FED0 (`SKT_Conv`) returns int, but the callers store edx to the second field right after the call. edx still holds the argument, so the original compiler knew the callee leaves edx alone.
