# gm1787 report (30 NEAR functions, 26-28 diff lines, 29 Nov)

## MATCH (12 functions, 4136 B; all READY via keep.py)
| VA | size | lever |
|---|---|---|
| 005FFD80 | 217 | clean rewrite: real `std::vector<__int64>` (a trivial 8-byte element gives the `cmp ecx,ecx`/memmove clear()); `capacity()`; `VC(*v).swap(*v)` with declared copy ctor 0x463740 and Resize 0x463300 |
| 006B0DA0 | 232 | STLport lower_bound branch form `if (!(x->key < k)) { y = x; x = x->left; } else x = x->right;` |
| 00517060 | 233 | clean rewrite (draft order wrong) + real std::list iterators; vslot 103 (draft was 104) |
| 004D7820 | 289 | cRZAutoRefCount r/o + raw v; named local `int k = f28` for the first call argument |
| 0041A3B0 | 305 | typed rewrite; draft pushed a bogus argument to 0x4B7D70 and had wrong vslots |
| 005E10B0 | 306 | typed rewrite; pointer local `V *v = &v4c` for Resize/size/[i] |
| 006AFDA0 | 320 | clean typed rewrite (draft was junk) |
| 004CAAE0 | 332 | `m98 = f58(7) ? 2 : 1` (gives xor/test/setne/inc) |
| 0072FCA0 | 362 | list ctor/dtor inline in Ls; Notify moved after the loop (the draft called it before) |
| 00659500 | 442 | same Ls model + real `std::list<Qa*, A>` push_back with inline allocate; `Two(int,int)` (a bool param pushed 1) |
| 00506F50 | 464 | the vec3 from a float global is `float v[3]` with separate stores, plus a typed float vcall (the draft used int) |
| 006CABB0 | 634 | removed the draft's dead code/gotos; `needs` is a fresh local, not the char param (it lives in lot's slot); `cnt++` in place, with no n local (fixes ebx/ebp); `int k = *w->s73(); if (k == 4) F(lot, k)` |

## Near misses (dec/gm1787_<VA>_nm.cpp)
| VA | before -> after | what remains |
|---|---|---|
| 006C26D0 | 27 -> 10 raw | the 16-bit SetOld param gives `movzx cx,bl`; the original has `movzx ecx,bl` while keeping a byte local in bl (int param widens once into ebp) |
| 005F3270 | 27 -> 16 raw | draft bug: y2 clamp after the loop. Left: the dead o slot gets `any` instead of y2, and the push_back value is reloaded |
| 00671CC0 | 28 -> 14 raw (size =) | _M_copy: only the empty RangeInit tag slot (the original puts it in p's live param slot) |
| 00714AA0 | 28 -> 4 sbs | decl order fixed; `xor ebp,ebp; mov bp,[ecx]` zero-extend idiom vs movzx |
| 006C4630 | 25 -> 19 sbs | clean rewrite; result/bool register split |
| 00516850 | 27 -> 6 raw (size =) | W_prmw<float> f14 + AutoRef; one fmul scheduled early |
| 004C0430 | 27 -> ~10 sbs (size =) | real ctor form; the draft's allocator was __stdcall (it is cdecl); dead base vptr store at +0x28 is still dropped |
| 004DC460 | 26 -> 613/611 B | clean rewrite; this/h/temp register rotation and zero-loop IV |
| 00591730 | 26 -> 620/629 B | clean rewrite (draft had uninitialised `ent` and a precedence bug `(f>>1)&1==0`); only the t=3..15 branch differs |
| 007E9460 | 26 -> 621/636 B | clean rewrite; ebp zero register after the loops; break-path layout |
| 0059FA50 | 26 -> 5 sbs (size =) | removed volatile; only temp regs in the end()-hint path |

## Not improved / skipped
- 00561910: clean rewrite matches the size (282 B) but sbs got worse (28 vs 19). Kept the draft. It is likely a real std::deque<Ent8>.
- 004B4710: the draft's volatile holds the frame. Every volatile-free form is about 62 sbs. The shift field is a byte.
- 0052FF60: the body is identical; only the epilogue layout differs (case 1's duplicated epilogue).
- 007153C0: clean rewrite was worse (37 vs 18 sbs); likely a real std::map.
- 00800860: the draft needs volatile n/data; a full rewrite is still owed.
- 007C7070, 005140A0: not attempted (time). Both are recorded in fndb.

## Reusable rules (cookbook style)
1. **`cmp ecx,ecx; je` before a memmove in clear() = real STLport `erase(begin,end)` on a trivially copyable element.** A user struct of two ints gets an element copy loop. `__int64` (or another builtin) gives `__copy_trivial`. (005FFD80)
2. **A char param whose slot is not written while another param's slot holds the flag:** the flag is a fresh local placed in a dead param slot, not the param itself (006CABB0).
3. **Register swap between `this` and a pointer local:** remove a separate `n = cnt + 1` temp and increment the existing variable. This changes the weights enough (006CABB0). A named local for a call argument read from a field fixed 004D7820.
4. **Return value `x ? 2 : 1` vs `(x != 0) + 1`:** the ternary gives `xor/test/setne/inc` (004CAAE0).
5. **Multi-base ctor with vptr overrides:** an intermediate `X : B0, B28 { X(): B28(..) { vptrs } }` puts the override stores early. Members with ctors (`V3f(const float&...)` for int-register copies of a float global, `P2(lo,hi)` for 64-bit pairs) get the order right. A dead base vptr store is still dropped (004C0430).
6. **Bitfield bit test via `shr; test cl,1`:** use an inline bool getter on a bitfield (00591730, confirming RULES).
7. **A two-iteration struct-copy loop that cl unrolls:** an `unsigned char` index keeps the loop (004DC460). Give the element a user operator= for member-wise moves instead of rep movsd.
8. Drafts had real semantic bugs in about 15 of 30:
   - wrong vslots (00517060, 0041A3B0, 006C26D0, 00516850, 004DC460);
   - an extra pushed argument (0041A3B0);
   - a wrong callee convention (004C0430: __stdcall allocator);
   - a statement after a loop (005F3270 y2 clamp; 0072FCA0 Notify);
   - an uninitialised read and a precedence bug (00591730);
   - a bool vs int param (00659500);
   - int vs float vec (00506F50);
   - dead code after a goto (006CABB0).
9. **Side-by-side star counts hide vcall-slot differences.** Three slot bugs here only showed in the raw dec.sh diff.

## Tools (mine)
work/bt/gm1787_{dis.py,sbs.py,show.sh,s.sh,k.sh,g.sh,dl.sh} are copies of gm1782's. gm1787_rep.py replaces text from files.
