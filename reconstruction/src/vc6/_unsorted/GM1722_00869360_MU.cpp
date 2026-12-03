// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
extern int DAT_00b10c04_00869360[6];
extern int DAT_00b50b44_00869360[6];
#pragma code_seg(".text$00869360")
void SNDI_randomseed_00869360_00869360(int seed)
{
    for (int i = 0; i < 6; i++)
        DAT_00b50b44_00869360[i] = DAT_00b10c04_00869360[i] + seed;
}
#pragma code_seg()
