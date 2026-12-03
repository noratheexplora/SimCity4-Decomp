// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct A121_0086F410_0086F410 { char pad[2]; char kind; };
extern int DAT_00b53c20_0086F410;
extern char DAT_00b53020_0086F410[];
extern char *DAT_00b53008_0086F410;
extern int DAT_00b53018_0086F410;
extern int DAT_00b11288_0086F410[];
void __cdecl F_008688B0_0086F410(char *buf, int n);
#pragma code_seg(".text$0086F410")
void __cdecl F_0086F410_0086F410(A121_0086F410_0086F410 *a)
{
    DAT_00b53c20_0086F410 = 3000;
    F_008688B0_0086F410(DAT_00b53020_0086F410, 0x400);
    if (a->kind == 10) {
        char *p = DAT_00b53008_0086F410;
        DAT_00b53018_0086F410 = 0;
        while (*p) {
            p += DAT_00b11288_0086F410[*p & 0xff] * 20;
            DAT_00b53018_0086F410++;
        }
    }
}
#pragma code_seg()
