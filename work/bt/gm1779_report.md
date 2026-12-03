# gm1779 report (28-29 Nov): 30 NEAR game functions, 170-603 B

14 MATCH (5136 B), 15 near misses improved and parked as _nm, 1 not kept (00633A60). Every function got at least one real attempt.

## MATCH (dec/gm1779_<VA>_m.cpp, all READY via keep.py)
| VA | size | lever |
|---|---|---|
| 00600200 | 174 | Clean rewrite. The draft never advanced x (volatile junk). Key `{vt; std::string s}` with `s.size()`/`c_str()`, n1 declared first, `if (r == 0) return n1 < n2; return r < 0;`, and the end in the `y = header; return y` reassign form (or goto). |
| 007E66D0 | 241 | Clean rewrite with a real `std::vector<Obj*>` (size()/operator[]). Loop 1 uses `AR o(v[i])` (AddRef-if ctor, if-Release dtor); loop 2 is explicit. |
| 007E67D0 | 241 | Sibling of 007E66D0 (V15 instead of V14). |
| 006A8AE0 | 313 | Real STLport `__introsort_loop<unsigned long*, unsigned long, int, Cmp>` with `Cmp{std::set<unsigned long, L14c> s; op()}` and @place. A custom less avoids the `_M_erase` binding WRONG (set<ulong/uint/int/long> are all bound elsewhere). |
| 00611EB0 | 325 | Real `vector<I*>` plus `std::list<I*, GZ-service allocator>`. The allocator's deallocate also does the lazy 0xb45238 service init, so `clear()` stays out of line (0x611A20). Cached end() in both loops. |
| 00489B40 | 328 | Clean rewrite: `vector<E{bool used; ...; vector<int> ids}>`, `std::find`, and a named `int id = e.ids[j]` local for the vcall argument. |
| 00845C70 | 345 | The 8888->565 pack goes through a local struct `{r,g,b}`: fields stored with the first mask, then read with the second mask. That is the only way the duplicated `and x,K` pairs survive unfolded. |
| 0044AA50 | 385 | Draft kept. The three realloc copies use an STLport `__copy`-form helper (`for (n = l - f; n > 0; --n)`), the `finish` store moved after the free, `unsigned m = max(old, n); len = old + m + 1`, and FUN_0090cf54/63 replace operator new/delete (those were WRONG: bound at 0x5E55E0/0x5E5620). |
| 0058BAE0 | 399 | Real STLport `vector<E16>::_M_range_insert<E16*>` (E16 non-POD: declared copy ctor, operator= and dtor) with @place. |
| 0058E580 | 402 | Clean rewrite. Float vec3 `V(G,G,G)` x2 constructed after the service call (the draft stored A[1] before the call), AutoRef `win` with a declared dtor, `vector<Eff*>`/`vector<int>`, inline bool bitfield getter. |
| 006C4A20 | 419 | Clean rewrite from asm (the draft read uninitialised locals). Key struct ctor, typed vcalls. The slot at 0x1bc needed exactly 111 preceding virtuals: the dec.sh diff showed it, the sbs did not. |
| 00818210 | 481 | This is a real ctor, `??0T818@@QAE@XZ`. Raw-vptr base, init list, real cRZString members (inline default ctor, `cRZString(const char*)` declared only), `fb4 = new X818`. The draft had `fac = 0` after the return. |
| 005BCE80 | 491 | Inline bool getter for the bit-1 bitfield (`shr; test al,1`). |
| 00706BC0 | 592 | `v11()` returns int, the v7 z1 parameter is int, and an inline `Rel(XLot *const &p){ if (p) p->v2(); }` for the list-node release (loads straight into ecx). |

## Near misses (dec/gm1779_<VA>_nm.cpp; the first line says what remains)
| VA | before -> after | remains |
|---|---|---|
| 006677B0 | 20 -> 9 sbs | o's vptr is cached across B() (orig reloads it). Fixed: draft code after return; A(bool) through a second interface. |
| 005843B0 | 27 -> 21 raw | d/this register assignment; desc reloaded for the rand index; vptr constant held in a register. Model: AR member assign, `vector<unsigned>` at 0x34, real cRZString + Sprintf pointer. |
| 007443C0 | 18 -> 22 raw (semantics fixed) | Orig is cl's x4 auto-unroll. A plain loop is not unrolled (149 B). The hand-unrolled draft had a wrong `d[cs]` and a misplaced `row +=`; both fixed, regalloc remains. |
| 0075BBE0 | 16 -> 26 sbs (model right) | Real `vector<list-like>::_M_fill_insert`. With std::list only `~_List_base` is out of line. A custom L with an inline dtor stops `uninitialized_fill_n` from inlining. |
| 005FCE90 | 15 -> 11 sbs | Branch-1 temp dtor vptr store (orig drops it); t.b cached across Assign. |
| 005B7030 | volatile removed | Orig keeps source store order and reloads 0x1f4/0x1f8 after each store. Int array, float fields and inline getters were tried. |
| 004C2F20 | 19 -> 4 sbs | Fixed code after break; `this-0x28` per call; bool and uchar params. Remains: the Sel pointer at this-0xc loaded via eax. |
| 00744220 | 20 -> ~7 non-reloc | Fixed with the ushort bitfield (or-byte + dead lea). Remains: `fld h` hoisted above the branch. |
| 00495D90 | 17 -> 2 raw | `OList : std::list<T*,A>` with a declared `~OList` (0x413FE0) plus an `if(!empty()){e=end();for}` loop. Remains one store scheduled before `pop edi`. |
| 006BBD60 | prologue fixed | Now `??0cLandfill@@QAE@H@Z` with `vector<Heap>::push_back` and `new Reg`. Remains: cl const-propagates t's fields into the inlined copy. |
| 006BB3B0 | junk -> clean, right size | x/z slot order, SetBounds ecx/edx, loop success-path layout. |
| 0073FE70 | 19 -> 3 | Draft bugs fixed: swapped message ids (ec1/ec4), r.b set after new, volatile. ARS member assign, float z. Remains: h-1 in eax vs edx. |
| 0071CB80 | 25 -> 6 | Draft bugs fixed: uninitialised c_204 read in place of t.q, and an inverted rect test. float T71::e and a named `D71 *db` fixed ebx/ebp. Remains: eax/edx swap in 2 vcall argument setups. |
| 007D6320 | 17 -> 2 insns | 0x4b400008 is the float magic `x + 12582912.0f` read back through a float/uint union. Remains: one and/shl scheduling difference. |
| 00678D80 | order fixed | The draft compared pos<v before v<pos at begin(). Remains: ebx/ebp swap and the tail not merged (620 vs 603 B). Real `set<K>` + operator< gives 661 B. |

Not kept: **00633A60**. The no-volatile rewrite is semantically right but has frame 0x48 vs 0x4c. The orig spills pe and reuses esi/ebp for e2/t2, then reloads cell/dir. It scores worse than the volatile draft, so it is recorded in fndb only.

## Reusable rules (cookbook style)
1. **Duplicated identical masks (`and eax,K; ... and eax,K`) = values written to a local struct's fields, then read with the second mask.** `RGB p; p.r = (c>>8)&0xf800; ...; return (p.r & 0xfffff800) + ...`. Inline functions with int/short/ushort params fold the masks. Fixed 00845C70.
2. **A float constant read back as int (`mov [esp+x],0x4b400008; mov eax,[esp+x]; and eax,0xf`) is the float->int magic.** Write `union{float f; unsigned i;} u; u.f = x + 12582912.0f; return u.i;`. An int pun of the same bits is folded completely. Fixed 007D6320 (most of it).
3. **An "Init returning this" that zeroes members in declaration order after a vptr store is a real ctor.** Use a raw-vptr base (`VB(){vt=&PTR;}`), the init list, and real member types (cRZString members expand the inline default ctor; declare `cRZString(const char*)` only). Fixed 00818210 and the prologue of 006BBD60.
4. **Lazy-service allocator in deallocate keeps `list::clear()` out of line.** `std::list<T*, A>` where `A::deallocate` does the `if (!g) {Hold h; svc->Create(...); g = h.p;} g->Free(p)` init. Fixed 00611EB0. With a declared derived dtor (`struct OList : std::list<T*,A> { ~OList(); }`) the whole dtor stays a call (00495D90).
5. **Late callee-saved push for a list loop: `if (!l.empty()) { e = l.end(); for (it = l.begin(); it != e; ++it) ... }`.** Both a plain cached end and `it != l.end()` were wrong in different ways (00495D90).
6. **More real STLport members matched outright:** `__introsort_loop` with a functor holding a `std::set` (006A8AE0; give the set a custom less to dodge `_M_erase` WRONG), `vector<T>::_M_range_insert<T*>` for a 16-byte non-POD T (0058BAE0). `basic_string::insert<const char*>(..., forward_iterator_tag)` does NOT match with our headers: they use memmove copies where the orig has byte loops. The hand-written form with a `__copy`-style helper matched instead (0044AA50).
7. **A named `D *db = DAT;` local before `db->vcall(inner->vcall(...))` fixes the ebx/ebp/zero-register assignment** when the orig loads the outer vptr before the inner call (0071CB80). The same works for a call argument read from a vector: `int id = v[j]; c->F(key, id);` (00489B40).
8. **Zero stores as immediates while a zero register exists: the field is float** (`T71::e = 0.0f`, 0071CB80; `float z = 0`, 0073FE70).
9. **AR member assign (`ARS &operator=(T *n){ T*o=p; if(n!=o){ if(n) n->AddRef(); p=n; if(o) o->Rel(); } }`) gives the orig's `mov ebp,ecx` copy of the new pointer** (0073FE70). Explicit code did not.
10. **The sbs side-by-side script masks immediates and vcall slots. Trust the raw dec.sh diff:** 006C4A20 had only reloc lines in the sbs but a `[edx+0x22c]` vs `[edx+0x1bc]` slot error in the raw diff.
11. Drafts had real bugs in 13 of 30:
    - code after return/break: 006677B0, 004C2F20, 00818210;
    - uninitialised reads: 0071CB80 (t.q), 006C4A20;
    - swapped constants: 0073FE70 message ids;
    - wrong compare order: 00678D80;
    - wrong loop test: 0071CB80 (inverted rect test);
    - wrong statement order: 0058E580 (A[1] before the call), 0073FE70 (r.b after new);
    - a never-advancing loop: 00600200;
    - wrong unroll indices: 007443C0;
    - volatile hacks: 005B7030, 00633A60.

## Tools (mine)
work/bt/gm1779_rv.py (replacement-variant runner, copied from gm1776), gm1779_s.sh / gm1779_k.sh / gm1779_g.sh / gm1779_sbs.py / gm1779_dis.py (copies), gm1779_rd.py (read bytes/floats/strings from reference.exe), gm1779_rel.py (list a COMDAT's relocation targets from an obj).

## Caveats for the integrator
- 006A8AE0, 0058BAE0, 00611EB0 and 00495D90 instantiate STLport templates. Their COMDAT callees (median/partition/heap helpers, `__uninitialized_copy` etc., `_List_base::clear`) are emitted in our objs. keep.py said READY; confirm they bind and don't duplicate the hand-written sources already integrated at those addresses (e.g. 0x6A2DB0, 0x6A31F0, 0x588BC0, 0x611A20).
- 00818210's symbol is now `??0T818@@QAE@XZ` (a ctor), not `?Init@T818@@QAEPAU1@XZ`.
