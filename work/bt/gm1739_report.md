# gm1739 report: 30 NEAR sched/order game functions

**Result: 12 of 30 MATCH.** All 12 came back READY from tools/keep.py as dec/gm1739_<VA>_m.cpp, 2022 B in total.

- 4 improved near misses have dec/gm1739_<VA>_nm.cpp files: 0041E270, 0076CCC0, 0086D610 and 006BF0D0.
- 0041E270 compiles to MATCH, but it needs a gamecopies entry before it can be kept (see the integrator notes).
- 006BF0D0 has a semantic fix: its best draft is wrong code.
- 14 functions are unchanged.

Helper scripts:
- work/bt/gm1739_var.sh: runs `//--- name` blocks, each a full file, through tools/dec.sh, then restores the base file.
- work/bt/gm1739_gen.py: swaps the function body of a base file for each variant.
- work/bt/gm1739_vh.sh: header file plus body blocks.
- work/bt/gm1739_d.sh: full fdiff.
- work/bt/gm1739_keep.sh: keep.py plus an fndb record.

Every lever is recorded in fndb.

## MATCH

| VA | size | before | lever |
|---|---|---|---|
| 006D7690 | 155 | 2 | vector model VB{b, e; AP c} with an alloc proxy (gm1730 rule) |
| 00765800 | 155 | 4 | QI out pointer as a clean block-local `D *d = 0;` just before `if (c->QI(id, (void**)&d))`. It lands in the dead `id` parameter slot. The draft reused the parameter through a comma expression |
| 005F8B10 | 156 | 4 | real multiple inheritance: `D : A, B`, where Fn overrides a virtual of B, so `this` is the B subobject. `static_cast<B*>(this)` as the argument gives the lea/neg/sbb/and null check. The draft's `(char*)this-4` casts scheduled the null check wrong |
| 004BC190 | 158 | 4 | f58/f5c/f60 as a sub-struct with an inline `Reset()`, and f2c as a ref struct with inline `Reset() { if (p) { p->Release(); p = 0; } }` |
| 00691050 | 162 | 2 | early return `if (idx >= size) return;` instead of `if (idx < size) {...}`, plus the AP vector model. pop esi now comes after the dtor's free |
| 00668480 | 168 | 2 | real `std::list<ARC<O>>::push_back(ARC<O>(o))` with a smart pointer that does not null-check (AddRef/Release unconditional) |
| 007C0120 | 170 | 2 | the draft used volatile; I rewrote it as a clean ctor. B0 : X0, Y0 (novtable, ctor bound at 0x9BC4BA), plus a B3 base with an inline ctor, which gives the 0xfc vptr pre-store. The three float constants are the init list of a member struct T at +0x104. The bools, zeros and 0x14 are body assignments |
| 0060D9A0 | 171 | 2 | hash_map iterator declared in the for-init (`for (HM::iterator it = map.begin(); ...)`), not at function scope |
| 00477270 | 172 | 2 | 9 copies of a global into g[9] written as `for (i = 0; i < 9; i++) g[i] = DAT;`. cl unrolls it and the last store's schedule matches |
| 005E2FC0 | 172 | 4 | QI-cast inline helper: `inline U *Get(U *src) { QR q; src->QI(id, (void**)&q.p); U *c = q.p; if (c) c->AddRef(); return c; }`, with holder `QR { p; QR() : p(0) {} ~QR() { if (p) p->Release(); } }` |
| 00532190 | 174 | 2 | same as 00477270: three global copies as a for loop |
| 005BCDD0 | 175 | 2 | same helper as 005E2FC0 |

## Near misses with _nm files

- **0041E270** (173 B): real `template std::string _STL::operator+(const std::string&, const char*);` plus @place. The function itself compiles to MATCH. check.py reports WRONG for `_M_range_initialize<char*>`: the game copy is at 0x00408420, the framework copy at 0x00933F57. That name needs an entry in ep1/place/gamecopies.txt before keep.py can say READY. Hand models (AP, return by value) gave 4 to 20 lines.
- **0076CCC0** (164 B), 6 -> 4: a clean copy_backward of a 0x30 struct with a real cRZString member (its vptr at +0x18 is not copied). Only `sub edi` / `sub ebx` scheduling inside the loop remains. Loop forms and an explicit operator= changed nothing.
- **0086D610** (158 B), 4 -> 2: VC6 flags (nop-padded 0x86xxxx code) plus `(int)regs[3] < 0`. Only `jns` (original) vs `jge` (ours) remains. Tried: `& 0x80000000` signed and unsigned, `>>31`, bitfields, `<= -1`, /O2, /Ox, /G5, /G6.
- **006BF0D0** (174 B): **the best draft (gm1152) is wrong code.** It routes 0x07699455, 0x278e6003 and 0x678e6e3a to Fn(GetData()) and does nothing for 0x99ef1142. The original sets f30 = 1 for all five IDs (7699455, 278e6003, 678e6e3a, 99ef1142, 99ef1143), and only 0x6695681a calls Fn(GetData()). The corrected switch is at 21 lines: this and m are swapped between esi and edi, and the switch tree pivots differently.

## Unchanged (no _nm file)

| VA | what remains / tried |
|---|---|
| 004B84B0 | Reading DAT_00b43cec after the G167Pre call fixes the schedule. What is left is a this=ebx vs esi swap (22 lines), so the result is not better than the draft. Tried: block scope, temps, self pointer, `if (!m4)`, a local for the second global |
| 00415960 | `mov ecx,esi` comes before `push edi` in the case bodies. Tried: a cast this, a break with a shared tail, `(cIGZMessage2*)msg` args |
| 007FF190 | The block-b 1.0 stores are scheduled late. Tried: per-column source order, a b-only Identity2, a loop |
| 004BC310 / 007B4090 | `xor` comes before the derived vptr stores in the original (same open pattern in both). Tried: `I(){}`, an empty base with a ctor, f2c as an I member, G1 as a base, /O1 |
| 005F1C50 | Late `push edi` (shrink-wrap, R28). Base-pointer locals and a vbase-store form changed nothing. A real virtual base with vtordisp was not tried |
| 0051C090 | `add esp,4` after the list-node allocation. Tried: AP head, operator new, a plain alloc, a Resize temp or default-arg form |
| 007010E0 | The return type is bool, which fixes `mov eax,1`. The true block is still laid out before the false block. Tried: 10 return/goto/loop forms |
| 005A8ED0 | The draft is volatile. Clean forms give 10 to 23 lines, and a dead `[esp+4]` store is unexplained |
| 006339B0 | Real STLport hashtable::equal_range. Only the store order of the pair return differs. Not pursued: it needs a hand-written equal_range |
| 00439E50 | The b74 byte store is scheduled late. Tried: b74 inside SP, RZS or a sub-struct, splitting out f78, a body assignment |
| 0047D790 | A clean copy_backward of {4 chars, 9 ints, vector} gives 28 to 31 lines, because the original keeps two induction pairs (element and element+8). The pointer-arithmetic draft stays at 4 |
| 0079AE90 | A clean state machine (inline SetState or `goto changed`) gives 16 lines: one `flags |= 1` becomes `mov/or/mov eax`, so the cross-jump target changes. The goto draft stays at 4. Saved at work/bt/gm1739_0079AE90_clean.cpp |
| 004D9970 | `lea ecx,[esi+0xf0]` comes before `push eax`. Tried: a named result, a pointer argument, an accessor, a local for e8 |

## Reusable rules (cookbook style)

- **Repeated global copies: write a loop.** When N consecutive members get `= GLOBAL` (the global is reloaded each time) and only the last store is scheduled differently, write `for (i = 0; i < N; i++) g[i] = GLOBAL;`. cl unrolls the loop and the stores schedule like the original. Fixed 00477270 and 00532190.
- **QI cast helper with a releasing holder.** Symptom: `mov [slot],0` for a QI out pointer is scheduled before the pushes in ours and after them in the original, followed by AddRef, `if (q) q->Release()`. Fix: an inline helper `U *Get(src) { QR q; src->QI(id, (void**)&q.p); U *c = q.p; if (c) c->AddRef(); return c; }`, where the holder QR has `QR() : p(0)` and a releasing dtor. Fixed 005E2FC0 and 005BCDD0. For an `if (QI(...))` condition, a plain block-local `D *d = 0;` is enough (00765800).
- **`(char*)this - N` casts: use real multiple inheritance.** If a method's this is a secondary-base subobject (calls go through `lea edi,[esi-4]`) and the code passes `this` converted with neg/sbb/and, model `D : A, B` with the method overriding B's virtual, and use `static_cast<B*>(this)`. Fixed 005F8B10.
- **Early immediate-constant stores in a ctor belong to a member sub-object.** Init-list immediates sink to the end of the schedule. Constants that the original stores right after the vptrs are in a member struct's own ctor init list, and the rest are body assignments. Fixed 007C0120 (draft used volatile).
- **Small member groups reset together are sub-structs with inline methods** (`Reset()`, a releasing ref `Reset()`). Fixed 004BC190.
- **The iterator lives in the for-init.** A hash_map iterator declared at function scope lets cl hoist `_M_ht` above the empty test. Fixed 0060D9A0.
- **Early return keeps a callee-saved register alive across the dtor.** `if (idx >= size) return;` instead of `if (idx < size) {}` moves `pop esi` after the vector free. Fixed 00691050.
- **Check draft semantics against the disassembly.** 006BF0D0's best draft routed four message IDs to the wrong case. It still graded NEAR only because jump targets are masked.

## Notes for the integrator

- 0041E270 needs `??$_M_range_initialize@PAD@?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@AAEXPAD0ABUforward_iterator_tag@1@@Z 0x00408420` in ep1/place/gamecopies.txt. After that, dec/gm1739_0041E270_nm.cpp should keep as a MATCH.
- 00668480_m instantiates real `std::list<ARC<O>>` members (push_back is inlined; check whether any out-of-line COMDATs need placing). keep.py says READY.
- I ran tools/var.py zero times.
