# gm1772 report (30 NEAR, 150-700 B, 28 Nov)

16 MATCH (4687 B), 7 improved near misses, 7 unchanged or not improved.

## MATCH (dec/gm1772_<VA>_m.cpp, READY via keep.py)
| VA | size | lever |
|---|---|---|
| 0058F230 | 169 | real STLport `hash_map<K8,ulong,H,E>::insert_unique_noresize` (explicit instantiation + @place) |
| 007BED10 | 189 | clean rewrite: thiscall `curve.Eval(x)` on member +0xf8 (the draft dropped the `lea ecx`), sub-object vcalls |
| 007BF3C0 | 203 | same model as 7BED10, plus `Step(0.01f)` thiscall |
| 00718C40 | 214 | real `std::list` push_back loops with cached end(); clear() via derived-struct call to the game copy 0x6FCBD0 |
| 00611890 | 214 | real `hashtable<pair<const ulong,V16>,...>::insert_equal_noresize` + @place (written out as hashtable, because hash_multimap::_Ht is private) |
| 00439890 | 225 | clean rewrite (h=0 init, a single q=0, no volatile); `bool ret` declared first fixed slot packing |
| 00714460 | 242 | real `std::list<I*,GAl>` whose allocator does the lazy-global allocate inline; clear via derived 0x413E60 |
| 005D74D0 | 251 | fixed uninitialised dx; `b[0]-a[0]` written inline (a CSE temp, not a named local) gives the original slot order |
| 007FCFB0 | 264 | `signed char dir` (draft had "signed bool"); `t = dt*speed` temp; `float a = (float)fabs(pos)` with 1.0f/2.0f compares (dword constants) |
| 0069FD70 | 274 | explicit `x += cell` accumulator declared before the outer loop (instead of i*cell) |
| 006BFD20 | 281 | clean rewrite from asm (draft read unaff_EBP and used a DAT address); `if (y->L() <= x->L())` (cl evaluates x first) |
| 00581D80 | 289 | inline bool getters for bitfield reads (`shr; test bl,cl`) |
| 00607AD0 | 338 | clean rewrite; `SendA(Occ *const &)` helper for the dead-slot spill; next/flag in a nested block that ends before Send (bool ok split) |
| 006A80A0 | 391 | real `std::sort_heap<int*,Cmp>`, where Cmp holds a `std::set<dummy K>` by value; with int/long/unsigned keys _M_erase binds WRONG |
| 0054CF60 | 483 | Xf54 ctor stores in the original order (column-major m, s before t, bools last); holder->m loaded into a local before the Xf54 |
| 007724C0 | 660 | fixed wrong field (`area.y1` at +0x70, the draft wrote x1); inline `Min(a,b){return a<b?a:b;}` by const& |

## Near misses (dec/gm1772_<VA>_nm.cpp)
Counts are dec.sh +/- lines.
- 0063E400 (16->15): real STLport hash_map<unsigned,T63>::operator[] + @place. 6 sbs lines remain: the original keeps temp.b.b in ebp (xor ebp,ebp) across the copy-ctor calls.
- 006FD0F0 (13->12): slots of f1 (0x28) and k2 (0x24) are swapped. Declaration order, a float Mark param and a block-scoped f1 had no effect.
- 00687CA0 (16->14): free 0x5E5620 is cdecl (the draft had stdcall). Modelled as a second-base override. Left: the original tail-merges the branch-1 failure into the else branch's Done after `pop ebx`.
- 008101B0 (16->14, 4 sbs lines): member rewrite with a real virtual base at +0xd8. The original null-checks `this` before the vbase conversion; I found no source form that emits that check.
- 00525130 (16->4): fixed an uninitialised pointer (`who = a.p` copied out of a block-scoped ARA). Only the `a.p = 0` store sits before `push 0x80` (after it in the original).
- 005348C0 (19->16): one `th > alt` compare after the if/else (the draft compared in each branch), plus a `g = (alt = Get())*K` temp. Left: ebx/ebp swap between &pos and terrain; size 488 vs 484.
- 00812BA0 (draft 14 with volatile/W_addr hacks -> 18 clean): len reloads and memmove argument registers differ.

## Not improved (draft kept or no nm)
- 006638F0 (16): map<cRZString,int>::operator[] shape. The Ins result temp gets its own slot, not the key param slot.
- 0046F120 (16): the z7 zero block uses a fresh `xor edx,edx`. Float fields, memset, loops and a local zero all fail.
- 005A24C0 (16): tag temporaries + inline range ctor fix the zero stores, but ecx/edx are swapped everywhere (22). Attempt kept in work/bt/gm1772_005A24C0_try.cpp.
- 00606250 (14, draft uses volatile): the clean rewrite is in work/bt/gm1772_00606250_try.cpp. The original keeps `bool r` in memory and re-reads it at every return. The V3 init looks like a V(G,G,G) ctor.
- 0054FC30 (21): now a single return (the draft duplicated it). Left: the original keeps best and t in memory and dir in ebp.
- 00755560 (15): an int x0 and per-row locals did not help.
- 0042A200 (16): not attempted in depth (out of time).

## Reusable rules (cookbook style)
1. **STLport member functions as whole functions.** `insert_unique_noresize`, `insert_equal_noresize`, `hash_map::operator[]` and `sort_heap` all matched or got close as explicit instantiations + @place (0058F230, 00611890, 006A80A0, 0063E400). When the container's `_Ht` typedef is private, instantiate `std::hashtable<pair<const K,V>,K,hash<K>,_Select1st<..>,equal_to<K>,allocator<..>>` directly.
2. **Comparator functors that hold containers** (006A80A0): a sort_heap that copies a std::set twice per iteration is `sort_heap<It, Cmp>` with Cmp owning the set. Use a dummy key struct when int/long/unsigned bind _M_erase to another copy.
3. **Out-of-line container calls in otherwise-inline code**: real std::list with `static_cast<Derived&>(l).Clear_ADDR()` keeps clear() as a call (00718C40, 00714460).
4. **Lazy-global allocator** (00714460): put the `if (!g) { fetch service }` sequence inside the custom allocator's `allocate()` for a real std::list. This fixed the R28 late pushes.
5. **A CSE temp vs a named local** (005D74D0): a repeated subexpression stored to a param slot is cl's own temp. Writing it as a named local changes the slot order; write it inline twice.
6. **An out pointer copied into a fresh local** (00606250, 00525130): when the original reloads an out value into a callee-saved register right after the call, write `T *tmp; f(&tmp); T *x = tmp;`. An ownership copy out of a block-scoped smart-pointer-like struct (`{ ARA a; ...; who = a.p; }`) shares its slot.
7. **Field order of an inline ctor = store order** (0054CF60): match the original store order exactly, even when it is column-major, with s before t and bools last.
8. **x87 compares against dword constants** (007FCFB0): the value must be float (`float a = (float)fabs(x)`) and the literal 1.0f. A double local gives qword constants.
9. **`h->a = h->b = expr`** gives `fst; fstp`; to put an unrelated store between the computation and the stores, compute into a temp first (005348C0).
10. Drafts again had real bugs in about half of this list: uninitialised values (005D74D0 dx, 00525130 c_15), a wrong field (007724C0 x1/y1), a wrong calling convention (00687CA0 stdcall), code after return (00606250), a duplicate return (0054FC30), unaff_EBP/DAT-address junk (006BFD20), an erase before the null store (006A80A0), a missing `lea ecx` thiscall (007BED10).
11. **Vtable model check**: with a generated derived vtable over a 3-slot base, start the derived slots at 0xc. My first 008101B0 model shifted every slot. The sbs script hid it; only the raw dec.sh diff showed it.

## Tools (mine)
- work/bt/gm1772_rv.py: whole-file replacement variant runner (copy of gm1769's).
- work/bt/gm1772_s.sh, gm1772_g.sh, gm1772_k.sh, gm1772_sbs.py: copies of gm1770's.
- work/bt/gm1772_vt.py: vtable struct generator with a `start` offset for derived classes.
- work/bt/gm1772_gen_6BFD20.py, gm1772_gen_8101B0.py: source generators.
