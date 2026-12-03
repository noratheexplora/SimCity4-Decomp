# gm1732 report: 30 NEAR game functions (work/bt/gm1732_list.tsv)

Result: **19 of 30 MATCH**, all READY through keep.py (dec/gm1732_<VA>_m.cpp; 00867CD0 is a .c file). 3 near misses parked as _nm, 7 unchanged, 1 skipped.
My helpers: work/bt/gm1732_v.sh (variant runner, @X@ template, 3 parallel dec.sh), gm1732_d.sh (one compile), gm1732_a.sh (original disassembly through cands.py).

| VA | size | status | lever / what remains |
|---|---|---|---|
| 005E96E0 | 79 | MATCH | out bool `= false` before the call (it lands in the dead param slot) |
| 005C3F90 | 80 | MATCH | clean destructor: B(virtual dtor, out-of-line member at +0xc) and D(4 ARef members, member at +0x28 with an out-of-line dtor), empty ~D |
| 0069F500 | 80 | MATCH | real `_STL::__uninitialized_fill_n` + @place. Element `{int a,b,c; char d; S s;}`, where S{e,f,g} has a user copy ctor (this gives the 2nd induction pointer at +0x18) |
| 0082B7D0 | 80 | MATCH | scalar deleting dtor: D : A, B(out-of-line dtor), C + 2 ARef; inline virtual ~D; `this->D::~D(); if (f&1) Del(this); return this;` |
| 007E5BB0 | 81 | unchanged | junk removed: 2 instrs left (arg goes to edx and vptr to eax; orig has arg in eax, vptr in edx). Tried if/else, new-expr, 2nd-base vcall, struct/float/copy-ctor param, /O1 |
| 00777EB0 | 82 | MATCH | `{ cRZAutoRefCount<T> t; u->QI(id, t.AsPPVoid()); q = t; if (q) q->AddRef(); } if (q) q->Release(); return q;` (this gives the late zero store) |
| 00826950 | 83 | MATCH | clean: `cRZAutoRefCount m48; m48.AsPPVoid(); if (s->Init(this)) { m48 = s; return true; } return false;` |
| 004BE8F0 | 84 | MATCH | real `__uninitialized_copy`, element `{char a; S s;}` with S(4 ints, user copy ctor) |
| 004C5690 | 85 | unchanged | clean rewrite has the same arg/vptr register rotation as 007E5BB0. AutoRef member, struct/ref/local arg forms: no change |
| 005ED870 | 87 | MATCH | the two zeroed fields are **floats** (immediate stores, no `xor eax` zero sharing with the null test) |
| 00579AE0 | 88 | unchanged | missing `mov ecx,esi` before the global `= this` store in an inlined ctor. Tried a local copy, static_cast, a Reg() helper, an extra class level, if(this) |
| 005EC510 | 88 | MATCH | the draft had `k+1`, the asm is `k-1`; clean for loop |
| 00477600 | 90 | NM `dec/gm1732_00477600_nm.cpp` | was 3 lines, now 2: `V3 &c = pos;` plus the order mn.x, mx.x, mn.y, mx.y, mn.z, mx.z. The mn.y int store is still one instruction before the fld |
| 00804ED0 | 90 | MATCH | map value V : VB(vptr, user ~VB, Buf b) + Buf c with an **implicit** ~V (no derived vptr store); `x->v.~V()` |
| 005BE1E0 | 91 | unchanged | a string-like local. Real std::string zero-inits start/finish/eos (the original doesn't). The hand-written form is at best 1 moved byte store; 12 store orders and an inline ctor tried |
| 005FD130 | 92 | MATCH | clean rewrite: bool r; QI out local in the dead param slot; owner vcall through `this-4` |
| 00793ED0 | 92 | NM `dec/gm1732_00793ED0_nm.cpp` | clean switch with a separate body per case (each AddRef + return true) and the default tail-calls Base: 2 instrs (pp in edx; orig eax) |
| 00867CD0 | 93 | MATCH | **VC6** flags (.c file), `h = -1` reuses the param, while loop |
| 005E92D0 | 94 | unchanged | real std::find with a declared `__find<unsigned*,unsigned>` spec gives the tag temp its own slot (push ecx). The original's tag temp overlaps the g param slot |
| 0068BE10 | 96 | MATCH | an inline `Clamp(p, v)` helper called in both branches (cl cross-jumps the two copies); `float t` local for the curve result |
| 0069F9D0 | 96 | MATCH | real `__uninitialized_copy`, same element as 0069F500 |
| 007B6AD0 | 96 | unchanged | the original reloads the vptr for the slot 0xa4 call after the 0xa8 call, but the 0xe0 call keeps the earlier edi. Ours CSEs it. Tried plain this, a cast, a local, temps |
| 0068BE70 | 98 | MATCH | same recipe as 0068BE10 (unsigned char delta) |
| 005ABDC0 | 99 | unchanged | same family as 005BE1E0 (store scheduling around RZSTLAlloc) |
| 006625F0 | 99 | NM `dec/gm1732_006625F0_nm.cpp` | junk volatile removed: 2 instrs (AddRef vptr in eax; orig edx). MI model, local, early return, /O1: no |
| 00793FF0 | 99 | MATCH | icon is a `cRZAutoRefCount` member: `icon = p; if (icon) icon->V23(icon->V30(..));`. operator-> twice gives the `mov eax,ebx` vptr copy |
| 004C75F0 | 100 | MATCH | the out local t is in its own {} block (takes the dead c slot), f is declared outside, S28 is called inside the argument |
| 008203A0 | 104 | SKIP | edx holds the WSAGetLastError value across a cdecl call and is stored after it. This is usercall/LTCG knowledge, the same as 008201A0 |
| 006D4680 | 110 | MATCH | clean ctor D : A, B, C(out-of-line ctor), E with member inits + a real std::list of 0x2c-byte T |
| 00420270 | 111 | MATCH | clean dtor: D : X, Y + R1 interface refs + R2 refs to `VB : virtual U` (Release goes through the vbase), empty virtual ~D |

## Reusable rules (cookbook style)
- **R-gm1732a: two induction pointers in uninitialized_copy/fill_n.** Symptom: an STL range helper copies an element field by field, with a second pointer `lea ecx,[esi+K]` and negative offsets, where ours has `rep movsd` or a single pointer. Fix: the real STLport template (+@place), with the element's trailing fields grouped into a sub-struct that has a user copy constructor. The sub-struct starts at K-8. Fixed 0069F500, 0069F9D0, 004BE8F0.
- **R-gm1732b: duplicated clamp tails = an inline helper called twice.** Symptom: each branch has its own `cmp eax,0x7f` and the clamp blocks are cross-jumped. Fix: `inline void Clamp(char *p, int v)` called in both branches. Writing the clamp once after the if/else gives a single test. Fixed 0068BE10, 0068BE70.
- **R-gm1732c: `mov eax,ebx` vptr copy between nested vcalls on a member.** Symptom: `mov ebx,[esi]; ... mov eax,ebx; call [eax+X]; push eax; call [ebx+Y]`. Fix: make the member a `cRZAutoRefCount` and write `m->Y(m->X())` (operator-> twice). Fixed 00793FF0.
- **R-gm1732d: late zero store of a QI out pointer.** Symptom: `mov [esp+N],0` comes after the pushes, right before the call. Fix: `cRZAutoRefCount<T> t;` in a {} block and `QI(id, t.AsPPVoid())`. Fixed 00777EB0. Related: `m.AsPPVoid();` as a statement gives the `if (p) { p=0; old->Release(); }` reset. Fixed 00826950.
- **R-gm1732e: zero stores as immediates, not xor-shared.** Symptom: the original has `test ecx,ecx` and `mov [..],0` immediates, while ours does `xor eax,eax; cmp ecx,eax; mov [..],eax`. Fix: the fields are float (`= 0`). Fixed 005ED870.
- **R-gm1732f: implicit derived destructor drops its vptr store.** Symptom: a value destroyed in place stores only the base vptr. Fix: no user dtor on the derived class (base keeps a user dtor). Fixed 00804ED0.
- **VC6 for 0x86xxxx with nop padding** (the gm1725/gm1726 rule) also fixed 00867CD0.
- **Clean destructor/constructor models beat Ghidra drafts.** Write the classes (bases with vptrs, holders with inline dtors, out-of-line member ctors/dtors bound by address) and an empty dtor or init-list ctor. Fixed 005C3F90, 0082B7D0, 006D4680, 00420270.

## Open families (not solved)
- Arg/vptr register rotation (orig: vptr edx, arg eax; ours: vptr eax): 007E5BB0, 004C5690, 006625F0, 00793ED0.
- Store scheduling around an inlined string alloc (RZSTLAlloc + start/finish/eos): 005BE1E0, 005ABDC0.
- Empty tag temp overlapping a param slot (std::find): 005E92D0.

## Notes
- Several baseline compiles failed at the check.py step with FileNotFoundError on ep1/place/src/*.map (an integration was probably running). Re-running fixed it.
- All compiles went through tools/dec.sh. Nothing integrated; I wrote only dec/gm1732_* and work/bt/gm1732_* files.
