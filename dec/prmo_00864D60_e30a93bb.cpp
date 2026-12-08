//@@block 00864D60
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct BItem1501 { int p; W_prmw<int> q; };
struct BA1501 { short n; short pad; int items; int o8; int oc; int o10; int o14; int o18; int o1c; };
struct Bank1501 { int o0, o4, o8; short nA; short nB; int o10; int o14; int o18; int o1c; };
extern "C" {
extern char DAT_00b50a78;
extern Bank1501 *DAT_00b508a0;
extern void *DAT_00b50ac8;
extern int DAT_00b50898;
extern int DAT_00b5089c;
extern char DAT_00b508c3;
extern void *DAT_00b508ac;
extern void *DAT_00b508a4;
void __cdecl FUN_008691a0(void);
void __cdecl FUN_00864d10(void);
void __cdecl FUN_00864d30(void);
void __stdcall FUN_00868bf0(int);
void *__cdecl FUN_00868a60(int);
int __cdecl FUN_008688b0(void *, int);
void __cdecl FUN_00864d50(void);
void __cdecl FUN_00865c10(void);
}
#pragma code_seg(".text$00864D60")
extern "C" int __cdecl FUN_00864d60(Bank1501 *b)
{
    int i, j;
    if (!DAT_00b50a78)
    {
        return -10;
    }
    FUN_008691a0();
    FUN_00864d10();
    Bank1501 * c_3 = DAT_00b508a0;
    DAT_00b508a0 = b;
    DAT_00b50ac8 = (void *)FUN_00864d50;
    DAT_00b50898 = 0;
    DAT_00b5089c = 10;
    FUN_00868bf0((int)FUN_00865c10);
    DAT_00b508c3 = 0;
    DAT_00b508a0->o14 += (int)b;
    DAT_00b508a0 = b;
    DAT_00b508a0->o1c += (int)b;
    DAT_00b508a0->o10 += (int)b;
    DAT_00b508a0->o18 += (int)b;
    for (i = 0; i < DAT_00b508a0->nA; i++)
    {
        BA1501 *a = &((BA1501 *)DAT_00b508a0->o18)[i];
        a->items += (int)b;
        for (j = 0; j < a->n; j++)
        {
            ((BItem1501 *)a->items)[j].p += (int)b;
        }
        a->o8 += (int)b;
        a->o10 += (int)b;
        a->o18 += (int)b;
    }
    for (i = 0; i < DAT_00b508a0->nB; i++)
    {
        ((BItem1501 *)DAT_00b508a0->o1c)[i].p += (int)b;
    }
    if (DAT_00b508a0->nB > 0)
    {
        DAT_00b508ac = FUN_00868a60(DAT_00b508a0->nB * 4);
        FUN_008688b0(DAT_00b508ac, DAT_00b508a0->nB * 4);
    }
    DAT_00b508a4 = FUN_00868a60(0x40);
    FUN_008688b0(DAT_00b508a4, 0x40);
    FUN_00864d30();
    return 0;
}
#pragma code_seg()
