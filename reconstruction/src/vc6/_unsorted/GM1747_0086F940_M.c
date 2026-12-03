// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
void FUN_008734f0(void);
void FUN_0086ea00(void);
void FUN_008734b0(void);
void FUN_008733f0(void);
extern void *DAT_00b52898[];
extern int DAT_00b5291c[];
#pragma code_seg(".text$0086F940")
void FUN_0086f940(void)
{
    FUN_008734f0();
    DAT_00b52898[0] = (void *)FUN_0086ea00;
    DAT_00b5291c[0] = 0x2c;
    DAT_00b52898[1] = (void *)FUN_008734b0;
    DAT_00b5291c[1] = 0x30;
    DAT_00b52898[2] = (void *)FUN_008733f0;
    DAT_00b5291c[2] = 0x34;
}
#pragma code_seg()
