// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Obj_86EAF0_0086EAF0 { int a; void (__cdecl *fn)(Obj_86EAF0_0086EAF0 *); };
extern "C" {
extern int DAT_00b53000_0086EAF0;
extern int DAT_00b53010_0086EAF0;
extern Obj_86EAF0_0086EAF0 **DAT_00b53004_0086EAF0;
extern int *DAT_00b53014_0086EAF0;
extern int DAT_00b52e64_0086EAF0;
extern int DAT_00b52ff4_0086EAF0;
extern int DAT_00b5300c_0086EAF0;
extern int DAT_00b53008_0086EAF0;
extern int DAT_00b52ff8_0086EAF0;
}
int __cdecl FUN_008723a0_0086EAF0(int p, int n);
void __cdecl FUN_00868b80_0086EAF0(void *p);
#pragma code_seg(".text$0086EAF0")
void __cdecl FUN_0086eaf0_0086EAF0()
{
    int n = FUN_008723a0_0086EAF0(DAT_00b53010_0086EAF0 * 4 + DAT_00b53000_0086EAF0 + 4, 4);
    if (n != 0)
    {
        for (int i = 0; i < n; i++)
        {
            Obj_86EAF0_0086EAF0 *p = DAT_00b53004_0086EAF0[i];
            if (p->fn != 0)
                p->fn(p);
            if (DAT_00b53004_0086EAF0[i] != 0)
            {
                FUN_00868b80_0086EAF0(DAT_00b53004_0086EAF0[i]);
                DAT_00b53004_0086EAF0[i] = 0;
            }
        }
    }
    if (DAT_00b53004_0086EAF0 != 0)
    {
        FUN_00868b80_0086EAF0(DAT_00b53004_0086EAF0);
        DAT_00b53004_0086EAF0 = 0;
    }
    for (int k = 0; k < 6; k++)
        if (DAT_00b53014_0086EAF0[k] != 0)
            DAT_00b53014_0086EAF0[k] = 0;
    if (DAT_00b53014_0086EAF0 != 0)
    {
        FUN_00868b80_0086EAF0(DAT_00b53014_0086EAF0);
        DAT_00b53014_0086EAF0 = 0;
    }
    DAT_00b52e64_0086EAF0 = 0;
    DAT_00b52ff4_0086EAF0 = 0;
    DAT_00b5300c_0086EAF0 = 0;
    DAT_00b53008_0086EAF0 = 0;
    DAT_00b52ff8_0086EAF0 = 0;
}
#pragma code_seg()
