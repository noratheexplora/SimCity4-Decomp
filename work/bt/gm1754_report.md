# gm1754 report (30 NEAR, list work/bt/gm1754_list.tsv)

23 MATCH (5957 B), 3 improved near misses, 4 unchanged.
Diff counts are from my counter (work/bt/gm1754_var.py), which counts every -/+ line including trailing int3 lines, so it reads a little higher than fndb's numbers.

## Matches (dec/gm1754_<VA>_m.cpp, all READY via keep.py)
| VA | size | lever |
|---|---|---|
| 006DFC70 | 170 | R28: real `std::list<T*, A6DC<T*>>` (gm1737 custom allocator) + push_back; the clear at 0x413e60 stays a declared call |
| 005A2400 | 179 | named base pointer `Item *pb = p1->b;` before each indexed call argument (reassigned before the 2nd call) |
| 005E6020 | 184 | transform class: `W_prmw<float>` on the V3 x/y/z fields keeps the identity-matrix immediates in source order |
| 00583CE0 | 185 | same transform class as 5E6020 |
| 0058E3E0 | 186 | same (W_prmw V3 fields) |
| 007012A0 | 186 | argument split: `F0c(3)` takes 1 arg, `g->F4c(lot->F0c(3), (int)(u*ratio))` takes 2 (outer vptr hoisted into ebx) |
| 00618440 | 191 | clean pool getter `new (m) Obj`; Obj = {pad; vector<unsigned long>; vector<int>; hash_set<unsigned long,H616>} + `__forceinline Obj(){}` |
| 00618500 | 191 | same as 618440 (callback renamed per file) |
| 006AE170 | 200 | R28: real std::list member with custom allocator, cached end(), push_back |
| 007BE5D0 | 204 | GetW/GetH take no args; `SetArea(0,0,Get28()->GetW(),Get28()->GetH())` has 4 args |
| 004C8F20 | 206 | `x = Min_(Max_(x,0),mx)` with reference-returning templates (Max `a<b?b:a`, Min `a<b?a:b`), result assigned back to the params |
| 005DB3C0 | 208 | R28: real `std::list<u32, custom alloc>::push_back` |
| 00470BC0 | 224 | W_prmw V3 fields + identity order r1x,r2x,r0x,r0y,r2y,r1y,r0z,r1z,r2z |
| 005A20C0 | 227 | named base pointer per call (as 5A2400) |
| 00536560 | 235 | shared transform class embedded after two V3s |
| 006358C0 | 235 | `if (src->num == 0) return;` before the insert loop (an if-block tail-duplicated the epilogue around the hash_set dtor's free) |
| 00509290 | 264 | V3 with a user `operator=` (element-wise) + `lpos = pos; ldir = dir;` |
| 0062A480 | 311 | real ctor; vector<unsigned long>/vector<int> pairs before the hash tables; hash model {char; std::vector<void*>; int n} with `n(0)` + InitBuckets(100); cRZString model {vt; std::string}; fc8/fcc in the init list |
| 00475950 | 326 | ternary args `Init(m > 1 ? m-1 : 12, 1, m > 1 ? y : y-1)` (else block placed at the end of the function) |
| 0082E740 | 342 | `for (it = begin(), end = end(); ...)`: begin declared before end |
| 00607920 | 420 | real `std::vector<E12>/<E8>::clear()`; crew copy loop `++f; ++r` order (the `Rel *&` ref form for m18 must stay) |
| 004805B0 | 447 | gm1718_00486930 model: Tmp7 temps through Push_004522F0 (dtor without a vptr store), Tmp7N for MsgBox (dtor with one), vector<cRZString> |
| 00535970 | 636 | two transform types: a = W_prmw V3 + identity r1x,r2x,r0x,r0y,r1y,r2y,r0z,r1z,r2z; b = plain-float V3 rows with identity stores through `W_prmw<float>&` (Wf cast) in order r0x,r1x,r2x,r1y,r0y,r2y,r2z,r0z,r1z |

## Near misses
- 00747720 StartFlood (dec/gm1754_00747720_nm.cpp): this is a MATCH in-file (8 -> 0 diff lines) with index `i = w*y + x0; i++`. It needs FUN_00744de0's body in the same TU, because ecx is preserved across the call. 744DE0 is TAKEN by src/M28_00744DE0.cpp, so the integrator should merge StartFlood into that file.
- 00565480 PlayerDrive65 ctor (dec/gm1754_00565480_nm.cpp): 12 -> 6. W_prmw<float> on f6c/f70 fixes the 1.0f store order. Remaining: `add esp,4` (cleanup after the list's operator new) is scheduled earlier than in the original.
- 007BD200 GoToAlbum (dec/gm1754_007BD200_nm.cpp): clean rewrite. The best draft passed an uninitialised pointer to Convert. Two instructions remain: the idx stack slot. The original reuses the dead `create` slot [esp+0x44]; ours takes `name` (0x3c) when idx is block-scoped, otherwise `id` (0x40).

## Unchanged (tried, recorded in fndb)
- 00583C10: S583_A as unsigned, float or W_prmw, with chained/Set/ctor/Init forms. The float W_prmw ctor reproduces the `mov edx,ecx` copy but swaps p/t (edi/ebx).
- 00472790: clean rewrites with real or custom vector and early returns. The original's n==0 path skips the vec dtor and pushes edi late; ours merges that path into the dtor path.
- 006BA470: the prmb draft swaps a1/a2 (in the original, t.a=a1 is at +0xc and t.b=a2 at +0xd). With the correct semantics the original still loads a2 before `push ebx`, and I could not reproduce that.
- 006F9BF0: the call order is f34(&list) -> f30() -> f38(). The nested call fixes the order but the vptr registers are phase-shifted.

## Reusable rules
1. **Outer vptr hoisted into a callee-saved register before an inner vcall means the value pushed just before the inner call belongs to the outer call.** The inner vcall takes fewer args (often none). Fixed 007BE5D0 and 007012A0.
2. **Transform/matrix ctor family (V3 filled from a float global, 3x3 identity, scale 1.0):** put W_prmw<float> on the V3 fields and write the identity in the order the original stores it. When the same inline is scheduled differently in two members, use two types (plain floats + stores through `W_prmw<float>&`). Fixed 5E6020, 583CE0, 58E3E0, 470BC0, 536560, 535970.
3. **Indexed vector argument `&v->b[g.b[k]]` with wrong register order:** use a named `T *pb = v->b;`, reassigned before each call. Fixed 5A2400, 5A20C0.
4. **lea of a hashtable/container `this` scheduled wrong inside zero-store runs:** model the preceding zeroed fields as real std::vectors (mixed element types) and the hashtable as {char; std::vector<void*>; n}. Fixed 618440, 618500, 62A480.
5. **Inline dtor free plus an epilogue that is tail-duplicated or not, depending on the if-shape:** try an early `return` instead of an if-block. Fixed 6358C0.
6. **3-field copies with interleaved load/store pairs:** a struct with a user operator=. Fixed 509290.
7. **A clamp through stack temporaries** (`lea ecx,&zero; jl; lea ecx,&x; cmp [ecx],..`): use reference-returning Min/Max templates; their compare direction must match (`a<b?a:b`). Fixed 4C8F20.

## Notes
- work/ready.txt got dec/gm1754_00618440_m.cpp twice: I re-ran keep.py after renaming the callback symbol.
- Variant files are work/bt/gm1754_v*.cpp and work/bt/gm1754_v_*.cpp; the runner is work/bt/gm1754_var.py.
