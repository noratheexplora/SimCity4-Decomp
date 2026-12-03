// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct G89C_E_0086D800 { char pad[0xb4]; int a; char pad2[0xe4-0xb8]; int (__cdecl *fn)(int,int); };
extern int *DAT_00b50900_0086D800;
extern char *DAT_00b50ae4_0086D800;
#pragma code_seg(".text$0086D800")
int __cdecl F0086D800_89C_0086D800(int a, int b)
{
    G89C_E_0086D800 *e = (G89C_E_0086D800*)(DAT_00b50900_0086D800 + a * 65);
    e->fn(e->a, *(short*)(DAT_00b50ae4_0086D800 + 0x56 + (a * 0x40 + b) * 2));
    return 0;
}
#pragma code_seg()
