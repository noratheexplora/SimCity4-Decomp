# gm1766 report (27 Nov): 30 NEAR functions, 150–700 B

Result: **16 MATCH (4085 B)**, all READY through tools/keep.py (16 lines in work/ready.txt). 9 near misses parked as `_nm`. 5 skipped or not improved.

## MATCH (dec/gm1766_<VA>_m.cpp)
| VA | size | lever |
|---|---|---|
| 004C8550 | 157 | The callee takes a `P2{int,int}` struct by value, which blocks the tail call (orig `call; add esp; ret`, ours `jmp`). Plus an inline `Mul(s)` helper so the global loads into ecx before esi. |
| 004C3EE0 | 167 | Same P2-by-value lever (no tail call). Compare against the eps global; the draft had the division operands swapped (B/A). |
| 005FF6D0 | 159 | Clean rewrite. An uninitialised empty `Cmp` passed by value shares the spill slot of `w` (template 005FEC20). |
| 00755DD0 | 170 | The zero quad is two `{int a,b; ctor}` sub-structs, not one 4-int struct. |
| 00663AC0 | 174 | Real `__insertion_sort` loop (the draft had a volatile and the wrong loop). A local `class cRZString : public std::string, public cIGZString` with the string base first, so the vptr stores come after the string copy. |
| 0068B400 | 180 | Ternary constants `f4 ? A+B : B` give `add`, not `sub`. Real `new O388o` with a class-scope `operator new` bound to 0x9133DA, sizeof 0x2c. |
| 005F4D10 | 211 | V3 with a user `operator=` for the struct copy. |
| 00662840 | 219 | map::find tail: `bool b = j == e || Lt(k, j); return b ? e : j;` |
| 0040A6B0 | 221 | Shape of the matched sibling 0040A4F0: `if (fail) { PushNil(); return 1; } else {...} return 1;` |
| 00737F00 | 257 | Real structs. `(id & 0x80000000)` gives `jns`. `STE24 *s = &sets[k]; s->ids[i]` loop. |
| 007D3C60 | 285 | Bytes 0x18–0x23 as one sub-struct with an init-list ctor. `W_prmw<float> x` in V4 stops the 1.0f constant hoisting. |
| 007DC9F0 | 308 | `DrawCells(dc, other ? 0 : m2c)` becomes `if (other) DrawCells(dc,0); else DrawCells(dc,m2c);`. |
| 005E0050 | 332 | Full rewrite of a Ghidra junk draft. thiscall member; inline pool allocator; a virtual-base argument (vbptr at +8, so the primary base is vptr+int); `memcpy` intrinsic for the 16-byte copy gives the `lea ecx` form. |
| 00702F10 | 356 | Rewrite. Array of maps with inline size()/end()/begin(); `its[k]` advanced through an inline `inc(Node *&p)` (copy, walk, store). |
| 00557680 | 367 | Dot product through an inline `(const float *a, const float *b)` with `a[i]*b[i]`. This fixed the fld/fmul operand order; reference/struct forms did not. |
| 00583190 | 522 | `W_prmw<float>` x,y,z in Vec3 keep stores in program order. A second Xf type whose identity order is r0.y, r2.y, r1.y. `W_prmw<int> m120` fixes where `pop edi` lands. |

## Near misses (dec/gm1766_<VA>_nm.cpp)
- **00435030** (11 → 2 lines): `bool r = cond;` plus block locals b,a. Left: the old/nw copy direction. The variants that fix it swap r and loc between bl and ebx.
- **004C4930** (8 → 4): semantic bug, the draft compared the wrong Range out-parameter (it is the 2nd). Left: the original re-filds `lo` for the 2nd compare; ours CSEs it.
- **0041A990** (12 → ~13, now structurally right; the draft stored i84 after `return`): real ctor. Bases are fake-vptr structs; the derived vptrs are written by the ctor of the c28 member; real STLport maps with a custom allocator (template gm1737). Left: scheduling of the s30 arg push, header-init registers, `add esp,8` placement.
- **00545690** (12 → 2): bug, the draft called SetDir before v.z was set. `Vec56 d` gives the right frame and `n = d * dt` (operator*) puts inv in the dt slot. Left: `fst` vs `fstp`+`fld` for d.z.
- **00643580**: clean rewrite of a junk draft (it read an uninitialised `ok`). Left: this sits in ebp instead of ebx, and the original reloads tokB/tokE for each keyword compare.
- **00734B90** (11 → 3): dropped the register copies of the QI outs; block-scoping the first `d` fixed the c/d slots. Left: the second `d` takes Key's dead slot.
- **004AFCE0** (8 → ~5): clean loops. Loop 3 really tests `z <= r[1]-3` (a bug in the original: the loop never runs). Left: prologue scheduling and edx vs eax for the vptr.
- **005D9120**: bug, Key.a14 is at 0x14, not 0x10 (GI's key copy is 0x14 bytes). The volatile is removed. Left: register pressure; `f` should spill to the dead k slot. This is worse than the best draft by line count but semantically correct.
- **0070AD20**: bugs fixed: `head->prev = n` belongs with the list link (the draft did it after the dtors), and push_back used a stale tmp. Left: the original pushes the callee-saved registers at entry, plus ebx reuse.

## Skipped or not improved (fndb records written)
- 005336C0: the default `RelCrew()` is tail-duplicated in ours. switch/if/goto/if-block variants changed nothing.
- 0064A870: cl hoists `v->e` and unrolls the j-loop ×4, while the original reloads end on every iteration. Ref-min helpers, pointers to lo/hi and an inline Grow did not help.
- 00525800: in the else branch the `-2` store sinks below the next `LUA` load. Every non-volatile form (plain, helper, loop) does this; the draft needed its volatile.
- 00432F50: a vcall on the Sub at +0xb8 of x11c. The original does `mov eax,[ecx+0xb8]; add ecx,0xb8`. Member, base, cast and reference forms all give `lea ecx`.
- 0059E2F0: TagH() temporaries did not move the slots. The draft reads s2.b before Copy (a bug), but fixing that grows the frame. Out of budget.

## Reusable rules (cookbook style)
1. **No tail call to a cdecl callee with identical args = struct passed by value.** Two int params forwarded as `(a, b, x)` but compiled as `call; add esp,0xc; ret` mean the pair is a `struct {int x,y;}` by value. Fixed 004C8550, 004C3EE0.
2. **Constant stores grouped by value where the original keeps program order (or the reverse):** `W_prmw<float>` on the fields stops cl hoisting or grouping the immediate. When two members of the same type are scheduled differently, use a second type with the store order the original shows. Fixed 007D3C60, 00583190.
3. **Byte-field runs whose stores are grouped wrongly:** put the run in one sub-struct with an init-list ctor. The zero quad in an element is two 2-int sub-structs. Fixed 007D3C60, 00755DD0.
4. **A ternary call argument `c ? 0 : &m` that the original compiles as two pushes into one call** is `if (c) f(0); else f(&m);` (cross-jumped). Fixed 007DC9F0.
5. **`x ? A+B : A` constants:** write them as ternary literals to get `and; add`; `A + (x ? B : 0)` gives `sub`. Fixed 0068B400.
6. **Dot-product fld/fmul operand order:** commutative swaps do nothing; an inline taking `const float *` and using `a[i]*b[i]` fixed it. Fixed 00557680.
7. **16-byte struct copy with `lea ecx,[esi+0x34]` then `[ecx+k]` stores:** `memcpy` intrinsic, not a user operator= or a loop. Fixed 005E0050.
8. **rb-tree iterator stored in a member array:** `inc(Node *&p) { Node *n = p; ...; p = n; }` gives the original's `mov eax,edx` copy. Fixed 00702F10.
9. **`test; jns` for a sign test** = `(id & 0x80000000)` on an int; `id < 0` gives `jge`. Fixed 00737F00.
10. **Virtual base argument `mov eax,[esi+8]; mov ecx,[eax+4]; lea eax,[ecx+esi+8]`:** real `virtual` inheritance. vbptr at +8 means a primary non-virtual base of {vptr, int}. Fixed 005E0050.
11. **Sibling functions are templates:** a matched LUAExtension sibling (ep1/src/PRM_0040A4F0_MU.cpp) supplied the exact if/else/return shape for 0040A6B0. The siblings 0040A5D0 and 0040A390 are probably the same.
12. Drafts again had real bugs (wrong out-parameter, wrong struct offset, a stale or uninitialised local, a store after `return`, a call before its argument was set). Check them against the asm first.

## Tooling
- work/bt/gm1766_var.py: parallel variant runner, a copy of gm1752's with the prefix changed.
- work/bt/gm1766_sbs.py: side-by-side listing. I patched it to keep `call [reg+off]` operands; the gm1756 original masks vtable-slot differences, so it can show DIFF output as identical.
- work/bt/gm1766_dis.py: original disassembly.
- work/bt/gm1766_pkt/: tools/pkt.py packets for the list.
