# gm1751 report: 30 NEAR game functions (work/bt/gm1751_list.tsv)

Result: **21 MATCH** (all READY via keep.py and listed in work/ready.txt), 7 improved or semantics-fixed near misses parked as _nm, 2 left as they were (no gain). Every lever is recorded in fndb. Diff counts are the -/+ lines from my own work/bt/gm1751_var.sh, which can differ from the list's diff_lines column.

## MATCH (dec/gm1751_<VA>_m.cpp)
| VA | size | lever |
|---|---|---|
| 0042FD30 | 135 | Rewrote the junk draft (volatile, made-up B2 base). The member at 0x14 is a real cRZString and its operator= comes from the header. P gets a vptr, and P's fields are copied explicitly (an implicit P::operator= stays out of line). |
| 00445E80 | 134 | Clean rewrite. The draft read the floats as ints (fild). |
| 00472AB0 | 122 | Clean rewrite. Thiscall vcall on `(Own*)((char*)this-4)`; float constant 1.0. |
| 004765C0 | 134 | Clean rewrite. Cached end values in locals, the x node kept in a register, iterators passed by value with a user copy ctor, and a fresh iterator built from x for the Er() call. |
| 004A4AD0 | 121 | Real STLport `hash_map<G257K2,int,G257H4A4>::_M_insert` (anchor `m[k]` plus @place). Same key/hash as the integrated resize at 0x4A4830. |
| 004F1F90 | 133 | if / else-if chain into one result variable. The constant is **-0.001f** (UNPLACED showed it; the draft had +0.001f). |
| 004F2230 | 132 | Clean rewrite. A push inside a branch = `if (!on) Cmd(..0..) else Cmd(..v..)` (two calls that get tail-merged); the ternary form gives cmov-like code. |
| 0058E1D0 | 129 | The value struct passed by value needs a user copy ctor (it is built in place). |
| 005D0C60 | 127 | An **empty real destructor**: bases X, E(+8), C(+0x3c), inline Ref members, an inline vector-like member, out-of-line member dtors. cl produced the null-tested base dtor calls and the tail jmp itself. |
| 005D7D50 | 122 | Override of a 2nd-base virtual (bases B0,B1,B2). Passing `this` to B1*/B2* parameters gives the `neg/sbb/and` null-checked casts. Volatile removed. |
| 005FE9E0 | 131 | The .c draft rewritten in C++ after GM1270_00540820: X : novtable A, B(B1, cRZVariant) with an inline dtor, cGZPersistResourceImpl; Del = explicit ~X plus the page free-list delete (0x40000036). |
| 00615730 | 123 | Hand-written vector copy ctor: base ctor (n, alloc) plus an `_STLP_alloc_proxy`-like member with a user ctor `c(a, 0)`, and a count-loop copy. The real `vector<ushort, PA>` gives different code. |
| 00642150 | 127 | `std::list<Obj>::push_back(tmp)`, where Obj = {int; std::vector<char>; int} with inline ctors/dtor (the vector member makes the zero stores schedule into the pushes). |
| 00680AA0 | 123 | Real `std::string::find_last_of(const char*, pos, n)` anchor plus @place. **It also places `__find_first_of<reverse_iterator>` at 0x680A50 (66 B, PLACE line).** |
| 006F7FF0 | 122 | Clean rewrite. `__stdcall` with 4 args; the vcall returns unsigned short. |
| 006FD070 | 124 | `out->clear()` first, `end()` cached in a local, a plain for loop. |
| 0072AAC0 | 128 | Clean rewrite with typed float vcall arguments (the draft pushed doubles). |
| 0078D720 | 125 | A single loop `for(;;){ Q q; fill; c->Visit(..,&q); c=q.r; if(!c) break; found=c; }`. |
| 00812190 | 122 | A real new-expression: class operator new (0x9133DA) plus the ctor declaration, object size 0x2c (null path last), no eh flag, volatile removed. |
| 008283C0 | 132 | Clean rewrite. src and srcStride are fields of a struct passed by value, so cl copies src into a fresh local instead of reusing the parameter slot. |
| 00862390 | 135 | The draft was the 24-bit sibling. This one uses 16-bit pixels (`unsigned short` row/s, plain compare). |

## Near misses
| VA | file | before -> after | what remains |
|---|---|---|---|
| 008656C0 | _nm | 8 -> 1 real line (vc6 flags) | The first loop test is `cmp [edi+ecx]`; ours is `[ecx+edi]`. Operand order, int/short* types and while/for all give the same code. |
| 005F2670 | _nm | 17 -> 14 | float z plus a local `float v[3]` reproduces the dead v[2] store. Still left: the x/z/y store interleave against the flag-byte ops. |
| 00743460 | _nm | draft 12 (wrong code) -> 14 | The draft clamped x1 before assigning it. With semantics fixed, what remains is the x1/y1 inc+store schedule and the y-pair registers. The reuse-variable max (`x=p->x; else x=x2`) fixes the x half only. |
| 0082AEA0 | _nm | 8 (wrong code) -> 8 | The draft lacked AddRef in case 1. cl tail-merges the identical case 1 / 0x20732180 bodies, which the original keeps apart (eax vs edx). |
| 0047FA00 | _nm | 24 -> 19 | A user ctor on Tag47 removes the tag byte store. The original keeps t.b in esi across the assign call and reuses it in the inline dtor. const t and std::string members change nothing. |
| 005C2010 | _nm | 15 -> 14 | The draft's `buf[n]=0` sat after the return (dead). What remains is an eax/edx swap on the first vcall. |
| 007943B0 | none | 8 | An eax/edx swap (vptr/lea) on the Get vcall. bool/void* params, a Rect struct ref, an inline accessor, a const method and named locals all change nothing. |
| 0049CF90 | none | 8 | The bool block (`mov ecx,1`) is stored after the zero group; the original stores it before. An init-list ctor, a bool sub-struct, uchar, plain int and unsigned all change nothing. |
| 006E9BD0 | none | draft 17 | Without the cached end (the original reloads h every iteration) the size is right at 134 B, but this and i swap esi and edi (20 lines). A local t, inline HasNext/Advance and a reversed compare did not fix it. |

No function was skipped as a RULES "Skip" case.

## Reusable rules (cookbook style)
- **An empty user dtor reproduces "member dtors + null-tested base dtor calls + tail jmp".** Declare the real bases (with their offsets) and the members with inline dtors (Ref release, vector free) or out-of-line dtors, and write `~S(){}`. Fixed 005D0C60. The draft wrote it as a function with casts, which cl optimised away.
- **Two pointer params where the original copies one into a fresh `push ecx` local** (and does not reuse the param slot) = those params are fields of a struct passed by value. Fixed 008283C0.
- **`neg/sbb/and esi` pointer arguments inside a method = an override of a secondary base's virtual**, passing `this` to parameters typed as other bases. Fixed 005D7D50.
- **Vector copy ctor shape**: `VB(o.size(), o.get_allocator())` with a base ctor `s(0), e(0), c(a, 0)`, where c is a proxy struct with a user ctor (alloc + data). That puts the size computation before the zero stores. Fixed 00615730.
- **A push inside a branch before a vcall** (`jne; push 0; jmp; mov eax,[..]; push eax`) = two calls in if/else that cl tail-merges. The branch order follows the source: `if (!flag) f(0) else f(v)`. Fixed 004F2230.
- **Read every float constant from the binary** (gm1744_rd.py). 004F1F90's draft had +0.001f where the binary has -0.001f, and only UNPLACED showed it once the code matched.
- **STLport find_last_of / hash_map _M_insert drafts**: anchor a real STL call and @place it. The real code also brings out the helper COMDAT (`__find_first_of` at 0x680A50). Fixed 00680AA0 and 004A4AD0.
- **Iterator arguments built in place** (`push ecx; mov edx,esp; mov [edx],eax`): the iterator struct has a user copy ctor. If one value has to stay in a register, build a fresh iterator from the raw node right before the call. Fixed 004765C0.

## Notes for the integrator
- dec/gm1751_00680AA0_m.cpp also places 0x680A50 (`__find_first_of<reverse_iterator<const char*>,...>`, 66 B) automatically.
- dec/gm1751_0042FD30_m.cpp includes cRZString.h. The check printed no vtable PLACE line.
- dec/gm1751_005FE9E0_m.cpp declares `class cRZVariant` and `class cGZPersistResourceImpl` with virtual dtors only. They bind to 0x915EB5 and 0x97538E by name.
- All compiles went through tools/dec.sh. var.py was not used; I wrote my own scripts work/bt/gm1751_try.sh, gm1751_var.sh and gm1751_fd.sh. I wrote only dec/gm1751_* and work/bt/gm1751_* files. Working sources (dec/gm1751_<VA><letter>.cpp) are left next to the _m files.
