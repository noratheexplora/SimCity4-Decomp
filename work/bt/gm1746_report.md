# gm1746 report: 30 NEAR game functions (work/bt/gm1746_list.tsv)

Result: 23 MATCH (all keep.py READY), 1 improved near miss, 4 unchanged near misses, 2 skipped.

## MATCH (dec/gm1746_<VA>_m.cpp, READY)
| VA | size | lever |
|---|---|---|
| 007E65E0 | 25 | junk Ghidra draft rewritten: `std::vector<void*>`, `if (!v.empty()) return v.back(); return 0;` |
| 00442320 | 26 | rewrite: `if (idx < v.size()) return v[idx]; return 0;` |
| 00624130 | 26 | rewrite: vector of 32-byte records, `back().b`, else -1 |
| 00604D60, 00604D90 | 26+26 | rewrite: `void SetX(bool on) { if (on) SetFlag(K); else ClearFlag(K); }` (both in dec/gm1746_00604D60_m.cpp) |
| 005C2910 | 28 | live ecx: a thiscall member that forwards `Do(a, b, c, &c)` on the same this (rule 3) |
| 00869700 | 36 | VC6 flags line; `x*2 - x*x/127` |
| 0043FDB0 | 37 | `Write(s, strlen(s))` vcall (inline strlen loop) |
| 0082C1C0 | 38 | struct returned by value (hidden ptr returned in eax); struct needs a user default ctor; `Pt r; r.x=(int)fx; r.y=(int)fy; return r;` |
| 00830690 | 38 | junk generator draft rewritten as a ctor with an init list (vptr + zeroed members) |
| 00826AA0 | 40 | `if (p3c) { ...; return true; } return false;` (positive test puts the fail path last) |
| 00664720 | 42 | dtor of `D : A, W` (W has two vptr bases, out-of-line dtor at 0x686510) + member with out-of-line dtor (0x915EB5); empty body |
| 0067CD20 | 43 | `out = m.Get(); return true;` where Get returns a 12-byte struct with a user ctor |
| 00801720 | 44 | override in a third base at +0xA0; the vbptr is at +0x20 because `B0 : C0, virtual VB`; `G(x, this /*->VB* */, this)` |
| 0086C8A0 | 46 | VC6 flags line; clean rewrite (plain cl 7.1 gives an imul/store order diff) |
| 004AE190 | 61 | float literal 0.0625f, written `p[i] * 0.0625f` (the extern const flipped the fld/fmul operands) |
| 004A2A70 | 371 | QI out pointer declared after the receiver: `Props *ps = b->s6(); Holder *p = 0; ps->s0(id, &p);` |
| 006FC860 | 376 | real `std::vector<P2>` with two `push_back(p)` calls (P2 needs a user copy ctor so the constants are copied directly); Curve as a member with an inline releasing dtor (fixes dtor order); `float r = ...; *out = r * 0.01f;` |
| 00641D30 | 384 | `for (int i = 0; i != 13; i++) { int j = i + 1; if (j != 13) { ...; do {...; j++;} while (j != 13); } }` (i++ is CSEd with the spilled i+1) |
| 006CAE30 | 388 | semantic fix: when `*key == 0` the original sets bVar2 = true (the draft skipped it); was only NEAR because jump targets are masked |
| 0082F440 | 389 | `float cy = r[3]; cy = (cy + r[1]) * 0.5f;` fixes the fadd operand order; the 2*pi constant is really 6.28318 (0x401921f9f01b866e) |
| 004B82F0 | 393 | inline `Rc::Offset(dx, dy) { l+=dx; r+=dx; t+=dy; b+=dy; }` called twice instead of 8 hand-ordered adds |
| 00486BA0 | 398 | named local for a call argument read from a global: `unsigned g = DAT_00b43dc8; f(key, g, K);` |

## Near misses
- 00670300 (366 B): 4 -> 2 diff lines, dec/gm1746_00670300_nm.cpp. The draft passed `&out` as the tag argument of the string assign, so out's address escaped and the dtor load could not move above the last fstp. A tag temp fixed that. What remains is the open "tag at a live parameter's slot" pattern: our tag lands in n's dead slot [esp+0x68], while the original uses out's (live) slot [esp+0x64]. Tried: user ctor or none, named or temporary tag, created inside an inline wrapper.
- 00761A00 (363 B, 6 lines, unchanged): `lea esi,[ebp+0x34]` (&rv) is scheduled before the list-node stores, and the first load is not folded to [ebp+0x38]. Tried: vector& local, push_back(Shore()), RList ctor orders, a real std::list member, a hand-written push_back.
- 005EF5D0 (371 B, 4 lines, unchanged): the original copies the 3 floats as ld,ld,st,ld,st,st (it assumes no aliasing); ours alternates. Tried 13 forms: memcpy, fieldwise, temp, std::vector<float>, user op=, Set by value, by const float&, by const V3f&, ctor, inline getter, aggregate init.
- 005FB360 (371 B, 2 lines, unchanged): the fld of z comes after `sub esp,8` in the original. Tried: the inline Snap() for z, for both, and h/fz temps.
- 00550F40 (395 B, 4 lines, unchanged): the compare operand order, plus `f24` taking rc from memory without movsx. A char parameter on f24 spills this (+4 frame). Tried: int rc, (char)rot, unsigned char.

## Skipped
- 00742150: ecx is preserved across the call to 0x7409B0 (integrated, ret 8). It needs that file (caller merged in).
- 00515200: ecx (this+0x78) is reused after the call to 0x515080 (integrated G187T::Add). Same file-static class.

## Reusable rules (cookbook style)
- **The escaped `&param` tag blocks load hoisting.** If the original hoists a dtor's `b.s` load above a final float store through a pointer parameter, and the draft passes `&param` as a "tag" argument, replace it with a real tag temp or a real STL call. The escaped address makes cl assume aliasing. Fixed 006FC860 (push_back's __false_type temp) and improved 00670300.
- **An empty-vector push_back is constant-folded.** A call to _M_insert_overflow with a literal `push 0` position right after the vector's zero init is just `v.push_back(p)` on an empty vector. Use a real std::vector. If ours copies `*e = p` through registers where the original stores immediates, give the element a user copy ctor. Fixed 006FC860. The 259-B _M_insert_overflow is already integrated at 0x7C61A0 as `vector<Q267_007C61A0>` (GM267).
- **`i++` CSEd with a spilled `i+1`.** An outer loop that reloads the spilled next value (`mov edi,[spill]; mov ebp,edi; cmp ebp,N`) is `for (i...; i++)` with an inner `int j = i + 1; if (j != N) { ... do {} while (++j != N); }`. Fixed 00641D30.
- **Rect offsets: inline Offset().** When eight `+=` on rect fields schedule wrongly, write two calls to an inline `Offset(dx, dy)`. Fixed 004B82F0.
- **Commutative fadd operand order:** cl canonicalizes `a+b` and `b+a` the same way. Load one operand into the variable first: `cy = r[3]; cy = (cy + r[1]) * k;`. Fixed 0082F440. Also read every `__real@` constant from the binary; this draft's 2*pi was a rounded 6.28318.
- **Virtual-base conversion inside an override thunk.** `lea eax,[ecx-N]; test; je; mov edx,[ecx-M]; mov eax,[edx+4]; lea eax,[eax+ecx-M]` is `static_cast<VB*>(this)` in an override of a secondary base. A vbptr that sits after a primary base means `B0 : C0, virtual VB`. Bases with vptrs are laid out first, so a vptr-less vbptr holder cannot come before them. Fixed 00801720.
- **Small struct returned in a hidden pointer that comes back in eax:** the struct needs a user ctor. Fill a named local fieldwise and return it (0082C1C0). Plain `out = m.Get()` for a library getter (0067CD20).
- **Check the draft's semantics at jump targets.** 006CAE30's draft dropped the `*key == 0 -> true` path (rule 1 again).

## Notes for the integrator
- dec/gm1746_006FC860_m.cpp instantiates `std::vector<P2_6FC>`. Its out-of-line `_M_insert_overflow` (259 B, __false_type) is identical in code to the integrated 0x7C61A0 (GM267, `vector<Q267_007C61A0>`) but has a different mangled name, and there is no @place (it reports TAKEN). It may need an alias or fold to 0x7C61A0.
- dec/gm1746_00664720_m.cpp and dec/gm1746_00830690_m.cpp place small vtables (0xAACE58/0xAAD0B4/0xAAD0D8, 0xAC17D0) that have fewer slots than the real ones.
- Working copies dec/gm1746_<VA>.cpp, dec/gm1746_a.cpp and dec/gm1746_b.cpp are left in place. The outputs are the _m and _nm files.
- I did not run tools/var.py. Variants ran through my own work/bt/gm1746_var.sh and work/bt/gm1746_try.sh.
