# gm1722 report: 30 NEAR game functions, 24 MATCH (459 B), 6 unsolved

All matches went through tools/keep.py and came back READY (files `dec/gm1722_<VA>_m.cpp`, listed in work/ready.txt).

| VA | size | status | lever |
|---|---|---|---|
| 00823F00 F06 F12 F1E F30 F66 | 6 each | MATCH (dec/gm1722_00823F00_m.cpp) | A normal stdcall forwarder `int __stdcall X(args){ return imp(args); }` to a `__declspec(dllimport)` declaration. cl tail-jumps it to `jmp [__imp_..]`. The Ghidra drafts had a bad return-type/dead-store mix. |
| 005B9F40 | 14 | MATCH | Member function: `vt = &PTR_..;` then `l.F005650A0();` on an embedded list member at +0x10, giving `add ecx,0x10; jmp`. |
| 007E3B50 | 17 | MATCH | Thiscall member that takes a pointer (`ret 4`, ecx unused): `p->idx = -1`. |
| 00864D10 | 32 | MATCH | Plain cl 7.1 (not icl, not vc6). `unsigned char f(){ F(); return ++DAT; }`: a byte return gives `mov al / inc al / mov`, a void return gives `inc byte ptr`. |
| 005D80C0 | 20 | MATCH | Returns a struct by value through a ctor: `return P(w, h);` (hidden return pointer). Building it field by field or with `{}` loads in the wrong order. |
| 005FCFD0, 00777BB0 | 20 each | MATCH | Dtor chain: own vt store, embedded base-subobject vt store, `sub.F()` tail call. |
| 00793150 | 20 | MATCH | Thiscall forwarder with the same 4 args: `if (p) p->m80(a,b,c,d);` tail-jumps through the vtable with `ret 0x10`. |
| 005FA540 | 23 | MATCH | Thiscall, not cdecl. Live ecx makes cl use edx and `add` instead of `lea`: `S::F(p,n){ G(p, p+n); }`. |
| 004D8650 | 25 | MATCH | Same rule, thiscall instead of stdcall: `S::F(a,n){ G(a, a+n, &a); }`. |
| 00493700, 0069E5B0 | 25 each | MATCH (dec/gm1722_00493700_m.cpp) | `find(k) != end()`. `_M_find` (0x58EFE0) is declared out of line and returns the node. The iterator struct has a ctor (non-POD), and the inline `operator!=` gives `xor ecx; test; setne cl; mov al,cl`. A POD iterator or a bare `!= 0` gives `setne al`. Real STLport inlines `_M_find`. |
| 004F2210 | 25 | MATCH | Release through an inline `Reset()` of a smart-pointer member object. This keeps the `f10 = 0` store before the load of `o`. |
| 006FA240, 006FA260 | 27 each | MATCH | Callee 0x6FA070 is thiscall on the same `this` (`this->G(&member, a, 1/0, b)`), so ecx stays live and cl emits `lea eax,[ecx+N]`. |
| 004D9720 | 31 | MATCH | Same rule: callee 0x4D9160 is thiscall on `this`: `this->G(&q, false)`. |
| 00676380 | 26 | MATCH | The members (`vector<int> pos`, `std::string str`) are in primary base A (size 0x54), and the function overrides a virtual of second base B, which gives the negative `this` offsets. Body: `str.erase(pos.back()); pos.pop_back();`. |
| 00869360 | 29 | MATCH | **VC6** flags (`vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl`) with a plain `for` over int arrays. cl 7.1 /O1 swapped ecx/edx; /O2 unrolled or aligned the loop. |
| 008695D0 | 31 | MATCH | **VC6** flags (`xor ecx,ecx; mov cl,[byte]`). |
| 005059A0, 00703D40 | 11 | unsolved | Original: `add ecx,N; mov eax,[ecx]; jmp [eax+X]`. Cast, inherited call, member object, local, `__assume`, inline wrapper and vc6 all fold the load to `[ecx+N]` (2 lines). A base-pointer conversion gives the right order but adds a null check (19 B). A pmf vcall thunk has no adjust. |
| 005CE3AD, 005CE39C | 15/17 | skipped | Mid-function fragments (esi live-in, `pop esi; pop ecx; ret 4` epilogue). They need a functions.tsv merge into the parent function. |
| 0055B3F0 | 24 | unsolved | `je / mov al,1 / ret 4 / xor al,al / ret 4`. Ten spellings tried (if/else, ternary, !, ==true, bool r, for(;;), while, switch, char/int callee); all give `setne al` or worse. |
| 005403B0 | 28 | unsolved (2 lines, as before) | `mov al,[esp+4]` param plus hoisted `movzx eax,[ecx+0x30]`. We get either `mov al,[f]` (27 B) or a dl param with movzx (28 B, 2 lines). |

No near-miss files were written: none of the unsolved functions got better than its existing best.

## Reusable rules (cookbook style)

- **Rlea-thiscall**: `lea eax,[ecx+N]; push eax` (original) vs `add ecx,N; push ecx` (ours), or `add edx,eax` vs `lea edx,[eax+ecx]`. The original kept ecx live, so either the function or the callee is thiscall on the same `this`. Check the callee: it touches ecx in its prologue, so declare it as a member and call `this->G(&member, ...)`. Fixed 006FA240, 006FA260, 004D9720, 005FA540, 004D8650.
- **Rhash-find**: `call _M_find; xor ecx,ecx; test eax,eax; setne cl; mov al,cl`. This is `find(k) != end()` with a non-POD iterator (has a ctor) and an out-of-line `_M_find`. Fixed 00493700, 0069E5B0 (the shape gm100/103/185/188 could not find).
- **Rret-byval-ctor**: two loads from `this`, then `mov eax,[esp+4]`, then stores. Return a small struct by value through a ctor, `return P(a,b)`. Fixed 005D80C0.
- **Rnegoff-MI**: negative `this` offsets (`[esi-0x4c]`) mean the method overrides a virtual of a second base B. The data lives in primary base A, and sizeof(A) is the offset of B. Fixed 00676380.
- **Rimport-fwd**: a 6-byte `jmp [__imp_X]` at a game VA is a stdcall wrapper with identical args around a dllimport declaration. cl tail-jumps when the args match. Fixed the six 00823Fxx stubs.
- **Rvc6-sndi**: in the SNDI pocket around 0x869xxx, use VC6 flags when cl 7.1 cannot reproduce a `xor r,r; mov rl,[byte]` load or an unaligned loop. Fixed 00869360, 008695D0. But 00864D10 matched with plain cl 7.1, so try both.
- **Rbyte-ret-inc**: `mov al,[g]; inc al; mov [g],al; ret` is `return ++g;` with a 1-byte return type. A void return gives `inc byte ptr [g]`. Fixed 00864D10.
- **Rmember-release-order**: a store that the original keeps before a member load (ours hoists the load) goes away when the release is written as an inline method of a member object (`o.Reset()`). Fixed 004F2210.
