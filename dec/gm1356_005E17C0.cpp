//@@block 005E17C0
#include <string.h>
#pragma intrinsic(memset)
extern float DAT_00b230b0_005E17C0;
struct VB_005E17C0 {
    virtual int s0_005E17C0(int, int) = 0; virtual int AddRef() = 0; virtual int Release() = 0; virtual int GetOwner_005E17C0() = 0;
    virtual int SetOwner_005E17C0(int) = 0; virtual int GetCustomData_005E17C0() = 0; virtual int SetCustomData_005E17C0(int) = 0; virtual int GetBounds_005E17C0() = 0;
    virtual int s8_005E17C0(int) = 0; virtual int GetTransform_005E17C0(int) = 0; virtual int SetTransform_005E17C0(int) = 0; virtual int s11_005E17C0(int) = 0;
    virtual int s12_005E17C0(int, int) = 0; virtual int GetProperties_005E17C0() = 0; virtual int SetProperties_005E17C0(int) = 0; virtual int GetDrawAttributes_005E17C0(int) = 0;
    virtual int SetDrawAttributes_005E17C0(int) = 0; virtual int s17_005E17C0(int) = 0; virtual int GetResModel_005E17C0() = 0;
};
struct A0_005E17C0 { virtual void a0_005E17C0() = 0; };
struct Basic_005E17C0 : virtual VB_005E17C0 {
    Basic_005E17C0();
    virtual void b0_005E17C0();
    int b8, bc, b10, b14, b18, b1c, b20, b24, b28;
};
struct V3_005E17C0 {
    float x, y, z;
    V3_005E17C0() : x(DAT_00b230b0_005E17C0), y(DAT_00b230b0_005E17C0), z(DAT_00b230b0_005E17C0) {}
    void Set(float a, float b, float c) { x = a; y = b; z = c; }
};
struct Xf_005E17C0 {
    V3_005E17C0 s, t;
    Xf_005E17C0() { s.Set(1.0f, 1.0f, 1.0f); t.Set(0.0f, 0.0f, 0.0f); }
};
struct C30_005E17C0 { char c; C30_005E17C0() : c(0) {} };
struct D_005E17C0 : A0_005E17C0, Basic_005E17C0 {
    C30_005E17C0 c30;
    Xf_005E17C0 x34;
    Xf_005E17C0 x4c;
    unsigned char c64, c65;
    int f68, f6c, f70, f74;
    unsigned char c78;
    float f7c, f80;
    int g[5];
    int f98, f9c, fa0, fa4;
    D_005E17C0();
    virtual void a0_005E17C0();
    virtual int s0_005E17C0(int, int); virtual int AddRef(); virtual int Release(); virtual int GetOwner_005E17C0();
    virtual int SetOwner_005E17C0(int); virtual int GetCustomData_005E17C0(); virtual int SetCustomData_005E17C0(int); virtual int GetBounds_005E17C0();
    virtual int s8_005E17C0(int); virtual int GetTransform_005E17C0(int); virtual int SetTransform_005E17C0(int); virtual int s11_005E17C0(int);
    virtual int s12_005E17C0(int, int); virtual int GetProperties_005E17C0(); virtual int SetProperties_005E17C0(int); virtual int GetDrawAttributes_005E17C0(int);
    virtual int SetDrawAttributes_005E17C0(int); virtual int s17_005E17C0(int); virtual int GetResModel_005E17C0();
};
#pragma code_seg(".text$005E17C0")
D_005E17C0::D_005E17C0()
{
    c64 = 0xff;
    c65 = 0xff;
    f68 = 0;
    f6c = 0;
    f70 = 0;
    f74 = 0;
    f98 = 0;
    c78 = 0xff;
    f7c = 16.0f;
    f80 = 0.0625f;
    f9c = 0;
    fa0 = 0;
    fa4 = 0;
    memset(g, 0, sizeof(g));
}
#pragma code_seg()
