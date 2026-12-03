//@@block 0046B550
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Key712 { unsigned type, group, inst; };
struct TexFactory { V4 V1 V1 virtual void Get(Key712 *, int *); };
struct Com712 { V4 V1 virtual void Query(unsigned, unsigned, TexFactory **); };
Com712 *FUN_008793ec();
struct ServPtr712 {
    TexFactory *p;
    __forceinline ServPtr712()
    {
        p = 0;
        Com712 *c = FUN_008793ec();
        if (c != 0)
        {
            c->Query(0x1ac0e11a, 0xfac0e219, &p);
        }
    }
    ~ServPtr712();
};
struct RS712 { int FUN_007d2b50(int, int, int, int, int, int, int, int, int, int, int, float, int, int); };
struct Sys10 { V4 V4 V1 V1 virtual int Begin(); };
struct Sys5 { V4 V1 virtual void Reg(void *, unsigned); };
extern Sys10 *DAT_00b43dd0;
extern Sys5 *DAT_00b43ccc;
struct DVV712 {
    char p0[0xc];
    char fc[4];
    char f10;
    char p11[3];
    RS712 r14; char p15[7];
    RS712 r1c; char p1d[7];
    RS712 r24; char p25[7];
    int f2c, f30, f34, f38, f3c, f40, f44;
    char p48[0x60 - 0x48];
    int f60, f64, f68, f6c, f70, f74, f78;
    char Init();
};
#pragma code_seg(".text$0046B550")
char DVV712::Init()
{
    char c = f10;
    if (c == 0)
    {
        if (DAT_00b43dd0 != 0)
        {
            DAT_00b43dd0->Begin();
            r14.FUN_007d2b50(1, 1, 1, 1, 1, 1, 1, 3, 4, 5, 4, 0.0f, 1, -1);
            r1c.FUN_007d2b50(1, 0, 0, 1, 1, 1, 1, 3, 4, 5, 4, 0.0f, 1, -1);
            r24.FUN_007d2b50(1, 0, 0, 0, 0, 1, 1, -1, -1, -1, -1, -1.0f, 1, -1);
        }
        f2c = 0;
        f30 = 0;
        f34 = 0;
        f38 = 0;
        f3c = 0;
        f40 = 0;
        f44 = 0;
        ServPtr712 sp;
        Key712 k1;
        k1.type = 0x7ab50e44; k1.group = 0x1abe787d; k1.inst = 0x144161a1;
        sp.p->Get(&k1, &f2c);
        Key712 k2;
        k2.type = 0x7ab50e44; k2.group = 0x1abe787d; k2.inst = 0x144161a2;
        sp.p->Get(&k2, &f30);
        Key712 k3;
        k3.type = 0x7ab50e44; k3.group = 0x1abe787d; k3.inst = 0x144161a3;
        sp.p->Get(&k3, &f34);
        Key712 k4;
        k4.type = 0x7ab50e44; k4.group = 0x1abe787d; k4.inst = 0x4bb0ecf3;
        sp.p->Get(&k4, &f38);
        Key712 k5;
        k5.type = 0x7ab50e44; k5.group = 0x1abe787d; k5.inst = 0x2bb12d1f;
        sp.p->Get(&k5, &f3c);
        Key712 k6;
        k6.type = 0x7ab50e44; k6.group = 0x1abe787d; k6.inst = 0x4bb0ecf3;
        sp.p->Get(&k6, &f40);
        Key712 k7;
        k7.type = 0x7ab50e44; k7.group = 0x1abe787d; k7.inst = 0x144161a2;
        sp.p->Get(&k7, &f44);
        f60 = -1;
        f64 = -1;
        f68 = -1;
        f6c = -1;
        f70 = -1;
        f74 = -1;
        f78 = -1;
        DAT_00b43ccc->Reg(fc, 0x8acaa95f);
        f10 = 1;
    }
    return 1;
}
#pragma code_seg()
