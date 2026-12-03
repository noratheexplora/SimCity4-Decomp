# gm1737 report: 30 NEAR sched/order game functions

**Result: 22 of 30 MATCH**, 3087 B, all READY through tools/keep.py (dec/gm1737_<VA>_m.cpp). 4 more compile to byte-identical code but are blocked by tool/data issues (see "Blocked"). 4 are unsolved.
Tools: work/bt/gm1737_var.sh (parallel variants through tools/dec.sh), work/bt/gm1737_gen.py (base file with @A@/@B@/@C@ slots plus a spec), work/bt/gm1737_dis.py (original disassembly), work/bt/gm1737_objdis.py (disassembles our .obj with relocation symbol names, which is useful when the check.py diff only shows `<reloc>`).

## MATCH

| VA | B | before | lever |
|---|---|---|---|
| 004F2720 | 128 | 8 | It is a ctor. vector/list/string are alloc-proxy models (VB{b,e;AP c}, LB{AP node} that allocates the head in its ctor, SB that allocates 8 in its ctor + `*e=0`). cRZString{vt; string; rc} is a member struct M whose body stores vt and rc. Its vector clear() is inline erase(b,e) |
| 007D0500 | 128 | 8 | Str : SB{b,e;AP c}, member init `s("unknown")`, named Tag passed to RangeInit 0x407FA0 |
| 00829F70 | 128 | 6 | STLport hashtable model HT{HF,EQ,GK; VB buckets; AP num} with ctor Init(100). Members a8/ac are a sub-struct SZ(0x100,0x100), and a14..a1c are a sub-struct M3. Together they put the `lea ecx` for the hashtable in the right slot |
| 0060A820 | 132 | 4 | Vec3 with a ctor: `V v((float)x, 0.0f, (float)z)` and field copies to out |
| 00812300 | 132 | 14 | `v2 = v1 ? v1/v1 : 0x32; if (v1 && v2 > 100) v2 = 100;` The else block sinks to the end |
| 006841B0 | 133 | 2 | ff8/ffc/f100 as a sub-struct with an init list, which moves `xor ebx` after the base vptr store |
| 006E4270 | 133 | 2 | Real STLport `list<int,A>::_M_insert_dispatch<const_iterator>`, explicit instantiation + @place. A is a custom allocator (below) |
| 007566C0 | 135 | 2 | 0x4665C0 is thiscall Rect::Union: `r.Union(&r, &q)` |
| 0049CD90 | 141 | 8 | f7c as W_prmw<int> (operator=), and a named `l = f98` for the null-checked vcall |
| 005BCBF0 | 131 | 2 | `q = o->M1c(..)` named, then a nested block `{ T *t = 0; q->QI(iid, &t); ... }` |
| 005EC7C0 | 143 | 7 | Two vector members with inline clear() → erase(b,e) → copy_trivial(`if (f==l) return r; memmove + n`) |
| 0069E670 | 144 | 6 | a14 in its own sub-struct after a0c/b10, and the real hash_map members kept. The class must declare QI/AddRef/Release/s0/t0/u0 overrides, or check.py says UNPLACED (purecall at two addresses) |
| 00620CF0 | 139 | 4 | Real `std::map<ulong,V1>` / `<ulong,V2>` members: `r = t.equal_range(k); t.erase(r.first, r.second);` equal_range PLACEs at 0x474150 (ICF-folded with gm1730's set<ulong> copy) |
| 006DC7D0 | 146 | 4 | thiscall member (not fastcall): `(*it).v->AddRef(); out->push_back((*it).v);` on a real `std::list<T*,A>*` |
| 006ED120 | 147 | 6 | Same, with a cached end iterator and `o = (*it).v` |
| 007639D0 | 148 | 4 | QI out pointer as a fresh local `D *d = 0;` (it lands in the dead param slot) instead of reusing the param through a comma expression |
| 00764150 | 148 | 4 | Same as 007639D0 |
| 005FDFD0 | 149 | 2 | cSCProperty : IProp, **cRZVariant** (the variant is a second BASE at +4, not a member), then the id member. The vptr pair is stored after id |
| 006AD720 | 150 | 2 | Clean thiscall rewrite. The full-object vcall (this-8) returns a non-POD struct by value (user copy ctor), so the hidden return temp lands in the dead param slot |
| 006E0CB0 | 150 | 2 | Same as 006AD720 (slot 25, other property IDs) |
| 004E69D0 | 151 | 2 | Real `std::list<tAmbienceLoop>`: find loop, then `loops.push_back(Loop(id))`. The element ctor zeroes st/z, and Tri has a user copy ctor |
| 00598430 | 151 | 4 | Named array base: `E20 *arr = (E20*)*P; Flt(arr[idx].d)`. The generator junk (`o = o;`, `a_401`) was removed |

None of the listed best files matched on recompile. All best files existed.

## Blocked (code byte-identical, but not READY)

- **00459050, 004590E0 (139 B each)**: check.py MATCHes the function, but keep.py fails with `WRONG _$E2 is defined at 0x00A7F310`. `_$E2` is the file-local atexit thunk of the function-local static cRZString (the original needs it at 0xA7ADA0 / 0xA7ADC0). ep1/symbols.txt has `00A7F310 D _$E2`, and that one absolute binding blocks every file-local `_$E2`. Fix for the integrator or tools: drop that symbols.txt line, or treat C_STAT names as local. Files: dec/gm1737_00459050_nm.cpp and dec/gm1737_004590E0_nm.cpp. Lever: `cRZString : novtable iface, SHold{SS s}`, i.e. the string as a second BASE so the vptr store follows the string init.
- **004599E0 (146 B) and 00695610 (134 B)**: the code is byte-identical when the 0.0625f scale global is a TU-static, `static float gCellsPerUnit = 0.0625f;`. It is a header static, so every TU has its own copy: 0xB07F28 and 0xB0D1DC hold the same value. Internal linkage gives cl no-alias knowledge, so the next `fld [g]` hoists above the previous int store. check.py says `UNPLACED: uses non-COMDAT .data static` (a tool limitation). The same change also fixes 004593B0 (SetSize) and the cSC4City ctor 00459F30 in the same file: all three are UNPLACED, not DIFF. Files: dec/gm1737_004599E0_nm.cpp and dec/gm1737_00695610_nm.cpp. `static const` folds to __real and does not work; extern const also fails.

## Unsolved (levers recorded in fndb; no _nm, because nothing beat the best file)

- 00506CD0 (2): in the first 16-byte struct copy, the original delays the `[edx+8]` store after the last load. Tried: direct assign, user operator=, references, q pointer, nested/array struct, Grow() method, copy ctor, temp.
- 006BB830 (4): final `imul ebp,ebx; mov eax,ebp` vs ours `mov eax,ebx; imul eax,ebp`. Tried: operand order, `*=`, temp, Set() inline, int/unsigned, CSE.
- 00808CE0 (2): `mov eax,esi; shr eax,8` vs ours `shr esi,8; mov eax,esi`. Tried: for/while/do, bitfield header, `off=w2; off>>=8`, param reuse, shift before the tests, switch. Note: `(idx + (unsigned)p)` is needed for `[edx+eax]`.
- 004138E0 (4): in the case bodies the original does `mov ecx,esi` before `push edi`. Tried: break + common tail, if-chain, this->Base::, inline wrapper (bool/void), signed switch.

## Reusable rules (cookbook style)

- **Inlined allocator in list code (GetSrv 0x8793EC → Create(0x3ae4bea3,..) → g_B207E4 → Alloc(n*size)) is a custom STL allocator with an inline allocate().** Symptom: a list push_back/insert loop where the original pushes every callee-saved reg before the entry `je` (R28: ours shrink-wraps). Hand loops never fix it. Fix: write the allocator template (rebind etc.) with `allocate()` doing the holder dance (holder struct with a dtor bound to 0x411870) and use **real std::list<T, A>**: push_back in the caller, or an explicit `_M_insert_dispatch<const_iterator>` + @place. Fixed 006E4270, 006DC7D0, 006ED120. R28 is open in the cookbook; this is one real cause of it.
- **QI out pointer zeroed "just before the call, after the pushes": declare it fresh, as `T *t = 0;`, in a nested block right before the QI call.** The `t = 0` store only sinks to the call when the declaration is in an inner scope after the receiver is computed. Don't reuse a param through a comma expression. Fixed 005BCBF0, 007639D0, 00764150.
- **vptr pair stored after a member: the object is a second base, not a member** (cSCProperty : IProp, cRZVariant). This also covers cRZString: string as a second base after the novtable iface (00459050/004590E0, same as gm1714's note). Fixed 005FDFD0.
- **A `lea ecx` for a container member's ctor scheduled one store too early or late: split the preceding scalar members into small init-list sub-structs** (SZ{w,h}, M3{a,b,c}, Z1{a14}). Fixed 00829F70, 0069E670, 006841B0 (R03 family).
- **Byte-identical code that needs no-alias knowledge of a float global = a header `static float` (one copy per TU).** Two .data globals with the same value at different addresses are the sign. The tool cannot place non-COMDAT statics yet (004599E0, 004593B0, 00459F30, 00695610).
- **A dead param slot reused as a call's out-buffer = a by-value return of a non-POD struct** (user copy ctor, hidden return pointer). Fixed 006AD720, 006E0CB0.
- **Erase-range on a map member, inlined: `r = m.equal_range(k); m.erase(r.first, r.second)` with real std::map** (00620CF0). It is not the 83-byte erase(key), which has __distance.
- **vector::clear inlined = `erase(b,e)` → `copy_trivial`, written as `if (f == l) return r; ... memmove(r,f,n) + n`** (005EC7C0).

## Notes for the integrator
- 00620CF0_m PLACEs a `map<ulong,V1_620>` equal_range at 0x474150, where gm1730_0046FAB0_m also places set<ulong>'s copy (ICF fold). Keep one.
- 0069E670_m places three partial vtables (AB0C54/AB0C6C/AB0C7C, 4/16/8 B) with override names bound by address.
- 004F2720_m stores the cRZString vptr as the plain constant 0xa80810 (a member struct with a body store), as the earlier prmb draft did. The 00459050 route (string as 2nd base) is the cleaner model for that case.
- tools/var.py was not used.
