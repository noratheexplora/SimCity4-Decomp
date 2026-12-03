// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
extern unsigned char DAT_00b50957_008695D0;
extern void *DAT_00b50b60_008695D0[];
#pragma code_seg(".text$008695D0")
void *__cdecl G22Sp_008695D0(int i)
{
    if (i < DAT_00b50957_008695D0 && i >= 0) return DAT_00b50b60_008695D0[i]; return 0;
}
#pragma code_seg()
