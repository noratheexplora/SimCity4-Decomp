//@@block 004DBAF0
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct G7Kbd_004DBAF0 { V4 V1 V1 V1 virtual void f7(char, char, char); };
struct G7Vec_004DBAF0 { float x, y, z; G7Vec_004DBAF0(float a, float b, float c) : x(a), y(b), z(c) {} };
struct G7View_004DBAF0 {
    V16 V16 V4 virtual char f36(int, int, G7Vec_004DBAF0 *, int);
    V4 virtual void f41(unsigned long);
    V1 V1 virtual void f44(char);
};
struct G7Cur_004DBAF0 { V4 V4 V1 V1 V1 virtual void f11(int, int, int, int, int); };
struct G7O94_004DBAF0 { V1 V1 V1 virtual void f3(int); V1 virtual char f5(); };
struct G7O2c_004DBAF0 { V4 V4 V1 virtual void f9(); virtual void f10(bool); V4 V4 V1 virtual char f20(); };
struct G7Atm_004DBAF0 { V4 V1 V1 virtual void f6(void *, int); };
G7Atm_004DBAF0 *FUN_00602600_004DBAF0();
struct G7Rect_004DBAF0 { int a, b, c, d; };
extern void *PTR_00a86364_004DBAF0[];
struct G7Reg_004DBAF0 { void **vt; int d[4]; void FUN_00441a60_004DBAF0(); ~G7Reg_004DBAF0() { vt = PTR_00a86364_004DBAF0; FUN_00441a60_004DBAF0(); } };
void FUN_005e5620_004DBAF0(void *);
struct G7Zone_004DBAF0 { char p[0x10]; G7Reg_004DBAF0 r; G7Zone_004DBAF0(G7Rect_004DBAF0 *, int); void operator delete(void *p) { FUN_005e5620_004DBAF0(p); } };
struct G7Grid_004DBAF0 { void FUN_005fb2d0(char); };
extern int DAT_00a92bc0_004DBAF0[];
extern int DAT_00a92c00_004DBAF0[];
extern float DAT_00b21930_004DBAF0;
extern G7Kbd_004DBAF0 *DAT_00b43db0_004DBAF0;
extern char PTR_FUN_00a86364_004DBAF0;
struct G7Ctl_004DBAF0 {
    char p0[0x1c];
    G7View_004DBAF0 *x1c;
    char p20[4];
    bool b24;
    char p25[3];
    char x28[4];
    G7O2c_004DBAF0 *x2c;
    char p30[8];
    G7Cur_004DBAF0 *x38;
    int x3c;
    unsigned char b40;
    char p41[0xb];
    int x4c, x50;
    char p54[4];
    G7Zone_004DBAF0 *x58;
    G7Rect_004DBAF0 r5c;
    float f6c;
    char p70[4];
    char *x74, *x78;
    char p7c[0x14];
    G7Grid_004DBAF0 x90;
    char p91[3];
    G7O94_004DBAF0 *x94;
    char FUN_004db240_004DBAF0();
    char FUN_004da7a0_004DBAF0(int, void *, int, int, int, int);
    void FUN_004dad40_004DBAF0();
    void FUN_005fb150_004DBAF0();
    char FUN_004dbaf0(int x, int y, unsigned int fl);
};
#pragma code_seg(".text$004DBAF0")
char G7Ctl_004DBAF0::FUN_004dbaf0(int x, int y, unsigned int fl)
{
    DAT_00b43db0_004DBAF0->f7((char)((fl >> 2) & 1), (char)(~fl & 1), (char)((fl >> 1) & 1));
    if (!b40)
    {
        return 0;
    }
    G7Vec_004DBAF0 v(DAT_00b21930_004DBAF0, DAT_00b21930_004DBAF0, DAT_00b21930_004DBAF0);
    if (x1c->f36(x, y, &v, 0))
    {
        const float& d = f6c;
        x4c = (int)(v.x / d);
        x50 = (int)(v.z / d);
    }
    char r;
    if (FUN_004db240_004DBAF0())
    {
        if (x38)
        {
            int e = DAT_00a92bc0_004DBAF0[x3c];
            if (e)
            {
                x38->f11(1, e, 0, 0, 0);
            }
        }
        if (x58)
        {
            r = FUN_004da7a0_004DBAF0(x3c, x58, 1, 1, 0, 0);
            x1c->f44(r);
        }
        else
        {
            G7Rect_004DBAF0 rc;
            rc.a = r5c.a;
            rc.b = r5c.b;
            rc.c = r5c.c;
            rc.d = r5c.d;
            {
                G7Zone_004DBAF0 reg(&rc, 1);
                r = FUN_004da7a0_004DBAF0(x3c, &reg, 0, 0, 0, 0);
            }
            x1c->f44(r);
        }
    }
    else
    {
        if (x38)
        {
            int e = DAT_00a92c00_004DBAF0[x3c];
            if (e)
            {
                x38->f11(1, e, 0, 0, 0);
            }
        }
    }
    x1c->f41(0xa9c87cf4);
    if (x74 != x78)
    {
        *x74 = 0;
        x78 = x74;
    }
    FUN_004dad40_004DBAF0();
    if (x94 && !x94->f5())
    {
        x94->f3(0);
    }
    x90.FUN_005fb2d0(!x2c->f20());
    x2c->f9();
    x2c->f10(b24);
    FUN_00602600_004DBAF0()->f6(x28, 0xc0);
    if (x58)
    {
        delete x58;
        x58 = 0;
    }
    FUN_005fb150_004DBAF0();
    b40 = 0;
    return 1;
}
#pragma code_seg()
