# gm1764 report (27 Nov): 30 NEAR game functions, 150-553 B

Result: **14 MATCH (4118 B)**, 8 improved near misses parked as _nm, 8 not improved.
Diff counts are the +/- instruction lines from dec.sh (not the list's diff_lines column).

## MATCH (all READY via keep.py, in work/ready.txt)
| VA | size | lever |
|---|---|---|
| 007FBE90 | 150 | rewrite: V3 ctor + user operator= for `p = V3(...)`; scale through a named local `float k = s; p.x *= k; ...` (operator*= gave s*x operand order) |
| 004F9AF0 | 151 | real `std::hash_map<unsigned, It*>` at +0x34, `find()/end()` (the hand loop could not reproduce the begin reload after the divide) |
| 00612EB0 | 190 | sscanf's first out value written into the dead `a2` param slot (`&a2`), named `const char *s = a2->str` read first, `>= 4`, flags byte as `unsigned char k = v6 ? 0x80 : 0; k += v5 & 3;` |
| 00811CD0 | 199 | draft bug: the clamp to 0x200 has to come before Read; `__stdcall`; plain for loop |
| 007B6D90 | 233 | real vector<Sz>; Rect with a zeroing ctor; `if (!empty()) {...return true;} return false;`; `Sz s = v[idx]` copy; fields updated in place: `r.l = (r.l + r.r)/2 - s.w/2; ... r.r = r.l + s.w;` |
| 0059A730 | 234 | rewrite: `std::vector<cRZString>* args`, real `std::string str(q->begin(), q->end())` (0x408420 binding), `__declspec(noreturn)` on the throw helper (keeps begin in edi across it) |
| 0043DFD0 | 270 | real multiple inheritance: Full : A0(0x10), S43b (virtual F), Sb43; F overrides S43b::F; unqualified `s4()` call (no this null-check, vcall); `(Sb43*)this` compare (null-checked); `return S43b::F(m)` |
| 00760480 | 294 | it is `std::vector<T24>::operator=` (T24 = int[6]): `template class std::vector<T24>;` + `// @place 00760480 ??4?$vector@...` |
| 004892B0 | 295 | draft bug: `m130 = Factory()->Create(...)`; inline AutoRef `operator=(T*n){ T*o=p; if(n!=o){ if(n) n->AddRef(); p=n; if(o) o->Release(); } }` |
| 006D5990 | 332 | draft bug: Release came after the return; `Pt(float,float)` temporaries, placement-new copy ctor that loads both fields before storing, `TT()` tag temp, `if (d) SetData(d); else { vector block }` with one Release tail |
| 006A2680 | 343 | two real `std::map`s (header ptr at +0x20/+0x48); value read before the key call; the second map's value is **float** (that is why it was spilled to the param slot) and SetFloat takes float |
| 004D84B0 | 403 | draft bug: pos is `V3(G,G,G)` (float) built before the call; else-branch restructured: AutoRef `PP()` for the QI out-pointer, one shared `out->Release()`, `if (f65) {...} else FUN(0)` |
| 006F8070 | 536 | ternary call argument -> `if (n) f(id, total/n); else f(id, 0);` |
| 00440BE0 | 488 | rewrite from the asm: an unused local `{int; std::string; int}` (a 20-byte cRZString-like object, so the frame is 0x24), real `vector<cRZString>` local, `vector<unsigned>` member `push_back(id)` with id as a local, `if (x80) {...return 1;} return 0;` |

## Near misses parked (dec/gm1764_<VA>_nm.cpp)
| VA | before -> after | what remains |
|---|---|---|
| 007E59B0 | 15 -> 4 | v30 is called with ecx = the `this` spill slot but uses w's cached vptr (odd; unexplained) |
| 007E6600 | 15 -> 6 | the original keeps the null test before Release on the true path; cl elides it in every form tried (inline SafeRel, goto, AR smart ptr) |
| 00856630 | 13 -> 6 | (draft's alpha local was uninitialised) imul operand order: `imul edx,ecx` vs `mov edx,ecx; imul edx,[stride]` |
| 0065F2C0 | 17 -> 8 | pair is `PR(float,float)` by value; the pr store scheduling (after `push edi`) and the loop-entry pad remain |
| 005F10B0 | 20 -> 14 | cur==want should share the cur-branch exit; `and byte [..],0xfd` RMW |
| 00593AE0 | 10 -> 16 | draft had p1/p2 swapped (key and e->a/b); fixed semantics; ebp/edi assignment of the two params is swapped |
| 007D2D20 | 15 -> 19 | draft wrote the matrix shifted by one element (`*++q = 0` first); now correct. Remains: flag test reloads memory after the store; q kept separate from p |
| 00778630 | 17 -> 16 | (draft QI out pointer uninitialised; vptr store came after the free) d/w edi/ebx swap |

## Not improved (no _nm file; fndb records the levers)
- 005EBA70 (12): vector<cRZString> dtor: orig b->ebx, e->edi, p=esi copy + jmp over pad. Real vector, inline Destroy, f/l locals, do-while did not help.
- 00517D40 (20): G copy spilled to the push-ecx slot and stores in 1c,14,18 order. 3-arg/const&/float/dtor/operator= Trip variants did not help.
- 00648A90 (10): `fsqrt; fstp st(2)` order, and L3's denominator operand order (cl canonicalises it).
- 004085D0 (11 for the ctor): gTitleKey load is hoisted above m1c's string stores in the original. `const char *const` made no difference.
- 0066DF60 (14): f55 arg2 is reloaded from the param slot instead of esi.
- 004937D0 (14): every DOp ctor/dtor form was worse than the draft.
- 00778810 (16): reading s.e after the throw helper fixes the reload, but cl then moves `add esp,4` past the join (20).
- 007751A0 (17): removing the volatile and caching `base`/`&m14[i]` gave 20-24. The original caches the m50 base in edx and reloads m14[i].

## Reusable rules (cookbook style)
1. **A spilled value that "should" be in a register is often a float.** An int-looking value copied with `mov`, stored to a stack/param slot and pushed later is a float local (floats cannot live in GPRs). Fixed 006A2680; the same applies to the 0065F2C0 pair (float b param).
2. **`__declspec(noreturn)` on throw helpers** (`_CxxThrowException` wrappers) lets cl keep loaded values in callee-saved registers across the throw call. Fixed 0059A730.
3. **Unused parameters land in dead param slots.** When a local gets a dead param's slot but the original used a fresh frame slot, group the unused params into by-value structs. 00856630: 21 -> 6.
4. **Ternary argument vs if/else call:** `f(a, n ? x/n : 0)` gives `xor eax,eax; push eax`. `if (n) f(a, x/n); else f(a, 0);` gives the original's `push ebp` (zero register) with one merged call. Fixed 006F8070.
5. **A frame bigger than the live locals means an unused object.** Here a 20-byte `{int; std::string; int}` whose only trace is `new(8); *p = 0` and the free at every exit. A plain std::string gets scalar-replaced and the frame comes out 8 bytes short. Fixed 00440BE0.
6. **Member call on another base, no null check, virtual:** call the inherited virtual unqualified (`s4();`). `Base::s4()` is non-virtual, and `static_cast<Base*>(this)->` or `static_cast<Base&>(*this).` add a this-null check. Fixed 0043DFD0.
7. **Field-by-field in-place updates instead of temporaries:** `r.l = (r.l+r.r)/2 - s.w/2; r.r = r.l + s.w;` with `Sz s = v[idx]` copied. This fixed operand order where `x + w` / `w + x` did not. Fixed 007B6D90.
8. **QI out pointer `= 0` scheduled after the pushes:** declare it in a nested block (confirms R-rule). 00778630.
9. **Drafts had real semantic bugs in 8 of 30** (00811CD0, 004892B0, 006D5990, 004D84B0, 00593AE0, 007D2D20, 00778630, 00856630): code after a return, an uninitialised alpha/out pointer, swapped parameters, a shifted matrix, a wrong Create receiver. Checking the draft against the asm first paid off most.

## Tools (mine)
work/bt/gm1764_g.sh (grade a list of files), gm1764_var.sh (sed variant), gm1764_rep.py (CRLF-aware literal replacement), gm1764_dis.py (disassemble the original), gm1764_sbs.py (side-by-side, copy of gm1756_sbs). Outputs are in work/bt/gm1764_out/.
