//@@block 0075DF70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Key818 { unsigned a, b, c; };
struct Sys818 { V64 V4 V1 virtual void Reg(void*, int); };
struct Com818 { V1 V1 V1 virtual char Q(unsigned, unsigned, void*); };
struct Res818 { V4 V4 V1 V1 virtual int N(); };
struct Mg818 { V1 V1 virtual void Release(); V4 V4 V1 virtual char Get(Key818*, int, Res818**, int); };
struct Tb818 { V4 V1 V1 virtual char Get(Key818*, int*); };
struct Fc818 { V4 V1 virtual void Q(unsigned, unsigned, Tb818**); };
Fc818* FUN_008793ec();
Com818* FUN_0090ddf1();
void FUN_0075dce0();
void FUN_0075d5d0();
struct SP818 {
    Tb818* p;
    __forceinline SP818() { p = 0; Fc818* f = FUN_008793ec(); if (f) f->Q(0x1ac0e11a, 0xfac0e219, &p); }
    ~SP818();
};
extern char DAT_00b4d4e8;
extern Sys818* DAT_00b43c94;
extern Res818* DAT_00b4d4f0;
extern int DAT_00b4c8c8;
extern int DAT_00b4d4d4[5];
extern int DAT_00b4d4d0;
#pragma code_seg(".text$0075DF70")
char cSTEVolcanoStaticInit818()
{
    if (DAT_00b4d4e8 == 0)
    {
        DAT_00b4d4e8 = 1;
        FUN_0075dce0();
        DAT_00b43c94->Reg((void*)FUN_0075d5d0, 0);
        Mg818* m = 0;
        Key818 k;
        k.c = 0;
        k.a = 0x7ab50e44;
        k.b = 0x891b0e1a;
        if (FUN_0090ddf1()->Q(0xa2ffb5d3, 0x2ffbb60, &m))
        {
            k.c = 0xc9909fb8;
            if (!m->Get(&k, 1, &DAT_00b4d4f0, 8))
                DAT_00b4d4f0 = 0;
            else
                DAT_00b4c8c8 = DAT_00b4d4f0->N() - 1;
            m->Release();
            m = 0;
        }
        SP818 sp;
        for (int i = 0; i < 5; i++)
        {
            k.c = 0x9909b00 + i;
            if (!sp.p->Get(&k, &DAT_00b4d4d4[i]))
                DAT_00b4d4d4[i] = 0;
        }
        k.c = 0x699ca236;
        if (!sp.p->Get(&k, &DAT_00b4d4d0))
            DAT_00b4d4d0 = 0;
    }
    return 1;
}
#pragma code_seg()
