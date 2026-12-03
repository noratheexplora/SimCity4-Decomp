# gm1729 report: 30 NEAR game functions (work/bt/gm1729_list.tsv)

Result: 27 of 30 VAs MATCH, all READY through keep.py, in 25 files `dec/gm1729_<VA>_m.cpp`. Two files hold two VAs each: 006E2E70 holds 006E2E70 and 006E2EA0, and 005E8A60 holds 005E8A60 and 005E8AA0. 3 VAs unsolved, with no near-miss file written.
Variant runner: work/bt/gm1729_var.sh (`//--- name` blocks, compiled through tools/dec.sh). Single grade: work/bt/gm1729_try.sh.

| VA | size | before | status | lever |
|---|---|---|---|---|
| 0086EAD0 | 31 | 5 | MATCH | vc6 flags plus an `int` return (gives `xor eax,eax; mov al,[..]`) instead of `unsigned char` |
| 006ACAC0 | 33 | 2 | MATCH | stdcall with 2 params (`ret 8`, second unused); 44-byte struct local passed by address to vcall slot 10 |
| 00825D70 | 33 | 2 | MATCH | thiscall Release: `if (cnt==1) { cnt=0; delete this; return 0; } return --cnt;`. The `push 1` vcall at slot 40 is the virtual dtor, and `delete this` keeps the store before the vptr load |
| 0045F250 | 34 | 1 | MATCH | thiscall `rows[x>>shift].d[y>>shift]` with an int shift. The draft's byte cast added `and ecx,0x1f` |
| 005573C0 | 34 | 2 | MATCH | `T *t = g->s43(); t->F(this, a);`. The local forces the vcall before the argument pushes |
| 00613920, 00734000 | 36 | 1 | MATCH | callee is thiscall on the same `this` (the draft added `add ecx,0xc`) |
| 006D6000 | 36 | 3 | MATCH | `bool g = d >= b; return g + g + 1;` gives `lea eax,[eax+eax+1]` |
| 007B35C0 | 36 | 5 | MATCH | member `R { I *p; inline ~R(){ if(p) p->Release(); } }`. Body: `m10.~R(); B *b = this; b->~B();`. The explicit release through the member keeps the null-checked base adjust (`test esi; je; xor ecx`) |
| 006E2E70, 006E2EA0 | 37 | 6 | MATCH | stdcall `*out = 0; return H(o->s6(), id, out);` (the vcall takes no args) |
| 0086B2A0 | 37 | 6 | MATCH | vc6 flags. The global is a *pointer* to 8-byte entries `{G*h; int}`; `h->b + h->a` |
| 0086E210 | 37 | 4 | MATCH | vc6 flags plus a typed header (ushort n at +6, int offs[] at +0x14): `return (char*)&p->offs[i] + p->offs[i];` |
| 005FF120 | 38 | 2 | MATCH | copy-init as a method that returns this: `vt=&PTR; m4=0; v.Copy(&o.v); return this;`. A real ctor with an init list puts the call first |
| 00740820 | 40 | 5 | MATCH | 16-bit bitfield at +0x22 (`e[i].b = 1`): `or byte [..+0x23],4` plus the dead `lea ..+0x22`. The flag field is bool |
| 0079A0B0 | 40 | 6 | MATCH | `S : A(vptr), B`; `p->s146(p, id, 0,0,0)`. The arg is a null-checked S*->B* conversion; the call object is not. A must be polymorphic or cl puts B first |
| 00826880 | 40 | 2 | MATCH (see caveat) | vt stores, then `(this->*DAT_00ac14b0)()` (extern pointer-to-member bound at vtable slot 0xac1400+0xb0, giving `call [0xac14b0]`), `m8=false`, then the member's inline dtor `m48.~R()`. A real dtor plus virtual call gives the same code except a direct `call` (1 byte shorter) |
| 0086C390 | 43 | 1 | unsolved | known loop-align nop. vc6 /Og/Ot, /O1, /O2, /Os and `o1` are all worse |
| 0055F900 | 45 | 4 | MATCH | `deque<T>::back()` where sizeof(T)=8 (not 12): explicit member instantiation plus @place |
| 005A4DF0 | 45 | 6 | MATCH | `m.F(s, s + strlen(s))` with <string.h> |
| 0086D940 | 48 | 5 | MATCH | vc6 flags plus an `unsigned __int64` param split into lo/hi locals (fixes param load order); `q += q` first in the loop |
| 005E8A60, 005E8AA0 | 49 | 2 | MATCH | thiscall, unsigned char locals, word store `(unsigned short)((y << 8) \| x)` |
| 0086AB60 | 50 | 3 | unsolved | cdecl plus vc6: VC6 strength-reduces to `ptr += 8` and needs edi (about 31 lines). for/while/break/goto/element-pointer/byte-offset spellings gave nothing. The prmb fastcall draft (3 lines) stays best |
| 005D1DB0 | 52 | 6 | MATCH | `flag = flag && obj->V(a); return false;` (`mov eax,1 / xor eax,eax; mov [m],al`) |
| 00449780 | 56 | 4 | MATCH | real STLport `__find` (list iterator, input_iterator_tag): explicit `std::find` instantiation plus @place on the `__find` COMDAT; `operator==` is `y.a==x.a && y.b==x.b` |
| 004DA680 | 56 | 4 | MATCH | same as 00449780 with `x.a==y.a && x.b==y.b` |
| 0086E6F0 | 58 | 5 | MATCH | vc6 flags plus a clean typed list walk: `if (id<0) return 0; d=Get(id&0xff); if(!d) return 0; for(p=d->list; p && p->id!=id; p=p->next);` |
| 004A9110 | 61 | 6 | MATCH | callee 0x4A8EC0 is thiscall on the same this, `G(&lst, x, 1)`; the draft's dead local is gone |
| 0086E390 | 35 | 3 | unsolved | vc6 flags get to `mov edx,[ecx+0x20]; add eax,edx`, but the original reuses ecx. Body spellings, inline helper, unsigned, and vc6 O1/O2/Ox gave nothing. 0086B2A0 (same shape, the original uses edx) matched with the same recipe |

Caveat 00826880: the pointer-to-member through `DAT_00ac14b0` is not a known pattern in ep1/src. It compiles cleanly and keep.py says READY. The integrator should confirm that the DAT_ symbol binds to 0xac14b0. If it is rejected, the real-dtor version is 1 byte off (`call rel32` instead of `call [mem]`).

## Reusable rules (cookbook style)
- **Miles region (0x86xxxx, nop padding) = vc6 flags first.** Fixed 0086EAD0, 0086B2A0, 0086E210, 0086D940, 0086E6F0. Under vc6, a byte table read returned as `int` gives `xor eax,eax; mov al,[..]` (0086EAD0).
- **`push 1; call [vptr+N]` right after a refcount check is `delete this`** through a virtual dtor at that slot. It also fixes store-before-vptr-load order. Fixed 00825D70.
- **Null-checked base adjust after a this-deref** (`test esi,esi; je; lea ecx,[esi+4]; jmp Base` and `xor ecx,ecx; jmp`). cl drops the null check once it has seen `this->m` dereferenced. Releasing through a member object's inline dtor called explicitly (`m.~R()`), then `B *b = this; b->~B();`, keeps it. Fixed 007B35C0.
- **Null-checked conversion as an argument, plain conversion as the call object**: `p->Bvirt(p, ...)` with `S : A(polymorphic), B`. Fixed 0079A0B0.
- **`call [vtable+off]` (ff15) with ecx=this after vptr stores**: an extern single-inheritance pointer-to-member at that address, `(this->*DAT_x)()`. Fixed 00826880 (see caveat).
- **`mov eax,1; mov [m],al` / `xor eax,eax; mov [m],al`** is `m = m && f();` (logical-and result stored to a bool). Fixed 005D1DB0.
- **`lea eax,[eax+eax+1]` after setcc**: bool arithmetic `g + g + 1`. Fixed 006D6000.
- **`or byte [x+k+1],imm` followed by a dead `lea [x+k]`**: a 16-bit bitfield write. Fixed 00740820.
- **Find over list nodes with two reload paths and a hidden return pointer**: real STLport `__find` instantiated through `std::find`; place the `__find` COMDAT name. The cmp operand order picks the `operator==` orientation (R09). Fixed 00449780, 004DA680.
- **Param loaded in the "wrong" order (lo then hi) in a 64/32 divide loop**: the params are one `unsigned __int64`. Fixed 0086D940.
- **A STL hint that mismatches only in element size constants** (sub 8 vs 0xc, buffer 0x80 vs 0x78): fix sizeof(T). Fixed 0055F900.
- Also confirmed: same-this thiscall callee (00613920, 00734000, 004A9110); a vcall with no args feeding cdecl H(...) (006E2E70/EA0); a strlen pair (005A4DF0).

## Notes
- During one compile, check.py hit FileNotFoundError on ep1/place/src/Html8Fh_ht.map, probably from an integration in progress. It was transient and later keeps were unaffected.
