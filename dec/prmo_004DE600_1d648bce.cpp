struct V0 { virtual int s0(); virtual int s1(); virtual int s2(); virtual int s3(); virtual int s4(); virtual int s5(); virtual int s6(); virtual int s7(); virtual int s8(); virtual int s9(); virtual int s10(); virtual int s11(); virtual int s12(); virtual int s13(); virtual int s14(); virtual int s15(); virtual int s16(); virtual int s17(); };
extern int DAT_00b43cd8; extern V0 *DAT_00b43c94;
#pragma code_seg(".text$004DE600")
int __stdcall FUN_004de600(char param_1)
{
    extern int c_472;
    c_472 = DAT_00b43cd8;
    *(bool *)(c_472 + 0x4ed) = param_1 != '\0';
    return DAT_00b43c94->s17();
}
#pragma code_seg()
