# gm1756 report (27 Nov) — 30 NEAR functions from work/bt/gm1756_list.tsv

11 MATCH (2702 B), 15 improved/clean near misses parked as _nm, 4 left unchanged (draft still best).
Diff counts are the number of +/- lines in the dec.sh diff.

## MATCH (all READY via keep.py)
| VA | size | lever |
|---|---|---|
| 005D2550 | 153 | Rewrote the dtor cleanly: `C : X0, B1, B2` where B2 has an inline `Shutdown(){ if (IsInit()) { a->S7(); a->S4(); Fini(); } }` and raw members a/b; the dtor body does reset-release, then plain release (the zero kept in a register comes from explicit code, not Ref dtors) |
| 00829980 | 155 | Real `hash_map<unsigned long, {int,int}>` insert_unique_noresize + @place (12-byte value, so it is not a hash_set) |
| 00524AB0 | 179 | Clean rewrite: `QI(...) && q->Test(m0c)` chain, `P(G,G,G)` vec ctor, raw q released inside `if (p)` |
| 00526180 | 203 | Real `hash_set<K{ushort a,b}, H, E>::erase(const key&)` + @place |
| 0069E720 | 211 | Real `hash_map<unsigned, {int a0; cRZString s;}>::operator[]` + in-file copy of cRZString.h with an INLINE default ctor (`cRZString() : refCount(0) {}`). The header's out-of-line ctor gave a call |
| 0045FCE0 | 222 | x2 before y2; return type `unsigned` (draft's char gave `mov al`) |
| 00515770 | 248 | Real vector<unsigned> empty/size/[]; vec3(G,G,G) ctor; Post(id, this, x, y, z) argument order |
| 00650140 | 258 | Block-scoped `cIEx *ex` in each branch, `if (ex) { ...; ex->Release(); }` instead of goto (fixes edi/ebx swap) |
| 0051D3C0 | 324 | Draft + `Key(G,G,G)` 3-float ctor replacing junk g/g2/g3 copies |
| 00497B90 | 345 | Block-scoped `{ float fill = 0; m30.F(3,&fill); }` (slot shared with the loop key), g[2] set before the call, `i = 0` before the n>0 test, `Curve *cv = (*m)[key]; cv->F(blob);` |
| 005C4740 | 404 | Vec3(G,G,G) ctor instead of int-punned stores |

## Near misses (dec/gm1756_<VA>_nm.cpp)
| VA | before -> after | what remains |
|---|---|---|
| 004D9B90 | 10 (fndb) -> 4 | V3(G,G,G) ctor; a84 store after a88. Only `r > 0` on an __int64 emits jg-then-jl (orig jl-then-jg). Tried: 0<r, r>0, !(r<=0), nested if, bool temp, r>=1 |
| 00474A50 | 9 -> 6 | Clean rewrite with real std::list push_front. h param loaded into edi after operator new (orig: before) |
| 0081E020 | 26 -> 18 (loose 0) | Passing `Insert(P81(*name, CE81(v,t)))` as a direct temp fixes the code. Frame is 0x34 vs 0x2c: orig puts Insert's hidden return in the dead CE81 temp slot |
| 00566A70 | size 497 -> 489 (= orig) | h spill junk removed. Only an eax/edx swap at the two o->f5(ke.pos) vcalls remains |
| 0079EFD0 | 14 -> 10 | `xi < 0` (not `xi <= -1`) fixes test/jge. x0 and ymax land in swapped dead param slots |
| 004BC670 | 16 -> 11 | Clean rewrite + `SimG *ps = &sim` (gives ebp). Dead spill of the f2c copy to the push-ecx slot not reproduced |
| 0083DFB0 / 00831200 | 16 -> 14 | Draft wrote d[n-1]; fixed to d[n]. The row-pointer copy lands in ecx (`mov ecx,ebp`) |
| 007AD7A0 / 00711BA0 / 005F4300 | 19 -> 17 | Clean STLport-shaped vector operator=. x.last loaded via eax plus a copy. In case 3 the first Copy's tag gets its own slot, not the live x param slot (open tag-at-live-slot rule) |
| 006E9620 | 17 -> 16 | struct FV{float} for r/res/out (gives int-mov copies). Remaining: fmul scheduling and value/out register swap |
| 004559E0 | 16 -> 16 | Clean, no junk. str.b in ecx, not edx |
| 00620F00 | 16 -> 25 | Semantics now correct (the draft read the shift as k+8 for b), and the loop matches. Not reproduced: switch value as `and dl,7; movzx` (we get `and eax,7`); the draft only got it through its bug. Saved for semantics |

## Not improved (draft remains best; levers recorded in fndb)
- 007FC0A0: clean rewrite has the same shape with ecx/edx swapped (25 vs 18 lines).
- 005EE360: dead temp store `[esp+8]` of the DAT_b231a0 copy. `b(a)` gives the `mov edx,ecx` but no temp.
- 0052FE50: the draft has a bug (a.y set after FindPath). The fixed versions are 22+ lines vs the draft's 17 because the x/y/z load registers are colored differently.
- 00818490: inline string::find(','). Orig loads e twice (once for find, once for size); we CSE it (26 vs 20).
- 00751540: real hash_map::operator[] with a member-init V() reproduces the field stores, but cl keeps a V() temp and a rep-movsd copy. The orig builds V directly in the pair.

## Reusable rules (cookbook style)
- **Vec3 filled from one float global = 3-float ctor `V(G,G,G)`.** It gives `mov ecx,[G]; mov eax,ecx; mov edx,ecx` and three stores. Fixed 00524AB0, 00515770, 0051D3C0, 005C4740, 004D9B90. Int-punned or g/g2/g3 copies never match.
- **hash_map::operator[] with cRZString in the value:** use a local copy of cRZString.h with an inline default ctor (`cRZString() : refCount(0) {}`). The header's out-of-line ctor becomes a call. Fixed 0069E720.
- **Hashtable members are real STLport + @place:** insert_unique_noresize (00829980) and erase(const key&) (00526180) with a custom hasher/equal functor. Find the mangled name via tsweep (or by listing the obj COMDATs when tsweep finds 0).
- **One block-scoped interface pointer per branch, released inside `if (ex) {...}`,** instead of a shared variable plus goto. This fixes callee-saved register assignment (00650140).
- **Block-scope a local whose slot the original reuses** (`{ float fill = 0; f(&fill); }` shares its slot with a later loop local) (00497B90).
- Drafts often contain real semantic bugs (d[n-1], a.y after the call, b shifted by k+8, SetExemplar before ex is computed); check them against the asm first.

## Tooling note
I wrote work/bt/gm1756_sbs.py (side-by-side, a copy of gm1700_sbs with hex length) and work/bt/gm1756_var.sh (sed variants). Caveat: the var script overwrites its input if the base file is named gm1756_vN.cpp.
