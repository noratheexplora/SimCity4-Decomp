extern const float DAT_00ab44d0;
//@@block 0075F8C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern float DAT_00b0d7a4;
__forceinline int FloorI_G(float v)
{
    float t = (v - 0.5f) + DAT_00ab44d0;
    int i = *(int*)&t - 0x4b400000;
    int j = i + 1;
    if (v == (float)j) i = j;
    return i;
}
struct R4_G { int a, b, c, d; };
struct Ter_G { void F740f10(R4_G* out, int x, int y, int r); };
struct Disp_G { V16 V16 virtual char Add(void* o, int a, int b); };
struct ATM_G { V4 V1 virtual char Reg(void* p, int f); };
ATM_G* FUN_00602600();
extern Disp_G* DAT_00b43dd0;
struct Lava_G {
    char pad0[0xc]; int mc; char m10; char m11; char m12; char m13; Ter_G* ter; int m18; float m1c; char pad20[0x2c];
    R4_G r4c; R4_G r5c; char pad6c[0x24]; int m90;
    void F75f3d0(int x, int y);
    void F(float x, float y, float r, char f);
};
#pragma code_seg(".text$0075F8C0")
void Lava_G::F(float x, float y, float r, char f)
{
    int ix = FloorI_G(DAT_00b0d7a4 * x);
    int iy = FloorI_G(DAT_00b0d7a4 * y);
    ter->F740f10(&r4c, ix, iy, (int)(r / m1c));
    r5c = r4c;
    m90 = 0;
    F75f3d0(ix, iy);
    if (DAT_00b43dd0 && !m12) m12 = DAT_00b43dd0->Add(this, 5, 1000);
    if (f && !m11) {
        ATM_G* a = FUN_00602600();
        if (a) m11 = a->Reg(&mc, 0xc0);
    }
}
#pragma code_seg()




