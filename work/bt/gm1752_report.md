# gm1752 report: 30 NEAR functions (work/bt/gm1752_list.tsv)

7 MATCH (2658 B), all READY via keep.py. 4 near-miss files parked. 19 functions without a gain (levers recorded in fndb).

## MATCH
| VA | size | lever |
|---|---|---|
| 0051C7D0 | 175 | The draft had the wrong parameters. The real signature is (a0, C *a1, Q *a2, Q *a3): m20/m48 are called on a3, m14 on a1 and m1c on a2. The out value goes into a fresh local, which cl puts in the dead a3 slot (R17). The volatile was dropped. |
| 006C8E10 | 367 | Add operand order: `(r[0] + r[2]) >> 1`, not `(r[2] + r[0])`. Junk copies removed. |
| 006A3C50 | 382 | The four skipped legacy reads (ver < 2) go into their own block-scoped local, not the shared `t`. |
| 006A35E0 | 409 | The member at 0xbc is a real `std::vector<float>` (STLport ctor), in a thin derived struct that declares the out-of-line `resize(n, const float&)` at 0x464130. The hand-written {a,b,c} ctor let the `lea &t` be scheduled early. |
| 00577AF0 | 428 | The rb-tree ++ is written as STLport `_M_increment` (`n = n->right; while (n->left) n = n->left; ...`), not the r/c two-variable form. |
| 0082A610 | 447 | hashtable insert_unique as an inline member wrapper `{ Resize(n + 1); Insert(out, v); }`. This keeps `inc` after the `lea`. |
| 0049D1C0 | 450 | Statement order: `k = 0;` before `int lim2; int x = m4; lim2 = mc;`. This fixes the reload order of the spilled x/lim2 after the inner loop. |

## Near misses parked (dec/gm1752_<VA>_nm.cpp)
- **007F9080** (216 B), 8 -> 2 lines. Normalize is now `n = b * (1 / b.Length())`, with a V3 `operator*(float)` that returns a constructed V3. This fixes the y/z `fld y; fmul inv` order. Left: `mov eax,[d]` is scheduled before `fxch`.
- **0044D570** (297 B). It MATCHes only with the draft's volatile read of `arg`, which is a forbidden hack, so it is not kept as _m. The real fix found is a member struct at 0x10c with inline size()/data(); this fixes the f110/f114 registers. Without the volatile, `&arg` is passed as the Init tag (in the original the tag sits in arg's slot), so arg is not held in edi in the else branch (+2 lines). A `Tag()` temporary got its own slot instead.
- **0073AF80** (494 B), semantic fix. The draft reads the old dc.index; the original reads dc.index after FUN_0073a1b0. The draft's 2-line diff could never have matched. The fixed version is ~15 lines of register allocation (original: esi shared by tex, old obj and idx; ebx by old tex and vec; ebp = obj).
- **00443180** (641 B), semantic fix. `b.p = 0` belongs before `b.Set(w->F30())`, and there is no clear after reading bw. Now 12 lines and 3 B longer: in the original bw is in esi and &m34 is a `lea ebp`; ours swaps them.

## No gain (all levers recorded in fndb)
- 007A6EE0: frame slots. The original puts cols in the spitch slot and sstep in the dpitch slot, so the dst slot is unavailable there. 8 variants.
- 00603710, 00493D60, 006E9980: one open pattern, see the rules below.
- 0080B730: the 007F9080 operator* fix gives nothing here; tried 10 forms.
- 005DA930: the f and c slots are swapped.
- 007CE900: the size temp of the first loop is eax in the original, ecx in ours.
- 00434C40: the lst.head store is scheduled early.
- 0080FFC0: the S ctor `lea ecx` is hoisted.
- 004CAF80: a load of address-taken `a` is scheduled after the node stores. Analysis only.
- 006F70E0: an fstp is placed against a push. Not attempted.
- 00421880: the y.p=0 store is scheduled.
- 00611300: the original spills tmp.b into the dead type-param slot across a call, and the draft forces that with a volatile. Every clean form drops the spill (8 B shorter).
- 0047C660: the idx=-1 store is scheduled late.
- 006374B0: the loop-latch reload order.
- 007FD3D0: the fmul of a cross-jumped tail.
- 0051F010: copy order inside the inlined insert overflow.
- 0050DD30: a global store is scheduled, and the `d == 0` exit cross-jumps to another path's tail.
- 006F0110: a Ghidra-junk draft that needs a full rewrite. Skipped.

## Reusable rules (cookbook style)
- **Check the draft's parameter mapping against the stack offsets before polishing** (0051C7D0). A "+4 on every arg slot" diff meant two parameters were misidentified and the out value was a fresh local in a dead param slot.
- **"Tiny scheduling diff" drafts can be semantically wrong** (0073AF80, 00443180). Before tuning order, check whether a load sits before or after a call that writes the same memory.
- **Commutative int add: the operand loaded first is the destination's partner** (006C8E10). `mov eax,[a]; mov esi,[b]; add esi,eax` means `a + b` in the source order that gives esi = b. Swap the operands.
- **A hand-written {b,e,c} zero ctor + an out-of-line member call on it**: use the real `std::vector<T>` with a thin derived struct declaring the out-of-line member at its VA (006A35E0). STLport's own resize takes its value by value; the game's 0x464130 takes const&.
- **rb-tree iterator ++**: write STLport `_M_increment` verbatim (00577AF0). The r/c two-variable form compiles `mov ecx,[ecx+8]` instead of `mov ecx,[eax+8]`.
- **hashtable insert_unique**: an inline wrapper member `{ resize(n + 1); insert_noresize(out, v); }` instead of calling both at the use site (0082A610).
- **Loop-exit reload order of spilled locals follows statement order around their definitions** (0049D1C0). Moving `k = 0` ahead of the x/lim2 definitions fixed it; declaration order alone did not.
- **Vector normalise with stored inv**: a `V3 operator*(float) const { return V3(x*s, y*s, z*s); }` into a new V3 gives `fld y; fmul inv` (007F9080). It did not help 0080B730.
- **Open pattern: vcall args loaded before the vptr** (00603710, 00493D60, 006E9980). The original uses eax/ecx for the args and edx for the vptr; ours loads the vptr first. Inline wrappers, param types, refs and arg locals do not change it.

Tooling: work/bt/gm1752_var.py (parallel variant runner, best copy to work/bt/) and work/bt/gm1752_sbs.py (full side-by-side listing, `-f`).
