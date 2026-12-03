# gm1773 report (28 Nov): 30 NEAR game functions, 150-700 B

Result: **19 MATCH, 5,562 B** (18 from the list plus the sibling 004CA390). 6 near misses parked as _nm. 6 functions not improved.

## MATCH (dec/gm1773_<VA>_m.cpp, all READY via keep.py)
| VA | size | lever |
|---|---|---|
| 00663670 | 157 | `__pop_heap` on an RZ string type: string `operator=` goes through an inline `assign2(f,l)`, which calls `Asg_00408A70(f, l, FT())` (the tag temp is built inside the inline). `Base::operator=(*static_cast<const Base*>(&o))` null-checks only the source. |
| 005F50F0 | 188 | Clean rewrite. Fresh `unsigned short` out local (lands in the dead param slot). Float vec3 `V(G,G,G)` with a user copy ctor and `op=`. `t = u` comes after the call (the draft had it before). |
| 004CA2C0 | 206 | Real cRZString-derived class (implicit dtor). Fresh QI out local. `if (r) Assign(&T(a,X,1)); else Assign(&T(a,Y,1));` (tail-merged) instead of a ternary of constants (that gave sbb/and). |
| 004CA390 | 206 | Sibling of 004CA2C0, not in the list. Same recipe; only the global and vslot differ. |
| 00726B10 | 212 | `__adjust_heap`: user copy ctor on the element `{int, float, float}`. |
| 00810400 | 237 | Destructor of `D : B0(0xd8 bytes, out-of-line ~B0), virtual VB`. The vtordisp comes from overriding a VB virtual plus a user ctor. Members declared in layout order with inline Ref/Vec dtors; the body is just `Cleanup()`. |
| 004E1AB0 | 241 | Real `std::vector<unsigned>` `clear()/size()/[]` (gives the late pushes). The service holder has an out-of-line dtor at 0x430310. Local `f = this` for the full-object uses (fixes esi/ebp). |
| 005FF5D0 | 250 | Real STLport `vector<E>::insert(pos, x)`: explicit instantiation of that one member plus `@place`. E = `{a; Ref p}` with user copy ctor/dtor and an out-of-line `op=` (0x5fdcf0). |
| 006FACE0 | 252 | Clean rewrite from the asm: real `std::list<O*, GZ allocator>` + `vector<u32>` filter, found-flag loop. |
| 0069F600 | 267 | Clean rewrite from the asm: stream `Write` member, real `vector<Ev*>`. |
| 0046ACE0 | 279 | Clean rewrite (the draft had the wrong calling conventions): class `operator new` + ctor, `Fill<N>` vslots, `if (w) w->AddRef()` then unconditional use. |
| 0050C1D0 | 294 | `unsigned key = type ? type : defaultType;`, reused as the loop id. cl then puts key in the dead `bit` slot and the iterator in `type`'s slot. |
| 0075DA90 | 342 | The neighbour mask stays `unsigned char` (movzx at first use, after the function-local static init). |
| 00645640 | 351 | Real `vector<Pt>` + Pt user copy ctor for `prev(v[size-2])`. Dropped the W_addr junk; struct layout fixed. |
| 004DB980 | 357 | Clean rewrite. `V3(G,G,G)`. W_prmw on i44/i48 stops cl from computing `1/f6c` once (reciprocal CSE). Local `q = p58` for the delete; inline member dtor (CM : CMBase with out-of-line base dtor). |
| 004AE6D0 | 377 | `GetCell(int,int)`; `flag = A() \|\| B()`; `while (cx < w && cy < h)` (cl rotates it) instead of if + do/while. |
| 00748130 | 386 | Clean rewrite. In-file string model `{vptr; {s,f,e}.Range_00407FA0(f, l, tag); ref}` with the inline dtor (vptr store + free). The real cRZString(const char*) calls the out-of-line ctor instead. |
| 00514340 | 468 | Transform ctor: column-major identity, then `s`, `t`, then `b = false; a = false;` in the body (no init list). `holder->m` hoisted into a local before the Xf. |
| 0069DE20 | 492 | Real `std::list<Occ*, GA>` `push_back`; the allocator's `allocate(n, hint)` is declared out-of-line and binds to 0x413dd0. Named `it = std::find(...)`, then `if (it == end())` (re-reads end). |

## Near misses (dec/gm1773_<VA>_nm.cpp; counts are side-by-side `*` lines)
- **006951A0**: 18 → 2. Clean rewrite. The find out pointer sits in its own block and is copied out, so it shares a slot with the insert pair. Left: the `map[key] = o` store is scheduled before the key push for SetThickness.
- **0046D1D0**: 14 → 6. Real `std::list<tRect, GAl>` `clear()` + `push_back`. Left: the original loads the rect's `r` field first into ebx, and `l` via ecx → ebp.
- **004BD4B0**: 16 → 2 instrs. Clean rewrite: obj is a Ref member (copy ctor AddRef, `op=(0)`). Left: the original keeps a redundant `test edi,edi; je` before AddRef.
- **004E4370**: clean rewrite (the draft read an uninitialised `f`). Left: the original reuses o's dead param slot for the QI AutoRef r. Ours gives r its own frame slot, so every stack offset is +4.
- **00583E40**: 17 → 6. Column-major identity. Left: where the 1.0f constant is loaded into edi.
- **006335E0**: semantic fix only. The draft had no `break` after `GetCellInfo == 0`, so it called IsSimpleDiagonalNetwork(0). The fixed version's register allocation diverges (more lines than the draft). The original puts the v==1 case out of line.

## Not improved (attempts recorded in fndb)
- **007567C0**: tried the real hierarchy `I0, B4(ctor 0x90da1e), Bc, B10, B14` + non-polymorphic base M(0x18..0x74). cl then sinks the final vptr stores below the body's zero stores. The original uses a separate edx zero for f78..f84. The draft (fake vptr fields) is still closer.
- **0079C400**: draft bug: S48 is called with an uninitialised pointer in the down branch. The original passes `&hist[idx]` and shares the S48/S66 tail with the up branch. A real `vector<cRZString>` rewrite gives about 37 lines (the cross-jump and early ebx load are not reproduced).
- **0074D5A0**: moving `i = 0` after the row computation fixes the edi vptr-constant caching but causes late ebx/ebp pushes.
- **00755700**: draft bug: the loop accumulates x0/x1 through max/min, but the original uses per-row temps. The fixed version's frame grows to 0x10.
- **007D47E0**: left: me0 kept in eax with `lea edi,[eax+0x90]`, and `blend` spilled to a stack slot. Tried bool/int blend and an array local.
- **00442A80** (`string::append(n,c)`): only reviewed. fndb for the sibling 004081D0 says STLport header version difference; skipped.

No file-static custom-convention callees came up.

## Reusable rules (cookbook style)
1. **Game string `operator=` = inline `assign(f,l)` → `_M_assign_dispatch(f, l, tag)` at 0x408A70.** Put the tag temp inside the inline helper. Called directly with the tag, the tag `lea` lands before the f/l loads (00663670).
2. **Ternary of two constants as a call argument gives sbb/and/add.** The original's branching `push K1 / push K2` comes from an if/else with two complete calls (or ctor temps) that cl tail-merges (004CA2C0, 004CA390).
3. **Identity matrix inits in the transform ctor are column-major:** `m00, m10, m20, m01, ...`, then scale, then translation. The two dirty bytes go in the body in reverse order, not the init list (00514340; 00583E40 partly).
4. **Two divisions by the same float member compiled as a reciprocal multiply** (`fld 1/x`) means the original had a store in between that may alias the member. W_prmw on the int destination fields restores the two `fdiv [mem]` (004DB980).
5. **`find` result compared with a fresh `end()` load (`cmp ecx,[edi]`)**: use a named `it = std::find(...)` and then `it == l.end()`. Comparing the call result inline reuses the cached end (0069DE20).
6. **List allocator whose allocate is a real call** (`push 0; push 1; ecx = &list; call X`): declare `T *allocate(size_t, const void* = 0);` without a body in the custom allocator. It binds by address (0069DE20, 0x413dd0).
7. **Dead param slot choice for a fresh local follows how it is computed:** `key = type ? type : def` put key in bit's slot and the iterator in type's slot. if/assign forms gave the reverse (0050C1D0).
8. **Late callee-saved push + `f = this` copy in an override on a non-primary base**: a local `T *f = this` for the full-object uses gives the original esi/ebp split (004E1AB0).
9. **Destructor with a vbase vptr + vtordisp store**: model `D : B0, virtual VB` and size the members so VB lands at K+4 (00810400, same as R-gm1738f).
10. **STL member explicit instantiation for an element without a default ctor**: instantiate only the member (`template std::vector<E>::iterator std::vector<E>::insert(iterator, const E&);`), not the whole class (005FF5D0).
11. Drafts again had real bugs in about 9 of 30:
    - missing break (006335E0);
    - uninitialised reads (004E4370 f, 0079C400 a_110);
    - store before the call (005F50F0);
    - accumulating loop vars (00755700);
    - wrong conventions/call targets (0046ACE0);
    - wrong layouts (00645640, 004DB980);
    - an int vec3 that is float (005F50F0).

## Tools (mine)
- work/bt/gm1773_s.sh: compile + side-by-side.
- work/bt/gm1773_g.sh: parallel grade.
- work/bt/gm1773_k.sh: keep + record.
- work/bt/gm1773_rv.py: replacement-variant runner, V = {name: [(old, new), ...]}.
- work/bt/gm1773_v.py: variant definitions.
- work/bt/gm1773_dis.py: disassemble the original.
- work/bt/gm1773_sbs.py: side-by-side diff.
