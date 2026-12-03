# gm1760 report (27 Nov)

The list was mis-dealt. 29 of the 30 VAs are MMX blenders that are already in
the exclusion list work/gx/mmx.txt. The 30th, 006813A2, is an EH funclet
fragment. The "4 diff lines" in the list are a grading artifact: every best
draft (prmb_*.c) compiles to an empty function (1-6 B), rel 1.00.

## 006813A2: skipped
This is the catch funclet of 0x6812F0 (it ends with `mov eax,0x6813EA; ret`)
followed by the tail of the parent function. It can only be matched as part
of 0x6812F0, so it falls under the RULES "fragments / EH funclets" skip.

## The 29 MMX functions: skipped (blocker confirmed)
VAs: 008591C0 00859E60 00834FF0 0084BDB0 00857840 00857B40 00838FB0 0084FFE0
00833470 00849DE0 00831680 00848260 00836C40 0084DC20 0083C930 008538F0
0083ACC0 00851CF0 00839E60 00850E90 00843E50 0083BB10 0083D650 00852B40
00854610 008460D0 008448B0 00844240 008466F0.
Each one is a compiler-generated span loop (FPO frame, `push ecx` local,
struct-by-value surface params) with an `__asm` block in the middle of the
loop body. The block runs movd/pxor/punpcklbw/pmullw/paddw/psrlw/packuswb and
one emms at the end of the function. The original was C with inline asm:
- it loads `movq mm2,[0xAC1B80]` into mm2 and never uses it;
- it reads `movd mm0,[esp+0x10]` from a named stack local;
- the frame has no 8-byte alignment.

Attempt on 008591C0 (dec/gm1760_008591C0_nm.cpp): semantics rewritten from the
asm with <mmintrin.h> intrinsics. The C part lines up with the original. Any
__m64 temporary, including a single nested expression with no named __m64
locals (work/bt/gm1760_v2.cpp), makes cl 7.1 emit
`push ebp; mov ebp,esp; and esp,-8`, so the frame can never match.
Before: rel 1.00, 1 B empty draft. After: 254 B real code, still DIFF in the frame.
Inline asm is forbidden by the worker rules, so the family stays parked.

## Reusable rule
- MMX in game code 0x82xxxx-0x86xxxx with an unaligned FPO frame = C plus
  `__asm`. cl 7.1 intrinsics always align the frame (`and esp,-8`) as soon as
  an __m64 value exists, so they cannot match. Check work/gx/mmx.txt before
  dealing a list (fixed nothing; it saves the attempt).
