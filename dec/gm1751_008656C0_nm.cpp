// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
// NM 008656C0: vc6 flags take it from 8 diff lines to 1 (first loop test cmp [edi+ecx] vs ours [ecx+edi]); operand-order/types variants all identical
struct G88E_008656C0 { short n; char pad[30]; };
struct G88T_008656C0 { char pad[0x18]; G88E_008656C0 *tab; };
extern char DAT_00b50a78;
extern G88T_008656C0 *DAT_00b508a0;
void __cdecl G88A_00865880(int a, int b, int c, int d);
void __cdecl G88B_00865A00(int a, int b, int c);
void __cdecl G88C_00865C20(int a);
#pragma code_seg(".text$008656C0")
int __cdecl G88F_008656C0(int a1, int *a2)
{
    int id = a2[0];
    int *p = a2 + 1;
    if (!DAT_00b50a78)
    {
        return -10;
    }
    for (int i = 0; i < DAT_00b508a0->tab[id].n; i++)
    {
        G88A_00865880(*p, id, i, a1);
        p++;
    }
    G88B_00865A00(id, 2, a1);
    G88C_00865C20(1);
    return 0;
}
#pragma code_seg()
