# gm1742 report: 30 NEAR spill/copy game functions (work/bt/gm1742_list.tsv)

**Result: 13 of 30 MATCH**, 4,550 B, all READY via tools/keep.py (dec/gm1742_<VA>_m.cpp, 13 lines in work/ready.txt). 7 improved near misses (_nm). 9 no gain. 1 skipped.
Tools: work/bt/gm1742_var.sh (parallel variants through tools/dec.sh), work/bt/gm1742_mk.py (base file + old/new replacement spec), work/bt/gm1742_go.sh (compile + diff for one VA), work/bt/gm1742_dis.py / gm1742_objdis.py (copied from gm1737). No best file had gone missing. None of the best files compiled to MATCH as they were.

## MATCH

| VA | B | before | lever |
|---|---|---|---|
| 0065AF10 | 268 | 2 | Clean rewrite. f3c is a real **virtual base pointer**: `T : A, virtual V` (A holds the vptr plus fields up to 0x3c), and the call gets `(V*)this`. The hand-written `this + vbt[1] + 0x3c` schedules the lea late |
| 006478A0 | 270 | 6 | operator= loop over 13 elements with **separate src/dst pointers** (`d->F(s); d++; s++;`). The int-delta form and the index form both fold the 0x18 offsets away |
| 005D7F00 | 279 | 1 | Clean rewrite with **real std::list<Ent>**: find loop with a cached `end`, `l.splice(l.end(), l, it)`, `push_back(e)`, and a named `unsigned m = t->m24` for the call argument. The draft had dead code (`return; flag = 1;`) |
| 007BA300 | 285 | 5 | String-like local {vt; SB{b,e,c} with inline ctor/dtor; rc}, File16 (0x80 B) ctor/dtor bound by address, **real std::vector<char>**: `if (v.size())` and `Write(v.begin(), v.size())` give the `mov ecx,edx` copy |
| 0060A920 | 292 | 5 | **real std::vector<Vt990>**: `n = vv.size(); v = vv.begin();` (size first) |
| 00689940 | 310 | 3 | Dropped the volatile hack. The local string is 20 B `{vt; b,e,c; rc}`: the vt/rc stores are dead and vanish, but they make the frame 0x18 |
| 0078C770 | 329 | 4 | **real std::vector<E12>** at +8: `if (!v.empty()) g->f4a0 = v[f14].c;` (the draft compared an uninitialised q) |
| 0046A050 | 331 | 6 | Clean rewrite with real members. f18/f1c are `W_prmw<T*>` with operator T& and operator->, so `((T*&)(f18 = DAT))->AddRef()` gives the eax load + `mov ecx,eax` (a plain pointer reloads the global). `f3c = 8` goes before `v4C(0)` |
| 00730BA0 | 388 | 4 | Clean rewrite: nested for loops, an `||` chain ending in `((x+y)&1) && f(6)`. Switch cases are `3: tx=x1; 0: ty=y1; 1: tx=x0; 2: ty=y0` **in that source order** (block layout), then `if (x != tx || y != ty)`. The draft had the wrong case-to-field mapping (check.py reported it as UNPLACED $L) |
| 0041E320 | 398 | 5 | Clean rewrite with a **real std::set<IWin41*>** local (inline ctor; the dtor calls _M_erase at 0x41d7f0), a key struct, and `if (f18) { t = f18; f18 = 0; t->Release(); }` |
| 004F6620 | 410 | 5 | Lock guard object `{int z; Lk *l;}` (Lock in the ctor, Unlock in the dtor) sets frame 0x18. Dropped the volatile. **Reproduced a source bug**: on the non-flag path, p is not advanced when v==0 or fc==0. Written as `if (!flag) { if (v && fc) {...} } else p = p->next;` |
| 007055B0 | 412 | 20 | Clean rewrite: **real std::set<Ob*>** at Cap_t+0x18, iterated with `++it` (_M_increment 0x5d17c0, with the iterator in the dead param slot). The switch has only cases 1,2,4 / 3 (the draft's empty cases grew the table). `unsigned` vs `unsigned short` cap per case |
| 005EEC00 | 461 | 4 | Write the virtual-base conversion directly, `VBase0* sh = (VFull*)(s - 0xd4);`. A named `VFull* fu` makes cl compute the vbase from fu instead of this |

## Near misses (_nm, one-line header in each)

| VA | before -> after | what remains |
|---|---|---|
| 005E17C0 | 6 -> 3 moved stores | `signed char c78 = -1` gives the immediate 0xff store (it was al), so the size is now right. The f9c..fa4 ebx stores are still hoisted before the c78/f7c/f80 group (store order, memset position and sub-struct Init()/ctor tried) |
| 006F7BA0 | 4 (346 B, volatile) -> 5 (338 B, clean) | push eax / mov ecx,esi order at the m10 read, and eax/ecx vs edx/eax registers at the m58 read |
| 007E8F30 | 5 (344 B) -> 3 instr (340 B) | Volatile removed. `r.y1 = y0 + h` gives `add eax,ebx` where the original has `add ebx,eax` |
| 004AF630 | 6 (399 B) -> 4 (389 B) | Volatile removed. eax/edx are swapped for the vtable loads in the two tail-call blocks. The return-style rewrite loses the res=0 store |
| 00573340 | 40 -> ~4 (408 vs 404 B) | Clean switch (cases in layout order 7, 46/47, 48, 49, 4b, 4a, 4d, 4e). dt is reloaded into edi in the case-0x46 block (+4 B) |
| 004A24D0 | 3 (420 B) -> 2 (414 B) | Volatile removed. After the switch the original does `mov ecx,eax` before the *out store |
| 00564060 | 48 (652 B) -> 4 (668 B, right size) | AR smart pointer `{p; AR():p(0){} ~AR(){if(p)p->Release();}}`. The a.p=0 store is still scheduled after the vptr load and lea in cases 2/3 |

## No gain (levers recorded in fndb)
- 007B2500 (5): the original reloads ww's vptr for H42 while keeping edi for Set56. I tried all-member calls, temps, an inline wrapper and an int ph local.
- 00700200 (4): a typed hand-written _M_fill_insert (T200* pos, const T200& x, empty Tag200 with a user ctor) fixes the old/after loads. The `last-n` / `n-after` spills still land in the pos slot instead of the n slot. I tried tag temps in several scopes and wrappers, and reusing the parameter. Kept at work/bt/gm1742_00700200_typed.cpp.
- 00820260 (2): the null-checked vcall on p50 loads eax and then `mov ecx,eax`. I tried a local, a ref, W_prmw, an inline Notify, assign-in-if and a derived-to-base cast.
- 0083F420 (4): without the volatile junk, alpha=a20>>27 lands in a20's dead slot, while the original gives it its own frame slot.
- 007BA030 (3): the clean rewrite gets the tail right (POD data plus a hand `free(b)` keeps esi), but not the store order in the data ctor (~15 orders tried). The draft is still the best.
- 006F91C0 (1): the draft's only diff is a junk `param_2 = piVar1` store, and that store is exactly what keeps p24 in ebp. Without it, cl CSEs &d->f14 into ebp.
- 00454C10 (3): KT lands in the dead b slot, but the byte store/reload comes after `add esp,4`.
- 004CCCB0 (6): a proper `default: id = type` hoists the type load (worse). The remaining diff is xor ebx / mov ebx,0 placement.
- 004352B0 (4, 49 attempts): `f64(0xff); q=0; mdl=model` fixes the zero store, but mdl then gets an eax copy.

## Skipped
- 0043AA30: usercall (src in eax), a file-static custom-convention helper.

## Reusable rules (cookbook style)
- **Hand-computed vbase pointer = a real virtual base.** Symptom: `mov e,[this+K]; mov e,[e+4]; lea r,[e+this+K]` scheduled before an unrelated global load in the original, while ours computes it late. Fix: `struct T : A, virtual V` (A is the vptr-holding base sized so the vbptr lands at K) and pass `(V*)this`. When the source already converts from a named derived pointer, convert the expression directly: `Base *b = (Derived*)(s - off);` with no named Derived local. Fixed 0065AF10 and 005EEC00.
- **A `mov ecx,edx` copy of a begin pointer, or begin loaded before size, means a real std::vector.** `f.Write(v.begin(), v.size())`, `n = v.size(); p = v.begin();`, `if (!v.empty()) x = v[i].c`. Fixed 007BA300, 0060A920, 0078C770.
- **Real std::set/std::list in game code** compiles cleanly here (ctor inline, dtor/_M_erase/_M_increment out of line, masked) and keep.py READY needs no @place. Fixed 0041E320, 007055B0, 005D7F00.
- **Switch block layout follows source case order, and the case-to-value mapping matters.** Decode the original jump table (and byte table) before writing the cases: a wrong mapping shows up as `UNPLACED ... calls $Lnnn`. Fixed 00730BA0. Also drop empty `case N: break;` lines the original does not have, because they grow the table (007055B0).
- **A 13-element member-array operator= with the dual-IV `edi = src - dst` form** comes from separate src/dst pointer increments, not from an index or a precomputed delta. Fixed 006478A0.
- **The frame is too small by 4/8 B and a local string has no vt store**: the string is the 20-byte {vt; b,e,c; rc} form (dead stores eliminated). A lock is a 2-field guard object. Fixed 00689940, 004F6620.
- Re-confirmed: W_prmw<T*> members for `eax load + mov ecx,eax` before AddRef (46A050), source bugs reproduced verbatim (004F6620), and removing generator volatile junk is often worth bytes even when it is not a match.

## Notes for the integrator
- 0041E320 and 007055B0 instantiate std::set<T*> (_M_erase / _M_increment calls are masked, nothing placed). 005D7F00 uses std::list<Ent981k> splice/push_back inline.
- 0065AF10 declares a virtual base (`G192V_0065AF10`). The class has no ctor here, so there is no `push 1` issue.
- Working copies dec/gm1742_<VA>.cpp are left in place. The outputs are the _m and _nm files.
