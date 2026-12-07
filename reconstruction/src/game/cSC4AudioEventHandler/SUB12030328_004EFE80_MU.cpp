//@@block 004EFE80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw_004EFE80 { T v; W_prmw_004EFE80() {} W_prmw_004EFE80(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_004EFE80 &operator=(T x) { v = x; return *this; } };
struct Fw_004EFE80 { V4 V1 virtual void Get(unsigned a, unsigned b, void* out); };
Fw_004EFE80* FUN_008793ec_004EFE80();
struct SP_004EFE80 {
    void* p;
    void FUN_00430310();
    void FUN_004e8440();
    void FUN_004495c0();
    void FUN_004de460();
    __forceinline void init(unsigned a, unsigned b) {
        p = 0;
        Fw_004EFE80* f = FUN_008793ec_004EFE80();
        if (f) f->Get(a, b, &p);
    }
};
struct I0_H_004EFE80;
struct Snd_004EFE80 { V4 V4 V4 V1 V1 V1 virtual void f3c(I0_H_004EFE80* h); };
struct Cfg_004EFE80 { V4 V1 V1 V1 virtual int f1c(); };
struct Std_004EFE80 { char* b; char* e; char* c; void FUN_004081d0(char* s, char* t, char* d); };
struct RZS_004EFE80 { void* vt; Std_004EFE80 s; W_prmw_004EFE80<int> x; void* FUN_00408480(int r); };
struct Player_004EFE80 {
    V16
    virtual void f40(int v);
    V4 V1 V1
    virtual void f5c(bool v);
    V4 V1
    virtual void f74(RZS_004EFE80* s);
    virtual void f78(int v);
};
struct Disp_004EFE80 { V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void f14(void* h, unsigned id); };
struct Disp2_004EFE80 { V4 V1 virtual void f14(void* h, unsigned id); };
struct Reg_004EFE80 { V16 V16 V4 V1 V1 virtual char* f98(); };
struct R_004EFE80 {
    int p0; int v4; int v8; int vc; char p10[0x14];
    unsigned bit0 : 1;
    char p28[0x3e]; char b66;
};
struct ARef_004EFE80 { void* p; void* FUN_005447b0(void* n); };
extern Disp_004EFE80* DAT_00b43cc8_004EFE80;
extern Reg_004EFE80* DAT_00b43c94_004EFE80;
extern char* DAT_00b21a0c_004EFE80;
extern char* DAT_00b21a10_004EFE80;
extern int DAT_00a80810_004EFE80;
void FUN_0090cf63_004EFE80(void* p);
void FUN_004f2d40_004EFE80();
int FUN_004f1f90_004EFE80(int a, int b);
void FUN_004f2580_004EFE80();
void FUN_004f3410_004EFE80(int a);
struct I0_H_004EFE80 { virtual void i0_004EFE80(); };
struct I1_H_004EFE80 { virtual void i1(); };
struct I2_H_004EFE80 { virtual void i2(); };
struct HB_H_004EFE80 { virtual char Init(); };
struct H : I0_H_004EFE80, I1_H_004EFE80, I2_H_004EFE80, HB_H_004EFE80 {
    Player_004EFE80* m4; int p8; ARef_004EFE80 mc; char m10;
    char Init();
};
#pragma code_seg(".text$004EFE80")
char H::Init()
{
    if (m10)
    {
        return 1;
    }
    SP_004EFE80 a, b, c, e;
    a.init(0x23cecba0, 0x106077d2);
    if (!a.p)
    {
        a.FUN_00430310();
        return 0;
    }
    ((Snd_004EFE80*)a.p)->f3c(static_cast<I0_H_004EFE80*>(this));
    b.init(0x49e50ba1, 0x29e39db4);
    if (!b.p)
    {
        b.FUN_004e8440();
        a.FUN_00430310();
        return 0;
    }
    mc.FUN_005447b0(b.p);
    c.init(0x2073215d, 0xe0203660);
    if (c.p != 0)
    {
        char d;
        RZS_004EFE80 s;
        void* c_10 = c.p;
        s.FUN_00408480(((Cfg_004EFE80*)c_10)->f1c());
        s.s.FUN_004081d0(DAT_00b21a0c_004EFE80, DAT_00b21a10_004EFE80, &d);
        if (m4)
        {
            m4->f74(&s);
            m4->f5c(0);
            m4->f40(0);
        }
        s.vt = &DAT_00a80810_004EFE80;
        if (s.s.b)
        {
            FUN_0090cf63_004EFE80(s.s.b);
        }
    }
    Disp_004EFE80* disp = DAT_00b43cc8_004EFE80;
    if (disp)
    {
        disp->AddRef();
    }
    disp->f14(static_cast<I1_H_004EFE80*>(this), 0x62ba7b42);
    disp->f14(static_cast<I1_H_004EFE80*>(this), 0x62ba7b43);
    e.init(0x4fa845b, 0x652294c7);
    ((Disp2_004EFE80*)e.p)->f14(static_cast<I2_H_004EFE80*>(this), 0x26d31ec1);
    ((Disp2_004EFE80*)e.p)->f14(static_cast<I2_H_004EFE80*>(this), 0x26d31ec2);
    ((Disp2_004EFE80*)e.p)->f14(static_cast<I2_H_004EFE80*>(this), 0xc53d10aa);
    ((Disp2_004EFE80*)e.p)->f14(static_cast<I2_H_004EFE80*>(this), 0x26d31ec4);
    ((Disp2_004EFE80*)e.p)->f14(static_cast<I2_H_004EFE80*>(this), 0x26d31ec5);
    ((Disp2_004EFE80*)e.p)->f14(static_cast<I2_H_004EFE80*>(this), 0x4a7fb7e9);
    ((Disp2_004EFE80*)e.p)->f14(static_cast<I2_H_004EFE80*>(this), 0x2a3ad653);
    ((Disp2_004EFE80*)e.p)->f14(static_cast<I2_H_004EFE80*>(this), 0x0a611b34);
    ((Disp2_004EFE80*)e.p)->f14(static_cast<I2_H_004EFE80*>(this), 0x2a611b51);
    ((Disp2_004EFE80*)e.p)->f14(static_cast<I2_H_004EFE80*>(this), 0xaa611b6e);
    ((Disp2_004EFE80*)e.p)->f14(static_cast<I2_H_004EFE80*>(this), 0xaa650860);
    I2_H_004EFE80* a_30 = static_cast<I2_H_004EFE80*>(this);
    ((Disp2_004EFE80*)e.p)->f14(a_30, 0xaa650861);
    ((Disp2_004EFE80*)e.p)->f14(static_cast<I2_H_004EFE80*>(this), 0x4348b111);
    FUN_004f2d40_004EFE80();
    R_004EFE80* r = (R_004EFE80*)(DAT_00b43c94_004EFE80->f98() + 4);
    if (r->b66)
    {
        r->b66 = 0;
        r->v8 = FUN_004f1f90_004EFE80(0x2d0, 1);
        r->v4 = FUN_004f1f90_004EFE80(0x400, 0);
        r->bit0 = 1;
        FUN_004f2580_004EFE80();
    }
    else
    {
        r->bit0 = 0;
    }
    FUN_004f3410_004EFE80(0);
    FUN_004f3410_004EFE80(1);
    if (m4)
    {
        m4->f78(1);
        if (m4)
        {
            int vol = r->v8;
            m4->f5c(r->vc != 0);
            m4->f40(vol);
        }
    }
    m10 = 1;
    e.FUN_004495c0();
    disp->Release();
    c.FUN_004de460();
    b.FUN_004e8440();
    a.FUN_00430310();
    return 1;
}
#pragma code_seg()


// submitted: wave15-d; model claude-opus-5-5
