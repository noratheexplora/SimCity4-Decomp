// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
#pragma code_seg(".text$0086BBE0")
extern unsigned char DAT_00b50a7f_0086BBE0;
extern unsigned char DAT_00b52885_0086BBE0;
extern unsigned char DAT_00b52886_0086BBE0;
extern unsigned short DAT_00b5288c_0086BBE0;
extern void *DAT_00b52a7c_0086BBE0;
extern void *DAT_00b52a80_0086BBE0;
void FUN_0086fbf0_0086BBE0(); void FUN_0086fb50_0086BBE0(); void FUN_0086fad0_0086BBE0(); void FUN_0086fd20_0086BBE0(); void FUN_0086fc70_0086BBE0();
void FUN_0086bbe0_0086BBE0()
{
    if (DAT_00b50a7f_0086BBE0 & 4)
    {
        DAT_00b52a7c_0086BBE0 = (void *)FUN_0086fd20_0086BBE0;
        DAT_00b52a80_0086BBE0 = (void *)FUN_0086fc70_0086BBE0;
    }
    else
    {
        DAT_00b52a80_0086BBE0 = (void *)FUN_0086fbf0_0086BBE0;
        DAT_00b52a7c_0086BBE0 = (void *)FUN_0086fb50_0086BBE0;
        if ((DAT_00b50a7f_0086BBE0 & 2) == 0)
        {
            DAT_00b52a7c_0086BBE0 = (void *)FUN_0086fad0_0086BBE0;
        }
    }
    DAT_00b5288c_0086BBE0 = 0x200;
    if (DAT_00b52886_0086BBE0 != 0)
    {
        DAT_00b5288c_0086BBE0 = (unsigned short)(DAT_00b52885_0086BBE0 << 9);
    }
}
#pragma code_seg()
