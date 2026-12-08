// NM 00873C00 mssTableLookup: orig 15 B (older compiler: xor eax,eax; mov ax,[ecx*2+tab]); ours 13 B, cl 7.1 uses movzx
extern unsigned short T[];
#pragma code_seg(".text$00873C00")
unsigned __fastcall W873C00(unsigned i)
{
    return T[i];
}
#pragma code_seg()
