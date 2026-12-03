# gm1744 report: 30 NEAR game functions (work/bt/gm1744_list.tsv)

**Result: 14 of 30 MATCH** (4175 B). All are READY through keep.py (dec/gm1744_<VA>_m.cpp). 1 near miss is parked as _nm. 13 are unchanged, with levers recorded in fndb. 2 were analysed but not attempted (budget).
Helpers: work/bt/gm1744_r.sh (runs dec.sh 3 at a time, prints the verdict and the count of +/- lines; the count includes the 2 int3 pad lines), gm1744_mk.py + gm1744_go.sh (a base file with a `//@BODY` marker plus `//--- name` blocks), gm1744_dis.py (disassembles our .obj), gm1744_a.sh (original disassembly), gm1744_rd.py (reads a float/double at a VA in work/reference.exe).

## MATCH

| VA | B | before | lever |
|---|---|---|---|
| 005808B0 | 274 | 4 | The W() out-params are fresh locals `int py, px;` (they land in the dead y/x param slots), and y/x are passed directly. The draft reused &y/&x plus `a = y` junk |
| 004C8760 | 276 | 2 | `float f = (float)v; f *= 0.01f;` (a fild, then fmul in place, so the key load goes before the fmul) |
| 00593BE0 | 282 | 2 | The curve lookup is a `__forceinline` member `Eval(t)` of the float-vector struct, with `t = n * 0.25f` named |
| 004F0C20 | 283 | 4 | Real `std::list<Clu*, A>` (inline RZAlloc allocate()) with a cached end and push_front. Clu = {list, n, maxn, **V3 pos sub-struct with ctor V3(const float*)**, r, f1c}, via a class operator new |
| 00575890 | 275 | 2 | **V3 with an inline ctor `V3(const V2 *v) : x(v->x), z(v->z) {}`** (y left unset) gives the z-first load. 51 earlier attempts had failed here |
| 0057FCE0 | 288 | 2 | Same model as 00575890 (clean rewrite, plus the Bind(0xca493c1d, this) call before the V3 ctor) |
| 006FAEC0 | 293 | 0 (jump) | Real `std::list<T*, A(holder allocate)>` members at 0x1a4 and 0x1c0, shared it/e locals, `o = *it; o->AddRef(); out->push_back(o);` |
| 00649A00 | 296 | 2 | f98..fa0 as a V3 member with a `const V3 &p = c` alias (blocks the fld hoist). **The tail constant is 60.0f** (at 0xAA9B10), not the draft's 0.5f |
| 005F2B30 | 305 | 4 | Declaration order: x1, x0, found, **y0, y1** |
| 004797A0 | 306 | 4 | Clean ctor: raw vt, the private cRZString copy class as a member, an init list, 3 vector<bool> + resize. **The zero runs at 0x80 and 0x90..0xbc are 5 `std::vector<int>` members** |
| 004959C0 | 313 | 2 | `flag = 0;` then `Rect r(0, 0, w-1, h-1)` through a 4-int ctor |
| 0047DC20 | 318 | 6 | Dtor model: D : B (out-of-line dtor, tail jmp), 12 Ref members with inline Release dtors, the private cRZString copy member (its inline virtual dtor stores the vptr, then frees the string), 3 RZ buffers. Raw vptr stores in the body |
| 007DA690 | 327 | 2 | Clean thiscall rewrite: AutoRef members with Reset(), and `delete` of 4 vector pointers (class operator delete 0x5e5620, inline dtor Free) |
| 0070C540 | 339 | 0 (jump) | map::operator[] form: `if (n == head \|\| k < key(n)) { ...; n = insert(..).n; } return n->val;` with a correct lexicographic compare. The draft had a precedence bug |

## Near miss (parked)
- 005EFF60 `dec/gm1744_005EFF60_nm.cpp`: was 21 diff lines, now 6 (2 instructions). It is a clean rewrite (std::vector<float>, private cRZString, V3 size starting at 16,16,16). The vec->size 3-float copy interleaves loads and stores, while the original does 3 loads then 3 stores. Tried: user operator=, a reference copy, Set(p), named x/y/z.

## Unchanged (levers in fndb, no file beat the best one)
- 0081CA90 (2): the e.r store is scheduled early. Tried Ent store orders x6 and an Ent ctor. A clean rewrite of the top gives 20 lines, because the draft's volatile mb read is load-bearing.
- 004543B0 (4): `add esp,4` lands before the al store of the KB temp. Tried a named temp, KB(bool), a copy ctor, operator= and a char field.
- 007ABCD0 (4): ebp stays shrink-wrapped after the first lock (R28). Tried an early return, a bool local, a src copy and while loops.
- 00555B50 (2): bl/edi reload order. The clean rewrite is equal to the draft.
- 004EC2B0 (2) and 004ED750 (0, jump): same AutoRef/QI idiom. Releasing inside if(q) breaks the first block's registers.
- 0048C300 (2): `mov eax,edx` before the je. Tried cached end in 3 forms, an !empty wrap, do-while and raw int*.
- 00728000 (2): a hand-written `template<> _M_fill_insert` with elems_after before __x_copy fixes the sub order, but elems_after then lands in the pos slot (3 lines).
- 004BAF60 (6): `mov eax,1.0f` placement in Identity. No store order or form moves it.
- 00535820 (4): the constant at 0xA98E8C is 100.0f. The extern forms and a plain max are worse.
- 006460F0 (6): Pt copies. The original pairs two loads before the stores (same issue as 005EFF60).
- 004AE200 (2): the original keeps p on the FP stack through the rem update, and ours spills it right away.
- 00483B20 (4): the 0x164 store comes after `lea ecx`. A clean rewrite is worse (14).

## Not attempted (budget; analysis in fndb)
- 00696A50: real std::list erase loop plus a local with a std::list<int,RZAlloc> member, whose dtor is inlined on one path and called out of line (0x5650a0) on the return path.
- 004D9430: a ctor with 46 earlier attempts. It probably needs a clean class model with init-list sub-structs.

No functions were skipped for register live-in. None of the listed best files matched on recompile, and all of them existed.

## Reusable rules (cookbook style)
- **R-gm1744a: an inline V3 ctor from a V2 pointer (`x(v->x), z(v->z)`, y unset) reproduces the "load z first, store x first" schedule** around GetAltitude(x, z) calls. Fixed 00575890 and 0057FCE0.
- **R-gm1744b: when a `__real` constant shows UNPLACED ("does not match the original at 0x..."), read the value at that VA in work/reference.exe** (work/bt/gm1744_rd.py). The draft's literal can simply be wrong, because the reloc masks it in the diff. 00649A00 needed 60.0f, not 0.5f.
- **R-gm1744c: runs of zero-initialised dwords in a ctor = default-constructed std::vector members** (3 dwords each). They schedule into the following call's pushes the way the original does. Fixed 004797A0.
- **R-gm1744d: out-param locals of a later call should be fresh locals, not the reused parameters.** cl puts them into the dead param slots and keeps the params in registers. Fixed 005808B0.
- **R-gm1744e: `f = (float)i; f *= k;`** instead of `f = k * i` moves a load before the fmul. Fixed 004C8760.
- **R-gm1744f: inline lookup/interpolation helpers as `__forceinline` members of the container struct** (Eval(t)), with the argument named. Fixed 00593BE0.
- **R-gm1744g: std::map operator[] shape = one iterator variable updated by insert, and a single `return n->val`.** Write the key compare correctly (lexicographic). Fixed 0070C540.
- **R-gm1744h: dtors with a cRZString member: use the private cRZString copy class (gm1738) as a member.** Its inline virtual dtor gives the vptr store before the buffer test. Fixed 0047DC20.
- Open pattern (2 cases, 005EFF60 and 006460F0): the original copies small structs as load, load, store, then interleaved. Nothing reproduced it.

## Notes for the integrator
- 004797A0_m, 0047DC20_m and 005EFF60_nm define private cRZString copy classes (cRZString_4797A0, cRZString_47DC20, cRZString_5EFF60, copied from gm1738_0043AFF0). check.py printed no vtable PLACE line, so please check the cRZString vtable binding (0xA80810), as for gm1738.
- 004F0C20_m and 006FAEC0_m define custom STL allocators (inline allocate). 006FAEC0 copies gm1737's holder allocator under new names.
- All compiles went through tools/dec.sh. var.py was not used, and nothing was integrated. I wrote only dec/gm1744_* and work/bt/gm1744_* files, and removed my own scratch dec files.
