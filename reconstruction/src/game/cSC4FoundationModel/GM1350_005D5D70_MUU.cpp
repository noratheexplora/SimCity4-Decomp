//@@block 005D5D70
#include <string.h>
#pragma intrinsic(memset)
extern float DAT_00b23030_005D5D70_005D5D70;
struct VB_5D5D70_005D5D70_005D5D70 {
    virtual int s0_005D5D70_005D5D70(int, int) = 0; virtual int AddRef() = 0; virtual int Release() = 0; virtual int GetOwner_005D5D70_005D5D70() = 0;
    virtual int SetOwner_005D5D70_005D5D70(int) = 0; virtual int GetCustomData_005D5D70_005D5D70() = 0; virtual int SetCustomData_005D5D70_005D5D70(int) = 0; virtual int GetBounds_005D5D70_005D5D70() = 0;
    virtual int s8_005D5D70_005D5D70(int) = 0; virtual int GetTransform_005D5D70_005D5D70(int) = 0; virtual int SetTransform_005D5D70_005D5D70(int) = 0; virtual int s11_005D5D70_005D5D70(int) = 0;
    virtual int s12_005D5D70_005D5D70(int, int) = 0; virtual int GetProperties_005D5D70_005D5D70() = 0; virtual int SetProperties_005D5D70_005D5D70(int) = 0; virtual int GetDrawAttributes_005D5D70_005D5D70(int) = 0;
    virtual int SetDrawAttributes_005D5D70_005D5D70(int) = 0; virtual int s17_005D5D70_005D5D70(int) = 0; virtual int GetResModel_005D5D70_005D5D70() = 0;
};
struct Basic_5D5D70_005D5D70_005D5D70 : virtual VB_5D5D70_005D5D70_005D5D70 {
    Basic_5D5D70_005D5D70_005D5D70();
    virtual void b0_005D5D70_005D5D70();
    int b8, bc, b10, b14, b18, b1c, b20, b24, b28;
};
struct V3_5D5D70_005D5D70_005D5D70 {
    float x, y, z;
    V3_5D5D70_005D5D70_005D5D70() : x(DAT_00b23030_005D5D70_005D5D70), y(DAT_00b23030_005D5D70_005D5D70), z(DAT_00b23030_005D5D70_005D5D70) {}
    void Set(float a, float b, float c) { x = a; y = b; z = c; }
};
struct Xf_5D5D70_005D5D70_005D5D70 {
    V3_5D5D70_005D5D70_005D5D70 s, t;
    Xf_5D5D70_005D5D70_005D5D70() { s.Set(1.0f, 1.0f, 1.0f); t.Set(0.0f, 0.0f, 0.0f); }
};
struct D_5D5D70_005D5D70_005D5D70 : Basic_5D5D70_005D5D70_005D5D70 {
    bool m2c_005D5D70_005D5D70;
    Xf_5D5D70_005D5D70_005D5D70 m30;
    signed char m48_005D5D70_005D5D70, m49_005D5D70_005D5D70;
    char m4a[5];
    int m50;
    int m54;
    float m58;
    int m5c[5];
    int m70;
    int m74[0x60];
    float m1f4;
    int m1f8[5];
    int m20c;
    int m210[0x18];
    D_5D5D70_005D5D70_005D5D70();
    virtual int s0_005D5D70_005D5D70(int, int); virtual int AddRef(); virtual int Release(); virtual int GetOwner_005D5D70_005D5D70();
    virtual int SetOwner_005D5D70_005D5D70(int); virtual int GetCustomData_005D5D70_005D5D70(); virtual int SetCustomData_005D5D70_005D5D70(int); virtual int GetBounds_005D5D70_005D5D70();
    virtual int s8_005D5D70_005D5D70(int); virtual int GetTransform_005D5D70_005D5D70(int); virtual int SetTransform_005D5D70_005D5D70(int); virtual int s11_005D5D70_005D5D70(int);
    virtual int s12_005D5D70_005D5D70(int, int); virtual int GetProperties_005D5D70_005D5D70(); virtual int SetProperties_005D5D70_005D5D70(int); virtual int GetDrawAttributes_005D5D70_005D5D70(int);
    virtual int SetDrawAttributes_005D5D70_005D5D70(int); virtual int s17_005D5D70_005D5D70(int); virtual int GetResModel_005D5D70_005D5D70();
};
#pragma code_seg(".text$005D5D70")
D_5D5D70_005D5D70_005D5D70::D_5D5D70_005D5D70_005D5D70() : m2c_005D5D70_005D5D70(false), m48_005D5D70_005D5D70(-1), m49_005D5D70_005D5D70(-1)
{
    m50 = 0;
    m70 = 0;
    m20c = 0;
    m58 = 16.0f;
    m1f4 = 16.0f;
    m54 = 1;
    memset(m4a, 0, sizeof(m4a));
    memset(m5c, 0, sizeof(m5c));
    memset(m74, 0, sizeof(m74));
    memset(m1f8, 0, sizeof(m1f8));
    memset(m210, 0, sizeof(m210));
    m2c_005D5D70_005D5D70 = true;
}
#pragma code_seg()



