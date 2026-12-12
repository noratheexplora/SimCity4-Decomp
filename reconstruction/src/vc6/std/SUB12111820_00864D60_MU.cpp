// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct SndItem_00864D60 { int p; int q; };
struct SndGroup_00864D60 { short n; short pad; SndItem_00864D60 *items; char *o8; int oc; char *o10; int o14; char *o18; int o1c; };
struct SndBank_00864D60 { int o0, o4, o8; short nA; short nB; char *o10; char *o14; SndGroup_00864D60 *o18; SndItem_00864D60 *o1c; };
extern "C" {
extern char DAT_00b50a78_00864D60;
extern SndBank_00864D60 *DAT_00b508a0_00864D60;
extern void *DAT_00b50ac8_00864D60;
extern int DAT_00b50898_00864D60;
extern int DAT_00b5089c_00864D60;
extern char DAT_00b508c3_00864D60;
extern void *DAT_00b508ac_00864D60;
extern void *DAT_00b508a4_00864D60;
void __cdecl FUN_008691a0_00864D60(void);
void __cdecl FUN_00864d10_00864D60(void);
void __cdecl FUN_00864d30_00864D60(void);
void __cdecl FUN_00868bf0_00864D60(void *);
void *__cdecl FUN_00868a60_00864D60(int);
void __cdecl FUN_008688b0_00864D60(void *, int);
void __cdecl FUN_00864d50_00864D60(void);
void __cdecl FUN_00865c10_00864D60(void);
}
#define FIX(x) (x) = (x) + (int)b
#define FIXP(x) *(char**)&(x) = (char*)(x) + (int)b
#pragma code_seg(".text$00864D60")
extern "C" int __cdecl FUN_00864d60_00864D60(SndBank_00864D60 *b)
{
    int i, j;
    if (!DAT_00b50a78_00864D60)
        return -10;
    FUN_008691a0_00864D60();
    FUN_00864d10_00864D60();
    DAT_00b508a0_00864D60 = b;
    DAT_00b50ac8_00864D60 = (void *)FUN_00864d50_00864D60;
    DAT_00b50898_00864D60 = 0;
    DAT_00b5089c_00864D60 = 10;
    FUN_00868bf0_00864D60((void*)FUN_00865c10_00864D60);
    DAT_00b508c3_00864D60 = 0;
    DAT_00b508a0_00864D60 = b;
    DAT_00b508a0_00864D60->o10 += (int)b;
    DAT_00b508a0_00864D60->o14 += (int)b;
    *(char**)&DAT_00b508a0_00864D60->o18 += (int)b;
    *(char**)&DAT_00b508a0_00864D60->o1c += (int)b;
    for (i = 0; i < DAT_00b508a0_00864D60->nA; i++)
    {
        SndGroup_00864D60 *a = &DAT_00b508a0_00864D60->o18[i];
        *(char**)&a->items += (int)b;
        for (j = 0; j < a->n; j++)
            *(char**)&a->items[j].p += (int)b;
        a->o8 += (int)b;
        a->o10 += (int)b;
        a->o18 += (int)b;
    }
    for (i = 0; i < DAT_00b508a0_00864D60->nB; i++)
        *(char**)&DAT_00b508a0_00864D60->o1c[i].p += (int)b;
    if (DAT_00b508a0_00864D60->nB > 0)
    {
        DAT_00b508ac_00864D60 = FUN_00868a60_00864D60(DAT_00b508a0_00864D60->nB * 4);
        FUN_008688b0_00864D60(DAT_00b508ac_00864D60, DAT_00b508a0_00864D60->nB * 4);
    }
    DAT_00b508a4_00864D60 = FUN_00868a60_00864D60(0x40);
    FUN_008688b0_00864D60(DAT_00b508a4_00864D60, 0x40);
    FUN_00864d30_00864D60();
    return 0;
}
#pragma code_seg()
// submitted: p1-a; model opus
