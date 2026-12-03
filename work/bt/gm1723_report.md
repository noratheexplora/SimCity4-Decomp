# gm1723 report (30 NEAR regalloc_only / frame_layout functions)

Result: 30 of 30 MATCH, all READY via tools/keep.py (dec/gm1723_<VA>_m.cpp). No near misses, nothing skipped.
Variant runner: work/bt/gm1723_var.sh (my own, //--- blocks, goes through tools/dec.sh).

| VA | size | before | lever that worked |
|---|---|---|---|
| 00439380 | 20 | 4 | callee is a thiscall member of the same class (ecx=this stays live, so arg goes to edx) |
| 00811F00 | 33 | 2 | bool return (mov al,1), typed member interface |
| 00811F90 | 33 | 2 | same as 00811F00 |
| 004B9D60 | 34 | 4 | callee 00505BE0 as thiscall member (same as 00439380) |
| 00813D30 | 53 | 4 | returns char = callee result; out var is a fresh local (lands in dead param slot, R17), not &param |
| 0051C9B0 | 57 | 2 | `const char *p = s.data(); p[i]` (SIB order [i+p]) |
| 00695700 | 57 | 6 | callee is cdecl F(vcall(), id, &v): slot-6 vcall has no args |
| 005C0C90 | 59 | 4 | typed struct with embedded lock object + bool return |
| 00683730 | 63 | 6 | real std::vector<E683_00683770>::erase(begin()+i) (E683 type from GM1531_00683770_MU) |
| 005051C0 | 68 | 4 | plain if/else Free/free with one Unlock (cl duplicates the tail itself) |
| 005EDA50 | 70 | 4 | bool return + char param + vcall(int) arg `b == 0` |
| 004259E0 | 72 | 4 | `VK3 *x = v;` reloaded copy before the second `*p` load: second value gets esi |
| 005247E0 | 75 | 2 | 4 params: getter chain uses p4, Set uses p3; named result local |
| 00524830 | 75 | 2 | same as 005247E0 |
| 00486440 | 77 | 2 | key local in its own {} block (no conflict with param o, takes o's dead slot), `d = &map[id]` then `*d = *s` after the block |
| 00486490 | 77 | 2 | same as 00486440 |
| 004864E0 | 77 | 2 | same as 00486440 |
| 0069D740 | 81 | 2 | 4 params as 005247E0 |
| 0081F6F0 | 86 | 4 | FreeLibrary inside an inline dtor of a sub-object (`lib->m.~H2()`), then free(lib) |
| 0042E460 | 90 | 2 | 4 params as 005247E0 |
| 0064BBA0 | 90 | 4 | list::_M_fill_insert callee is a thiscall member (ecx=this kept); junk removed |
| 0068BBB0 | 90 | 4 | 3rd param is Curve*, callee is thiscall curve->GetOutputValue(float) |
| 005DF820 | 92 | 2 | out flag local in {} block, copied to outer bool r (draft used an uninitialised r) |
| 00475CC0 | 93 | 6 | clean typed rewrite, bool return, double temp |
| 00533B40 | 93 | 6 | clean rewrite without junk copies; bool out local in if-block (dead param slot) |
| 0078D670 | 100 | 2 | bool return, typed vtable |
| 00794760 | 100 | 2 | 2nd out arg is a fresh local (takes y's dead slot), not &z |
| 0051FF00 | 106 | 6 | clean __copy loop over cRZString model (IB, SS bases, inline operator= with tag temp) |
| 0048A3F0 | 109 | 2 | find() returns an iterator by value into a {}-scoped local; node ptr assigned out of the block |
| 004FB2B0 | 111 | 4 | find_if shape: iterator class (copy ctor) passed by value and returned via hidden ptr |

## Reusable rules (cookbook style)

- **Same-this thiscall callee.** Symptom: a thiscall caller loads a pushed arg into edx where ours uses ecx, or keeps `push ecx` of this (e.g. `push ecx; mov eax,esp` for a by-value iterator). Cause: the callee is a thiscall on the same `this`, so ecx stays live. Fix: declare the callee as a member function and call it on this. Fixed 00439380, 004B9D60, 0064BBA0.
- **A "parameter" is the callee's this.** Symptom: ecx gets loaded from a stack param and stays unused up to a call to a known member function (`?X@Cls@@QAE...`). Fix: type that param as Cls* and call `p->X(...)`. Fixed 0068BBB0.
- **Param identity (frm1 open item 1).** Symptom: `mov esi,[esp+N]` early and `mov esi,[esp+N]` again later, but at different push depths, so they are two different params. Fix: give the function one more param; the getter chain uses the last one and Set uses the one before it. Fixed 005247E0, 00524830, 0069D740, 0042E460.
- **Out value in a dead param slot, R17.** Symptom: `lea reg,[esp+K]` points at a param slot while the param itself was already loaded into a register and is still used. Fix: pass a new local (not &param); cl puts it in the dead slot. Fixed 00813D30, 00794760, 00533B40.
- **A {}-scoped address-taken local copied out.** Symptom: `mov al,[slot]; mov bl,al`, or a copy eax->ebx after a call that fills an out/return slot, where the original loads straight into the callee-saved register. Fix: `T r; { T tmp; f(&tmp); r = tmp; }` (or `x = it.n` inside the block). Fixed 005DF820, 0048A3F0, 00486440 family (there it also frees the param slot for the tag temp).
- **bool/char typing.** `mov al,1` / `xor al,al` means a bool return. A `mov bl,[param]` + setcc means a char param converted to int for a vcall arg. Fixed 00811F00/F90, 005C0C90, 005EDA50, 0078D670.
- **Hidden-pointer iterator return.** Symptom: eax = out pointer on every exit path and `mov [eax],ecx`. Fix: an iterator class with a copy ctor, taken by value and returned by value. Fixed 004FB2B0.
- Drafts with c_NN/volatile junk and uninitialised variables (005DF820, 0051FF00, 0064BBA0) matched once rewritten cleanly from the asm meaning. The low diff counts came from junk that happened to line up.

## Notes
- During one compile, check.py crashed at the end with FileNotFoundError on ep1/place/src/GM367_0047D9C0_M.map (an integration probably in progress). keep.py READY was unaffected.
