//@@block 005DF880
#include <string.h>
#pragma intrinsic(memset)
extern float DAT_00b2305c_005DF880_005DF880;
struct VB_5DF880_005DF880_005DF880 {
    virtual int s0_005DF880_005DF880(int, int) = 0; virtual int AddRef() = 0; virtual int Release() = 0; virtual int GetOwner_005DF880_005DF880() = 0;
    virtual int SetOwner_005DF880_005DF880(int) = 0; virtual int GetCustomData_005DF880_005DF880() = 0; virtual int SetCustomData_005DF880_005DF880(int) = 0; virtual int GetBounds_005DF880_005DF880() = 0;
    virtual int s8_005DF880_005DF880(int) = 0; virtual int GetTransform_005DF880_005DF880(int) = 0; virtual int SetTransform_005DF880_005DF880(int) = 0; virtual int s11_005DF880_005DF880(int) = 0;
    virtual int s12_005DF880_005DF880(int, int) = 0; virtual int GetProperties_005DF880_005DF880() = 0; virtual int SetProperties_005DF880_005DF880(int) = 0; virtual int GetDrawAttributes_005DF880_005DF880(int) = 0;
    virtual int SetDrawAttributes_005DF880_005DF880(int) = 0; virtual int s17_005DF880_005DF880(int) = 0; virtual int GetResModel_005DF880_005DF880() = 0;
};
struct A0_5DF880_005DF880_005DF880 { virtual void a0_005DF880_005DF880() = 0; };
struct Basic_5DF880_005DF880_005DF880 : virtual VB_5DF880_005DF880_005DF880 {
    Basic_5DF880_005DF880_005DF880();
    virtual void b0_005DF880_005DF880();
    int b8, bc, b10, b14, b18, b1c, b20, b24, b28;
};
struct V3_5DF880_005DF880_005DF880 {
    float x, y, z;
    V3_5DF880_005DF880_005DF880() : x(DAT_00b2305c_005DF880_005DF880), y(DAT_00b2305c_005DF880_005DF880), z(DAT_00b2305c_005DF880_005DF880) {}
    void Set(float a, float b, float c) { x = a; y = b; z = c; }
};
struct Xf_5DF880_005DF880_005DF880 {
    V3_5DF880_005DF880_005DF880 s, t;
    Xf_5DF880_005DF880_005DF880() { s.Set(1.0f, 1.0f, 1.0f); t.Set(0.0f, 0.0f, 0.0f); }
};
struct Attr_5DF880_005DF880_005DF880 {
    char f30;
    int f34;
    unsigned char f38, f39, f3a, f3b, f3c, f3d, f3e, f3f, f40, f41;
    char p42[3];
    unsigned char f45, f46;
    Attr_5DF880_005DF880_005DF880() {
        f30 = 0;
        f34 = 0;
        f38 = 0; f39 = 0; f3a = 0; f3b = 0;
        f40 = 0xff; f41 = 0xff;
        f3f = 0xff; f3e = 0xff; f3d = 0xff; f3c = 0xff;
        f45 = 0xff; f46 = 0xff;
    }
};
struct Z_5DF880_005DF880_005DF880 { int v; Z_5DF880_005DF880_005DF880() : v(0) {} };
struct P_5DF880_005DF880_005DF880 { int a, b; P_5DF880_005DF880_005DF880() : a(0), b(0) {} };
struct D_5DF880_005DF880_005DF880 : A0_5DF880_005DF880_005DF880, Basic_5DF880_005DF880_005DF880 {
    Attr_5DF880_005DF880_005DF880 f30;
    Z_5DF880_005DF880_005DF880 f48;
    Xf_5DF880_005DF880_005DF880 f4c;
    int f64[24];
    int fc4;
    P_5DF880_005DF880_005DF880 fc8[4];
    D_5DF880_005DF880_005DF880();
    virtual void a0_005DF880_005DF880();
    virtual int s0_005DF880_005DF880(int, int); virtual int AddRef(); virtual int Release(); virtual int GetOwner_005DF880_005DF880();
    virtual int SetOwner_005DF880_005DF880(int); virtual int GetCustomData_005DF880_005DF880(); virtual int SetCustomData_005DF880_005DF880(int); virtual int GetBounds_005DF880_005DF880();
    virtual int s8_005DF880_005DF880(int); virtual int GetTransform_005DF880_005DF880(int); virtual int SetTransform_005DF880_005DF880(int); virtual int s11_005DF880_005DF880(int);
    virtual int s12_005DF880_005DF880(int, int); virtual int GetProperties_005DF880_005DF880(); virtual int SetProperties_005DF880_005DF880(int); virtual int GetDrawAttributes_005DF880_005DF880(int);
    virtual int SetDrawAttributes_005DF880_005DF880(int); virtual int s17_005DF880_005DF880(int); virtual int GetResModel_005DF880_005DF880();
};
#pragma code_seg(".text$005DF880")
D_5DF880_005DF880_005DF880::D_5DF880_005DF880_005DF880()
{
    b14 = 2;
    memset(f64, 0, sizeof(f64));
}
#pragma code_seg()


