//@@block 00575C40
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Curve { float FUN_005f4250(int); };
extern Curve DAT_00b22b00;
extern Curve DAT_00b22b10;
struct Blk { int a[4]; int ac; char b0; char pad[3]; int b4, b8; int bc; int r[5]; };
struct T1C { V4 V4 V4 V1 virtual float f13(float, float); V64 V4 V4 V1 virtual void f87(); };
struct Cec { V64 V16 V4 V4 V1 virtual float f89(); };
struct Msg { V1 virtual void f1(); virtual void f2(); V4 V4 virtual void f11(int, int, int, int, int); };
extern Cec* DAT_00b43cec;
extern Msg* DAT_00b43cb8;
struct Eq {
    char _0[0x1c]; T1C* m1c; int _20; int m24; float m28; float m2c; char _30[0x30];
    char m60; char m61; char _62[2]; float m64; int m68; int m6c; int m70; char m74; char _75[0xb];
    char m80; char _81[0xb]; int m8c; int m90; float m94; float m98; Blk m9c; Blk md4; int m10c; int m110;
    void FUN_00575890(const char*, float*, int, int*);
    void StartDeformation();
};
#pragma code_seg(".text$00575C40")
void Eq::StartDeformation()
{
    m8c = 0;
    m90 = 0;
    m94 = DAT_00b22b00.FUN_005f4250(m24);
    m98 = DAT_00b22b10.FUN_005f4250(m24);
    m9c.ac = 0;
    m9c.b0 = 0;
    m9c.bc = 3;
    md4 = m9c;
    m74 = 0;
    m80 = 0;
    FUN_00575890("Quaker", &m28, 1, &m10c);
    FUN_00575890("Quaker", &m28, 1, &m110);
    m6c = 0;
    m70 = 0;
    m60 = 0;
    m61 = 0;
    m68 = 0;
    m64 = 8.0f / (DAT_00b43cec->f89() * 3.0f);
    m1c->f87();
    Msg* d = DAT_00b43cb8;
    if (d) {
        d->f1();
        float h = m1c->f13(m28, m2c);
        d->f11(0xea451903, 0x2a3836f0, (int)this, 0, 0);
        int ih = (int)h;
        d->f11(0xca45190f, (int)this, (int)m28, ih, (int)m2c);
        d->f11(0xea451903, 0xca383686, (int)this + 1, 0, 0);
        d->f11(0xca45190f, (int)this + 1, (int)m28, ih, (int)m2c);
        d->f2();
    }
}
#pragma code_seg()


