# gm1743 report: 30 NEAR sched/order game functions (work/bt/gm1743_list.tsv)

**Result: 16 of 30 MATCH**, 3765 B, all READY through tools/keep.py (dec/gm1743_<VA>_m.cpp). 1 improved near miss (_nm). 13 unsolved, with levers recorded in fndb.
None of the best files matched when recompiled. All best files existed. Diff counts below are dec.sh +/- instruction lines; the counts include a trailing int3 / next-function line.
Tools: work/bt/gm1743_var.sh (a copy of gm1737's parallel variant runner), gm1743_sub.py (base file plus `<<< === >>>` substitutions), gm1743_gen.py (base file with @X@ slots), gm1743_dis.py, gm1743_d.sh, gm1743_keep.sh.

## MATCH

| VA | B | before | lever |
|---|---|---|---|
| 007FD2F0 | 216 | 2 | `ang * ((float)nb * K)`: the fmul operand order follows the parenthesisation |
| 004F1E50 | 218 | 4 | The smart-ref `r` is declared in the case block, and `r.p = 0` sits **inside** `if (hh)` (QI-out-pointer rule, variant: the zero store goes in the inner scope) |
| 004F0B40 | 222 | 4 | R28 fixed by a **real std::list**: `std::list<Item*>` member iterated with a cached end, and `out->push_front((*i)->v)` on a `std::list<V3>*` (the draft's `**out` was begin(), not end()) |
| 0041D710 | 223 | 7 | Named local `E *e = m38[i]; if (e) e->F6(0);` gives the eax-form null test |
| 005BE920 | 226 | 12 | Clean rewrite: `M *m = new (tag) Msg;` with an inline tag operator new (0x9133DA), and the ctor declared and bound at 0x9134D6, so the null path goes to the end |
| 004A5030 | 227 | 2 | Clean rewrite: `Str{vt; SS s; z}` with vt/z stores in the ctor body and a vt store in the dtor. `a0 = a` comes after the Str. Separate `int x, y;` for the out-params (y lands in a's dead slot) |
| 0080D690 | 227 | 6 | `if (on) tot += p->V11(); else tot += p->V12();` (the tail-merged int64 add), not a ternary temp |
| 004DAE80 | 230 | 2 | f94 as a member struct with an inline ctor `v(0)` (it moves the f3c load after the store) |
| 007DD8C0 | 231 | 4 | Real `std::deque<E{int a,b,c}>` copy ctor through an anchor `template struct A<0>` plus `@place ??0?$deque@...`. The callees 0x8EB800/0x7DD390 are reloc-masked |
| 005C4390 | 236 | 6 | Named `D5C *d = dev;` before the flag computation in the else branch too |
| 0086B520 | 237 | 4 | **VC6 route** (`// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl`); the code is followed by nop padding |
| 005207A0 | 249 | 4 | Init-list sub-struct `S10{b10, i14}` followed by a plain `i18` before the a1c container (it moves the `lea ecx`) |
| 004E0EE0 | 251 | 4 | ff0..ff8 as one init-list sub-struct `P3{a,b,c}` (it moves `push 3; lea ecx` before them) |
| 00778290 | 252 | 18 | Clean rewrite: `Str{vt; SS : SB{b,e; AP c}; x}` with body stores, and a range ctor through the SS init list with the tag passed by const& (it lands in the dead id slot) |
| 007A6AD0 | 255 | 7 | Four pixel locals declared in the order `d=p[0], c=p[1], a=p[s], b=p[s+1]`. A 24-permutation search found the only matching order |
| 004E6C10 | 265 | 2 | Clean rewrite of a volatile draft with the same cRZString model as 00778290 |

## Improved near miss

- **0073AC90** (8 -> 2), dec/gm1743_0073AC90_nm.cpp. Clean rewrite of the junk draft: two vectors with inline `erase(f, l)` called as `erase(b, e)`. What remains: the vb finish store [esi+0xb0] is scheduled before the ab8/abc = -1 stores, and the original has it after. Tried: sub-struct pairs, `a = b = -1`, explicit store order, a forced temp.

## Unsolved (no gain; levers recorded in fndb)

- 0081D7F0 (2): `xor edi` (alive=0) before the Enter call. Moving `alive = 0` before Enter in the source aligns the loop head (22). Decl order, unsigned, comma init and guard did not help.
- 00532D80 (2): in the 2nd SetX block, the original has `mov ecx,esi` before `push 7`. Tried: named y, inline helper, `p->`, explicit returns, else-if.
- 005FC420 (2): the out load should come before the fadd. Tried: inline Rnd, p=out, struct Set, K+x, a literal, double Num.
- 007754B0 (2 only with the draft's volatile): a non-volatile clean form gives an eax/ecx swap in the compare args (24).
- 00829C30 (2): an explicit specialization of `hashtable::erase(const key&)` reproduces the 2-line state (eax/edx reload order at the loop exit). Decl order, non-const n, a temp and a for-loop did not help.
- 004F6050 (2): the m48 store should come before the count store. A plain int drops the dead stores (219 B), so W_prmw is needed for the three stores. Reordering made it worse.
- 005FF860, 005FF950 (2 each): a clean cSCProperty (IP, cRZVariant) + pool operator new rewrite is still 2. The `e.p = p` store is scheduled before the GetVariant vptr load, and the original has it after.
- 0040AC10 (8): the target ecx is preloaded before the je, plus `pop esi` placement.
- 0045EF50, 0045F280 (4 each): the w*h temp goes into x's param slot; the original uses y's.
- 004E4490 (2): the r vptr load should come before the T ctor stores.
- 00440920 (16 after the fix; the draft had 8 with a wrong extra store): the corrected source swaps the y0/x1 edi/ebx registers. Decl/load-order permutations did not help.

No functions were skipped. None hit the _$E2 or non-COMDAT-static tool limits.

## Reusable rules (cookbook style)

1. **cRZString temp = `Str{void *vt; SS s; int x;}` with the vt/x stores in the ctor body and a vt store in the dtor.** SS : SB{b, e; AP c}. The default ctor does `b = alloc(8); e = b; c = b+8; *e = 0`, and the range ctor goes through SS's init list. This rewrote three junk/volatile drafts to MATCH: 004A5030, 00778290, 004E6C10.
2. **R28 / list code: check the end vs begin direction when converting to a real std::list.** `**out` (head->next) is begin(), so the code is push_front. Fixed 004F0B40.
3. **Tail-merged arithmetic in branches: write the operation in each branch** (`if (c) t += A(); else t += B();`). Don't use a ternary temp; that changes which register holds the int64 high half. Fixed 0080D690.
4. **One scalar member as a struct with an inline ctor** (`struct { int v; S() : v(0) {} }`) moves a later member load after its store in a ctor (004DAE80). This extends gm1737's init-list sub-struct rule, which also fixed 005207A0 and 004E0EE0: split the scalars so that the last plain member before a container sits between the sub-struct and the `lea ecx`.
5. **Real STL copy ctors for container drafts**: `template struct Anchor<0>` holding the container, with a copy ctor `: d(o.d)`, plus an @place for `??0?$deque@...@QAE@ABV01@@Z`. Fixed 007DD8C0.
6. **Load order of several independent loads = declaration order of named locals.** A brute-force permutation search over the 24 orders is cheap with the variant runner (007A6AD0).
7. **Explicit specialization of an STL member** (`template <> HT::size_type HT::erase(const K&) {...}`) keeps the mangled name and lets you edit the body. It is useful for "later STLport" differences (it reproduced 00829C30 exactly, though no edit fixed it).

## Notes for the integrator

- 007DD8C0_m instantiates deque `_M_initialize_map` (0x8EB800) and `__uninitialized_copy` (0x7DD390) under STL names. check.py masked both calls, so please check that they bind to the original addresses. The element type is renamed G1743E_7DD8C0 to avoid collisions. ready.txt lists this file twice (it was kept twice after the rename).
- 004F0B40_m uses the default std::allocator (operator new 0x90CF54), with reloc-masked calls.
- 0086B520_m uses the VC6 flags line.
- tools/var.py was not used. The baseline copies dec/gm1743_<VA>.cpp were removed after the run.
