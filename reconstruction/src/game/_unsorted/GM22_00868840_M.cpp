struct G22S { char pad[0x20]; unsigned char fl; char pad2[0x7f-0x20]; };
extern G22S *DAT_00b50ae4;
void __cdecl Sub_867b50(int n);
#pragma code_seg(".text$00868840")
void __cdecl SetDry(int n)
{
    if (DAT_00b50ae4[n].fl & 4)
        Sub_867b50(n);
}
#pragma code_seg()
