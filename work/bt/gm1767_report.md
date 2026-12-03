# gm1767 report (27 Nov): 30 NEAR game functions, 150-700 B

Result: **19 MATCH (5,872 B)**, all READY via keep.py. 8 improved near misses parked as `_nm`. 3 tried with no gain.

## MATCH
| VA | size | lever that worked |
|---|---|---|
| 007AA920 | 151 | Clean rewrite as STLport `__median(a,b,c,comp)`: the first compare is an inline helper, the other compares go to the out-of-line comparator functor (passed by value, thiscall 0x7AA5A0). |
| 007B6CF0 | 154 | Real `std::vector<cRZString>`, plus `unsigned n = v.size();` cached before the loop. Dropped the volatile. |
| 00676060 | 167 | rb-tree `advance(it,n)`: node-returning inline `Inc(N*)`/`Dec(N*)`, then `while(n--) *it=Inc(*it); else while(n++) *it=Dec(*it);`. An iterator-member form keeps storing through the reference. |
| 0069FC40 | 172 | `unsigned char v = d[c]; if (v) d[c] = (uchar)(int)(v*scale);`. The temp is a byte, not an int. |
| 0086EAF0 | 207 | VC6 flags line + clean rewrite. Argument written as `idx*4 + base + 4` (operand order decides lea base/index). |
| 00806990 | 209 | __partial_sort element has two R members with dtors (+4 and +0x18), not one. Fixed the struct layout and both inline dtors appeared. |
| 00608D20 | 221 | Point/rect sub-structs with inline `Add/Sub/Off` mutators fixed the store/load interleave of the field updates. |
| 004E46B0 | 271 | Destroy helper is `__cdecl (b, e, const Tag&)`. The tag has a user ctor, so there is no byte store and it lands in a dead param slot. Also replaced `operator delete` (WRONG, binds 0x5E5620) with the 0x90CF63 free. |
| 006F6FC0 | 280 | Declaration order of the block-scoped pointer locals: c2, a2, c1, c0, a1, a0. |
| 007EA5B0 | 298 | hash_map iterator declared inside the `for` gives the late `push edi`. |
| 007B9280 | 314 | Real std::string: `s->v = Tmp(b1).s; s->v += b3; s->v += b2; s->v += gstr;` with `Tmp{int; std::string; int}` for the 8 extra frame bytes. The draft read `first` before the ctor. |
| 00607190 | 326 | Three vector `clear()` calls written as inline `erase(b, e) { i = copy(l, e, f, Tag(), 0); [destroy(i, e, Tag())]; e = i; }`. The tag temporaries land in the dead a0 slot. List clear without the volatile. |
| 00562AC0 | 333 | Vector member as `VK{b,e,c}` with inline `empty()` and `K& front()`. Direct compare/deref forms all fail. |
| 00602D00 | 348 | Cur60 sized 0x30 (it was `new 4`). Named local `rm = DAT_00b43ca8` before the key default hoists the ecx load. |
| 005BFAC0 | 351 | Draft fell off the end when s==0. Rewrote with an AutoRef local (ctor AddRef-if-nonnull, dtor Release), a Key ctor/dtor and early returns. That exactly gives the two separate `return false` epilogues. |
| 005CFE20 | 488 | 64-bit count field modelled as `{lo, hi}`: `hi = 0` goes with the zero stores, `lo = cnt` after `b = bb`. Removed the dead functor copies. |
| 0061F5D0 | 495 | STLport `_M_increment` verbatim (`n = n->right` before testing left), as the 1752 rule says. |
| 006AB940 | 522 | Slot packing: the key is a ctor temp inside `count(Key(h,id))` so it dies early and shares a slot with amt. The QI out pointer is declared at the top of the `if (diff)` block so it conflicts with the tot temps. |
| 006A9470 | 565 | f24/f38 return `int` (dword spill, no movzx), `FUN_00695260(int b)` without the volatile, and `t` computed before `s = this-4`. |

## Near misses (`dec/gm1767_<VA>_nm.cpp`)
| VA | before → after | what remains |
|---|---|---|
| 006BCF20 | 10 → 5 lines | Draft read an uninitialised y (fixed). Inner-loop y1 is not cached in eax at loop entry (memory cmp). Tried for/while/do-while/pre-inc/ref/y1-local. |
| 0082CF40 | 11 → 2 | Inline `Alloc` + `AllocCopy(unsigned &n, s, f)` fixed the spills. The final loads of old/n are swapped. |
| 005E9630 | 10 → 5 | Three separate `if (Q58) return false;` give the right false epilogue. The `r = Q14()` path adds `mov bl,al` instead of its own tail epilogue. |
| 0050CE60 | 7 → 14 (pure ebx/ebp swap) | Semantically correct real `std::set<unsigned long>` + for loop. The old best had an uninitialised iterator and no return. mgr and the set header swap registers. |
| 00575750 | 14 → 7 | Key is a temp `Key(t,g,i)` by const& (the draft stored the key after the call). Key stores are scheduled after a push, plus two fstp/fmul placements. |
| 0048E2B0 | 14 → 5 | Construct() became a real ctor with an init list (size 435 → 432). `A78{f78..f84}` and `HM2{fd4; HMap}` sub-structs fixed the lea placement. 5 single push/add-esp scheduling diffs remain. |
| 00540610 | 12 → 2 | Out param used directly; a fresh `char ok` lands in the dead outp slot; empty Tag temp for Assign. The tag temp still lands in c's slot, not the outp slot that ok uses (open "tag at live var slot" pattern). |
| 0070FB70 | 11 → ~8 | Draft wrote through an uninitialised pointer and skipped the fc/f10 stores. Fixed, size 255 now. The `pr = P()` temp gives `xor ecx` + ebx instead of one `xor edx`; row*12 lea and an ecx/edx swap remain. |

## Tried, no gain (best_file unchanged)
- 005D4880: an inline `Ready()` gives the early `lea edi,[ecx-8]`, but this/s then swap esi/edi (16 vs 9). Early-return, `a==0` swap, int r, s local: no gain.
- 00583B10: tail forms (||, !(&&), split ifs, ok flag, nested if) all keep the true epilogue before the false one.
- 00515290: the byte store o[k] is scheduled after the next `fld g; fmul` in the original. const global, RNDM macro, int locals, rect struct: no change.

## Reusable rules (cookbook style)
- **Inline AutoRef local (ctor `if (p) p->AddRef()`, dtor `if (p) p->Release()`) when the null-source return and the later return-false have separate epilogues** (005BFAC0). With the smart pointer, the null path skips Release and gets its own epilogue in source order.
- **Vector `clear()` in game code = inline `erase(begin, end)` with `i = __copy(l, finish, f, Tag(), 0); _Destroy(i, finish, Tag()); finish = i;`** (00607190). Calling the helper directly with (e, e, b) gets the register order wrong. Tag temporaries with a user ctor land in a dead param slot.
- **rb-tree `advance(it, n)` = node-returning inline Inc/Dec** (00676060). `*it = Inc(*it)` keeps the node in a register; iterator-member methods store through the reference every step.
- **`__median` with an inline first compare and out-of-line later compares**: the first compare is a separate inline helper, the rest go to the comparator functor passed by value (thiscall on the param slot) (007AA920).
- **64-bit member assigned from a 32-bit value: split `{lo, hi}` when hi=0 is stored with the other zero stores and lo later** (005CFE20).
- **Slot packing in practice** (006AB940): an address-taken key used only for a lookup should be a ctor temp inside the call (it dies at the end of the full expression). An address-taken out pointer declared at the top of a block conflicts with every temp in that block; move the declaration to change sharing.
- **Struct field groups with inline mutators** (`Pt::Add`, `Rc::Off`, ctor-only sub-structs `A78`, `HM2{x; HMap}`) move `lea ecx` and store/load placement in long init/update sequences (00608D20, 0048E2B0).
- **`for (T::iterator it = ...)` scoping gives late callee-saved pushes** (007EA5B0). A function-scope iterator pushes at the earlier block.
- **Cached `n = v.size()` before a loop whose body calls out** (007B6CF0). Otherwise size() is recomputed every iteration.
- **Spilled dword of a "char" value = the source type is int**: f24/f38 returning int fixed `mov [slot], eax` vs our movzx/byte spill (006A9470).
- Drafts again had real bugs: uninitialised y (006BCF20), uninitialised iterator and no return (0050CE60), falling off the end (005BFAC0), a pointer read before the ctor (007B9280), key stores after the call (00575750), writes through an uninitialised pointer (0070FB70), wrong struct layout (00806990), and the wrong `new` size (00602D00).

## Tooling
work/bt/gm1767_var.py (the gm1752 runner, tolerant of CRLF bases), work/bt/gm1767_sbs.py (side-by-side), work/bt/gm1767_s.sh (compile + full sbs for one VA). Note: grep `^==` as well as the per-VA line. 004E46B0's first keep.py run showed WRONG for an extra `operator delete` binding while the VA itself was MATCH.
