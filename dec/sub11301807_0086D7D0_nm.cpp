// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
// VC6 (nop padding, same 0x104-byte channel table as the matched 0086D5A0).
// Remaining diff: the original tail-calls the callback (mov [esp+4],eax; jmp ecx),
// which no tried VC6 form reproduced; cl 7.1 tail-calls but uses imul for the index.
typedef void (__cdecl *Fn)(int);
struct E { char pad[0xc0]; int arg; char pad2[0xec-0xc4]; Fn fn; char pad3[0x104-0xf0]; };
extern E *DAT_00b50900;
#pragma code_seg(".text$0086D7D0")
void __cdecl F0086D7D0(int i)
{
    E *e = &DAT_00b50900[i];
    if (e->fn)
        e->fn(e->arg);
}
#pragma code_seg()
// submitted: wave1-b; model claude-opus-5-5
