// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
extern int DAT_00b52890, DAT_00b52894, DAT_00b52ff8_0086F2F0;
extern char DAT_00b5288f_0086F2F0;
extern int DAT_00b52e74_0086F2F0;
void FUN_0086eaf0_0086F2F0(void);
void FUN_00868b80_0086F2F0(int);
#pragma code_seg(".text$0086F2F0")
void G27f_0086F2F0(void)
{
    int *p;
    int t = DAT_00b52ff8_0086F2F0;
    DAT_00b52890 = 0;
    DAT_00b52894 = 0;
    if (t != 0)
        FUN_0086eaf0_0086F2F0();
    p = &DAT_00b52e74_0086F2F0;
    do {
        if (*p != 0) {
            FUN_00868b80_0086F2F0(*p);
            *p = 0;
        }
        p += 9;
    } while ((int)p < 0xb53000);
    DAT_00b5288f_0086F2F0 = 0;
}
#pragma code_seg()
