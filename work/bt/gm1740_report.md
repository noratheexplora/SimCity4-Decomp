# gm1740 report: 30 NEAR game functions (work/bt/gm1740_list.tsv)

Result: 11 of 30 list VAs MATCH, all READY through keep.py (`dec/gm1740_<VA>_m.cpp`). One file also matches the helper 006CF5C0, so 12 functions in total. 4 near-miss files were improved. 1 VA was skipped. 14 VAs are unsolved, and their best files stay as they were.
Scripts: work/bt/gm1740_try.sh grades one file. work/bt/gm1740_var.sh runs `//--- name` variant blocks. Variant inputs are in work/bt/gm1740_v*.cpp.

**Integrator note:** dec/gm1740_006CF9C0_m.cpp defines 006CF5C0 (G1232Report, the same body as dec/gm1232_006CF5C0_m.cpp) together with its caller 006CF9C0. It supersedes the gm1232 file, so integrate only one of the two. If gm1232's file goes in first, 006CF9C0 has to be merged into that file.

| VA | size | status | lever / what remains |
|---|---|---|---|
| 00417730 | 117 | unsolved | Clean `cRZDate(t/86400,0).Year()` (thiscall ctor 0x9131FA plus Year) gives 8 lines. The original's slots are date +4, a +0, b +4, and +8 unused. 20 forms tried; the prmb file (4, but cdecl/volatile) stays best |
| 007AD8D0 | 136 | MATCH | P7A passed by value. `goto ins` layout. `t = ((1<<v.c)+v.b+v.a) - ((1<<p->c)+p->b+p->a)`. Tag(){} temp in the dead p slot |
| 006CF9C0 | 138 | MATCH (+006CF5C0) | The callee is file-static (ecx = target, caller cleans), so the caller goes into the same file as G1232Report. G91 derives from G1232U (pad -4) |
| 006437A0 | 144 | MATCH | The string temp is `S : novtable IS, SI` (string as a base with a forceinline ctor), `x(0)` in the init list, and an empty forceinline ~S. The vptr store then lands after the base ctor |
| 007C6E30 | 144 | NM (dec/gm1740_007C6E30_nm.cpp) | The cdecl callee and `unsigned char b6` are fixed. Only the ebx<->ebp swap for the held pointer remains |
| 00867AB0 | 151 | MATCH | vc6 flags plus `char c = v` (int gave movsx) |
| 006E2570 | 153 | MATCH | Clean thiscall rewrite: Check() is thiscall on the same this; `m8.Update()` tail jmp |
| 0060CEE0 | 158 | unsolved | The best file uses an uninitialised d. The correct `d = xmax - x` makes cl CSE xmax (push ebx), but the original reloads it after the x/y stores |
| 00476E40 | 159 | unsolved | Alloc is cdecl (add esp,4). The find-temp, iterator and list-ctor forms are all worse |
| 006061B0 | 160 | unsolved | The best file does `p=0` before `p->Release()` (bug). The correct order gives the known `mov ecx,[o]; mov esi,ecx` copy (10 lines) |
| 0086BB40 | 160 | unsolved | Without volatile, cl 7.1 aligns both loops and the original doesn't. vc6 (4 flag sets) and o1 are worse |
| 00596E70 | 164 | MATCH | Clean rewrite: `P : virtual V1, virtual V2` (`f3(p)` is the vbase conversion), member `D : A, B` (null-checked conversion), 108-byte elements, inline `Vec::size()` (keeps the loads after the stores) |
| 004DA7A0 | 175 | NM (dec/gm1740_004DA7A0_nm.cpp) | 5 lines -> 2 instrs. Levers: fieldwise rect copy, Go's nz param is `bool` (setne, no xor), `int t=f3c; vv=v;` locals. t lands in eax, the original has edi |
| 007C2B40 | 178 | MATCH | `int Flags()` return (mov ebx,eax) plus 16-bit bitfields in a union with the word |
| 005D22F0 | 185 | unsolved | AutoRef members, early return and for(;;) wrap all give an esi/edi swap plus a tail-merged early ret |
| 007A6FB0 | 206 | unsolved | Skip scaling: shl ecx,1 vs add ecx,ecx. The inline skip expression gives shl but reorders the hoist |
| 00758620 | 213 | MATCH | Not usercall: the dead `lea eax,[..+0x22]` is a 16-bit bitfield write (`unsigned short lo:5,two:2,hi:9; two=0`) |
| 0055B150 | 230 | MATCH | `float f = f80 = expr` (fst then fstp). The constant is 0x3991a2b5 (0.00027777781f), not 0x3991a2b4 (that gave UNPLACED) |
| 004BAD30 | 237 | unsolved | Ev::Set store order (pos.x via esi before the lea edi); 5 forms tried |
| 0058BFF0 | 239 | unsolved | The original reads the string end via this+0x110. Writing that flips this/nm to an ebp/edi swap |
| 0072FE80 | 244 | NM (dec/gm1740_0072FE80_nm.cpp) | Direct `return true/false` (no result local) gives 244 B. Only the known t/a ebx<->ebp swap remains |
| 00797430 | 250 | unsolved | W's first param is int (kills the movsx). A real vector removes the volatile but keeps begin in ebx plus `mov edx,ebx` |
| 008099F0 | 264 | NM (dec/gm1740_008099F0_nm.cpp) | m58 offset fixed to 0x58 (the best file had 0x74). Remaining: the k.g store goes through edx and m58 is loaded early (3 instrs) |
| 0067F0D0 | 268 | skipped | Callee 0x67E780 takes `&a` in eax (file-static custom convention); it must be merged with the 2384-byte callee |
| 008337C0 | 271 | unsolved | Memory-operand imul (`imul edx,[stride]`); the original does `mov edx,[stride]; imul edx,ecx`. Operand order and types tried |
| 0053E870 | 275 | MATCH | `(char)(k >> 8) == v` (the draft compared the low byte) |
| 004629B0 | 294 | unsolved | The else-branch tag byte is stored via `xor cl,cl` early in the original, an immediate later in ours |
| 0045BBF0 | 298 | unsolved | The middle memset value gets `movzx; mov bl,al` (original `mov al,bl`); casts and fill helpers tried |
| 006383A0 | 305 | unsolved | Edge::Get takes int (fixes `xor/mov cl`), but this exposes a k-offset/i ebx<->ebp swap (more lines), so no NM was written |
| 00695430 | 311 | MATCH | lo/hi are unsigned char (movzx); tail `if (f()!=1) { *res=4; return 0; } return 1;` (volatile removed) |

## Reusable rules (cookbook style)
- **Rdead-lea-bitfield-not-usercall**: `and/or byte [base+idx*4+k], imm` followed by `lea eax,[base+idx*4+k]` that is never used is a 16-bit bitfield write, not an eax-arg usercall. Fixed 00758620 (triaged "usercall" before), 007C2B40.
- **Rstatic-helper-merge**: a caller of a matched file-static custom-convention helper matches once caller and helper sit in one file. No dummy callers are needed. Fixed 006CF9C0 (+006CF5C0).
- **Rstring-base-vptr-late**: a cRZString-like temp whose vptr store comes after the string init is `S : __declspec(novtable) IS, StringPart` (string as a base, not a member), with an init-list member and an empty inline dtor. Fixed 006437A0.
- **Rinline-size-blocks-hoist**: loads that the original keeps after unrelated member stores (ours hoists them above): read through an inline accessor (`v.size()`). Fixed 00596E70.
- **Rfloat-const-exact**: UNPLACED on `__real@` = the literal is one ulp off. Read the original bytes (place.Image.bytes_at) and spell the exact float. Fixed 0055B150.
- **Rbyval-struct-args**: three consecutive int params used as a unit (copied whole to a callee or into *p) are one struct passed by value. This fixed the operand schedule in 007AD8D0.
- **Rfst-chain**: `fst [m]; fstp [local]` is `local = m = expr;`. Fixed 0055B150.
- **Rbool-param-no-xor**: `setne al; push eax` without `xor eax,eax` means the callee param is `bool`. Improved 004DA7A0.
- Also confirmed: vc6 for 0x86xxxx (00867AB0); signedness of byte fields (00695430, 0053E870); int-returning flag getters (007C2B40).

## Notes
- Transient FileNotFoundError from check.py on ep1/place/src/*.map files happened several times (integration running at the same time); reruns worked.
