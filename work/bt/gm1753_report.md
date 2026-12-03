# gm1753 report (30 NEAR sched_order functions, 27 Nov)

11 MATCH (4022 B), 10 improved near misses parked as _nm, 9 with no gain (levers recorded in fndb).

## MATCH (dec/gm1753_<VA>_m.cpp, READY)
| VA | size | lever |
|---|---|---|
| 004B0840 | 238 | early `if (!o) return;` + do-while (fixes esi/edi shrink-wrap); `std::list<T>& l = v.l; std::find(l.begin(), l.end(), p); if (li != l.end())` (fixes jump threading) |
| 00585B00 | 286 | `z *= scale` (fz lives in the dead z slot) + inline `Lerp(a,b,t)` or named call results (fp scheduling) |
| 00760EE0 | 292 | clean rewrite: real `std::vector<sVF_V3F_C4UB_T2F>` + `if (*out && (*out)->size() < 8) (*out)->clear();` (re-reads b/e like the original) + `std::list<Rip>::push_back(Rip())` |
| 0059CA70 | 308 | FV derived from `std::vector<float>` (real push_back); `char *b = s->base` local; `FV *v = &o->v;` before `v->Erase(v->begin(), v->end())` |
| 007A54D0 | 319 | clean rewrite: `std::vector<unsigned>` member, named uninitialised `std::less<unsigned> l`, `lower_bound(..., type, l)` + `it != e && !(type < *it)` |
| 005D5FC0 | 344 | clean rewrite as override of a second base (this-0x274); block-local `B1 *p = this` and `int v = dc->f18` |
| 0049F240 | 374 | real std::list + `std::find_if(c->begin(), c->end(), Pred(o))` with an inline functor; the hand loop shrink-wraps edi |
| 004D5C90 | 406 | drop the junk copies; the `&occ` dummy arg -> a named empty `Tag` (user ctor) per loop body; it lands in the dead occ slot, so occ gets esi |
| 007B1200 | 441 | dtor rewritten as a real `~T()`: non-polymorphic base with the vptr fields (stored in the body) and a base dtor bound to 0x99E1A2; real members (Ref arrays with inline dtors, `std::vector<Elem>`, out-of-line member dtors) |
| 007E9DB0 | 487 | drop goto/shared tail: `else if (...)` with the tail duplicated in each branch |
| 0063F1F0 | 527 | `m28 = *tok.b;` before the next-token call + inline const `size()` for the length test |

## Near misses (dec/gm1753_<VA>_nm.cpp)
- 005F8300 (244): f94/f98 in a ctor struct; my diff count 14 -> 6; 8c/90 stores still late.
- 00687AE0 (309): Set before Release fixed; eax/edx scratch swaps remain.
- 00530AF0 (383): `m->Create(GetName(&s,0))` nested fixes the ebp vptr hoist; scratch swaps remain.
- 004CB340 (406): head = h before the links; the k1 load is still below the node self-link stores. 004CB140 is the same pattern (skipped).
- 007CBE40 (437): tilt store moved; the eye copy epilogue (pop edi, int z copy) remains.
- 005397C0 (459): volatile removed. `P2_L&` + user operator=/!= fixes the tail; one fsubr is still scheduled wrong.
- 00705750 (497): clean rewrite leaves 1 hunk (FP term order of the first sum).
- 00718D20 (609): **the draft had a bug** (overflow push_back stored the value at d+1); fixed, along with the store order; an ebp/ebx swap remains.
- 006DC050 (618): clean rewrite without volatile, 14 -> 8 lines.
- 004FC440 (619): volatile/W_addr removed with no change in the diff; epilogue eax placement remains.

## No gain (fndb notes)
006B2760 (this reg esi vs edi), 006CEE40 (block layout of the else-if), 0070B440 (list head store order), 004CB140 (same as 004CB340), 007CD810 (store before push ebx), 00603300 (ecx->edi copy of a global), 005F7810 (receiver/arg load order), 00450100 (RangeCtor fixed zero stores but added scratch swaps), 006E6DA0 (R28: real std::list<Occ*,A> fixes the prologue but inlines the dtor (625 B); worth finishing).

## Reusable rules
1. **R28 in a search loop = use the STL algorithm.** A hand-written `for (...) if (x) break;` over a list shrink-wraps esi/edi; `std::find` / `std::find_if(begin, end, Pred(v))` with an inline functor pushes everything at entry. Fixed 004B0840, 0049F240.
2. **Jump threading after a find:** take a `std::list<T>& l` reference and compare against `l.end()`; a cached `end` local makes cl thread the not-found exit (extra jmp). Fixed 004B0840.
3. **binary_search shape** (`lower_bound` call with a pushed comparator read from the key slot, then `it != e && !(v < *it)`): a named uninitialised `std::less<T> l` + `std::lower_bound(b, e, v, l)`. Fixed 007A54D0.
4. **Reloads of vector begin/end after a size test** mean the source went through `(*out)->` each time: `if (*out && (*out)->size() < 8) (*out)->clear();`. Fixed 00760EE0.
5. **Dtor with inline Ref releases, array loops and a tail-jmp base dtor:** write a real `~T()` with real members. When the vtables are a problem, keep the vptrs as plain fields of a non-polymorphic base and store them in the body. Fixed 007B1200.
6. **A shared tail reached by goto** compiled into different scratch registers; duplicating the tail per branch (`else if`) matched. Fixed 007E9DB0.
7. **Dummy `&param` passed as an allocator/tag** makes the param address-taken (no register). Use a named empty tag with a user ctor per loop body; it lands in the dead slot. Fixed 004D5C90.
8. Volatile in drafts is usually unnecessary: removing it from 004FC440 changed nothing, and in 005397C0 a struct reference + user operator= gave the same reloads.
