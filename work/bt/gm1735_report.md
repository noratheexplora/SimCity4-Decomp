# gm1735 report: 30 NEAR sched/order functions (work/bt/gm1735_list.tsv)

Result: 23 of 30 MATCH, all READY via tools/keep.py (dec/gm1735_<VA>_m.cpp, 23 lines in work/ready.txt). 1 improved near miss (_nm). 6 no gain.
Variant runner: work/bt/gm1735_var.sh plus work/bt/gm1735_mk.py (base file + old/new replacement blocks), both going through tools/dec.sh. Diff counts are fndb strict lines (dec.sh +/- counts in brackets where they differ).

| VA | size | status | before -> after | lever / what remains |
|---|---|---|---|---|
| 00756980 | 108 | MATCH | 2 -> 0 | real dtor `~S()`: vptr stores + `if (f18) M()` in the body, members `RP a[4]` / `HP h88` with inline `if (p) p->Release()` dtors, base sub-object B4 with declared dtor (tail jmp) |
| 004B0990 | 109 | MATCH | 6 -> 0 | real `std::hash_map<unsigned, Val>` find + **`unsigned char` loop index** over the 4 entries (an `int` index unrolls 4x; a pointer loop puts the IV at the entry start instead of +0x14) |
| 004E1BB0 | 110 | MATCH | 2 -> 0 | real `std::list<Bank*>` member, `banks.push_back(b)` |
| 00778130 | 110 | MATCH | 6 -> 0 | real new-expression: `new (tag) T` with an inline tag `operator new` calling FUN_005e55e0 and an inline raw-store ctor, so the null path goes to the end |
| 0064A270 | 111 | MATCH | 2 -> 0 | clean thiscall rewrite (the draft was fastcall + volatile); vec3 with inline `Set(const float &a) { x = a; y = a; z = a; }` |
| 0075D540 | 111 | MATCH | 2 -> 0 | `if (a <= K || !b->m(i)) return false; ... return d >= 0 && d < 2.0f;` |
| 00777FF0 | 111 | MATCH | 4 -> 0 | as 00778130 (int return) |
| 007780C0 | 111 | MATCH | 4 -> 0 | as 00778130 |
| 004C5200 | 113 | MATCH | 2 -> 0 | the virtual at +0x90 returns a non-POD 4-byte struct by value (`struct F { float v; F() {} }`), so the hidden return slot is the dead `bool c` param: `float s = D->V90().v;` |
| 00605A40 | 114 | MATCH | 2 -> 0 | real `std::list<cISC4NetworkOccupant*>` member, `t->l.clear()` |
| 00755F30 | 114 | MATCH | 2 -> 0 | `G229D_Rect::Union_004665C0` is a thiscall on the rect: `rect.Union(&rect, &r)` |
| 00756000 | 114 | MATCH | 2 -> 0 | as 00755F30 |
| 0086D6E0 | 115 | MATCH | 2 -> 0 | VC6 flags line (nop padding) + clean while loop |
| 006E0B80 | 116 | MATCH | 4 -> 0 | `new (tag) cRZMessage2Standard` (declared ctor) + `if (m) m->AddRef()`. The tag operator new calls operator_new_00812AA0, because a plain `new` binds 0x5E55E0 (WRONG) |
| 0058A4C0 | 118 | MATCH | 2 -> 0 | real `std::__copy<E*,E*,int>` (random access) + @place, E = `{std::string s; struct {int a, b;} p;}`. The 8-byte sub-struct gives the +0xc dual-pointer IV; two plain ints do not |
| 006183C0 | 119 | MATCH | 2 -> 0 | real `std::hash_set<unsigned long>` member copy-constructed in the init list |
| 005FEC20 | 120 | MATCH | 2 -> 0 | clean rewrite of the volatile draft. The 4th arg of 0x5FE940 is an **empty comparator passed by value**: an uninitialised named local `Cmp c;` pushes the dead slot of `k`, which is the original's second `mov eax,[esp+0xc]`. Tail: `P *q = p; return q && q->Get()->Has(k);` |
| 0051BFB0 | 122 | MATCH | 2 -> 0 | real `std::list` + `std::find`; `L_83F0 : std::list<P_83F0*>` declares the out-of-line `push_back`; param copy `P *q = q0;` (push_back(q0) takes the slot); named `int p = pc;` |
| 0042F950 | 124 | MATCH | 4 -> 0 | real dtor: string-like member `{vt; Buf}` and vector-like member with inline dtors (loop with cached `last`), base `cSC4Advice` dtor as tail jmp |
| 004C55A0 | 124 | MATCH | 2 -> 0 | bool types: `bool Get_009afebc(...)`, `virtual void SetH(bool)` (the vptr then loads into edi before the cdecl call) |
| 0058A5B0 | 125 | MATCH | 2 -> 0 | real `std::__copy` over `{int; std::string; int; int}` + @place |
| 004D7E50 | 126 | MATCH | 2 -> 0 | ctor of a struct derived from the real `std::_String_base<char>` (`: _String_base(a, n + 1)` inlines `_M_allocate_block`) + hand fill loop under `if (n > 0)`. The real `basic_string(n, c, a)` is 125 B (no n>0 test) |
| 0059F980 | 126 | MATCH | 2 -> 0 | map operator[]: compare through an inline `Cmp(char*, char*, char*, char*)` wrapper. Its by-value params load all four args before the pushes (the 4th into ebp) |
| 00756080 | 108 | NM | 4 -> 2 | Union as thiscall fixed the call. The f3d store still comes after the f3c load + push esi. Tried: bool, raw offsets, sub-struct, char array, early return, inline Inval(const Rect*) / Set(NULL), Rect ctor |
| 0073CF40 | 108 | no gain | 2 | real `__uninitialized_copy` (POD gives rep movs, 48 B). Elements with a non-trivial member copy ctor give 108 B with the dual IV, but the base lands at +0xc or +0x20, not +0x18 (~20 layouts tried) |
| 005C0E30 | 113 | no gain | 2 | `r = true` after `c->v4()` drops the `mov esi,eax` copy (7). bool/int v4 returns, int r, c local, d->a re-reads all worse |
| 007B3030 | 117 | no gain | 2 | fild/vptr-load order. Single expression, `const int &`, {x,y} struct, double/float temps, late s, inline Sub wrappers all 2-10 |
| 0079B6B0 | 119 | no gain | 2 | `add esp,8` placement. Body assigns, POD 3/5-pointer struct for the vector, P sub-struct all 2 |
| 005ED9D0 | 125 | no gain | 4 | `st = 0` before the base call fixes the store order, but push ebx / mov ecx,esi stays swapped (virtual base fn, int param, base pointer, inline Super wrapper: 6) |
| 00700490 | 125 | no gain | 2 | link stores vs push order. Statement reorder, inline ctors, real std::list with a custom allocator (adds a `p = 0` store) all 4-15 |

No function was skipped as LTCG-like.

## Reusable rules (cookbook style)

- **A narrow loop index stops unrolling.** Symptom: the original keeps a counted loop (`mov edi,4 ... dec edi; jne`) with an induction pointer into the middle of the element, and ours unrolls the fixed-count loop. Fix: `for (unsigned char i = 0; i < 4; i++)` (or `short`). Fixed 004B0990.
- **The real new-expression puts the null path at the end.** Symptom: `test esi,esi; je <end>` after the allocation, and at the end `xor esi,esi; jmp back`. Fix: `T *o = new (tag) T;` with an inline ctor and an inline placement-tag `operator new(size_t, Tag)` that calls the real allocator (FUN_005e55e0, or operator_new_00812AA0 for 0x9133DA). Then `if (o) o->AddRef();`. A plain `new` binds to 0x5E55E0 only. Fixed 00778130, 00777FF0, 007780C0, 006E0B80.
- **An uninitialised empty functor passed by value pushes a live param's slot.** Symptom: a by-value arg pushed from a param slot that was already loaded into a callee-saved register (it looks like a reload of the param). Fix: `Cmp c; f(..., c, ...)` with an empty struct, uninitialised and named. `Cmp()` emits a byte store. Fixed 005FEC20. This may also fit gm1727's open "empty tag temporaries at a live variable's slot" pattern.
- **An inline wrapper with by-value params loads all args before the pushes.** Symptom: four arg loads (eax/ecx/edx plus a callee-saved register) all come before the pushes, and ours reuses eax between pushes. Fix: call through `inline int Cmp(char *a, char *b, char *c, char *d) { return f(a, b, c, d); }`. Fixed 0059F980.
- **A sub-struct sets the dual-IV base in STL copy loops.** In `std::__copy` / `__uninitialized_copy` instantiations, cl's second induction pointer sits at the start of a struct-typed member: `{std::string; struct {int,int};}` gives +0xc, while plain ints give a different base. Fixed 0058A4C0 (0058A5B0 matched with plain ints, base at the string).
- **Destructors from member dtors, not hand code** (C5 extension). Hand-written release loops and frees hoist loads above the vptr stores. Members with inline dtors (RefPtr arrays, buffer holders, vector-like with a cached-end loop) give the exact order, and the base dtor becomes the tail jmp. Fixed 00756980, 0042F950.
- **A thiscall on the destination rect.** `Union_004665C0(&rect, &r)` is `?Union@G229D_Rect@@QAEXPBU1@0@Z`, so ecx = rect. Calling it as `rect.Union(&rect, &r)` fixes the lea/push order. Fixed 00755F30 and 00756000 (00756080 partly).
- **The vptr load before a cdecl argument call comes from bool types.** `l->SetH(Get(w, id))` loads l's vptr into edi before the call when Get returns bool and SetH takes bool. Fixed 004C55A0.
- **An inline vec3 `Set(const float &a)`** keeps a global reloaded per store (aliasing) and the third store in place. Fixed 0064A270.
- **A derived `_String_base` ctor** gives the game's string fill ctor, which has an `n > 0` test that this STLport lacks. Fixed 004D7E50.
- Re-confirmed: real STL containers (list push_back / clear / find, hash_map find, hash_set copy), the VC6 flags line on nop-padded 0x86xxxx code (0086D6E0), and the bool-expression last return (0075D540).

## Notes for the integrator

- 0042F950 declares the base dtor as non-virtual `??1cSC4Advice@@QAE@XZ`, but the original symbol is `??1cSC4Advice@@UAE@XZ`, so it needs an alias. 004C5200, 004C55A0, 005FEC20 and 0059F980 call helpers under my names (bound by address; `// 0x` comments where added).
- 006183C0 calls `hash_set<unsigned long>::_M_copy_from` (0x6165B0) and 004B0990 inlines hash_map find. 0058A4C0 and 0058A5B0 call string `_M_assign_dispatch` (0x408A70). check.py masks those calls.
- check.py failed once with a missing ep1/place/src/GM187_00624150_M.map (a concurrent integration). A re-run was fine.
- Working files dec/gm1735_<VA>.cpp (copies of best files or my last attempt) are left in place. The outputs are the _m/_nm files.
