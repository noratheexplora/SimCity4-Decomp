// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
extern char DAT_00b50a78_00867AB0;
extern short DAT_00b50a80_00867AB0;
extern char *DAT_00b50ae4_00867AB0;
extern char DAT_00b50aee_00867AB0[];
extern char DAT_00b50b02_00867AB0[];
void __cdecl G92A_00867AB0_00867AB0();
void __cdecl G92B_00867AB0_00867AB0();
void __cdecl G92C_00867AB0_00867AB0(int, int, int);
#pragma code_seg(".text$00867AB0")
int __cdecl G92M_00867AB0_00867AB0(unsigned a, char v)
{
    if (!DAT_00b50a78_00867AB0)
    {
        return -10;
    }
    unsigned idx = a & 0xfffffe07;
    if (!(a & 0x1f8))
    {
        a |= 0x1f8;
    }
    char c = v;
    if (a & 0x10)
    {
        DAT_00b50aee_00867AB0[idx * 20] = c;
    }
    if (a & 0x180)
    {
        DAT_00b50b02_00867AB0[idx * 20] = c;
    }
    G92A_00867AB0_00867AB0();
    for (int i = 0; i < DAT_00b50a80_00867AB0; i++)
    {
        char *e = DAT_00b50ae4_00867AB0 + i * 0x80;
        G92C_00867AB0_00867AB0(*(int *)e, idx, ((signed char *)e)[idx + 0x55]);
    }
    G92B_00867AB0_00867AB0();
    return 0;
}
#pragma code_seg()

