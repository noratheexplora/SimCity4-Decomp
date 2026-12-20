//@@block 007567C0
extern char PTR_PTR_00a881c0[], PTR_PTR_00ab4380[], PTR_PTR_00a81174[], PTR_PTR_00a80784_007567C0[];
extern char PTR_FUN_00ab4480[], PTR_FUN_00ab4468[], PTR_FUN_00ab4410[], PTR_FUN_00ab4400[], PTR_FUN_00ab43e8_007567C0[];
struct I0_7567_007567C0 { void *vt; __forceinline I0_7567_007567C0() { vt = PTR_PTR_00a881c0; } };
struct RZU_7567_007567C0 { void *vt; int refCount; RZU_7567_007567C0(); };
struct IC_7567_007567C0 { void *vt; __forceinline IC_7567_007567C0() { vt = PTR_PTR_00ab4380; } };
struct I10_7567_007567C0 { void *vt; __forceinline I10_7567_007567C0() { vt = PTR_PTR_00a81174; } };
struct I14_7567_007567C0 { void *vt; __forceinline I14_7567_007567C0() { vt = PTR_PTR_00a80784_007567C0; } };
struct State_7567_007567C0 {
    bool b18_007567C0, b19_007567C0;
    int f1c_007567C0, f20, f24, f28, f2c_007567C0;
    bool b30_007567C0, b31;
    int pad_0x34[4];
    int f44_007567C0;
    bool b48, b49;
    int pad_0x4c[4];
    int f5c_007567C0, f60_007567C0;
    float f64, f68;
    int f6c_007567C0, f70_007567C0, f74_007567C0;
    __forceinline void SetBounds_007567C0(float lo, float hi) { f64 = lo; f68 = hi; }
    __forceinline State_7567_007567C0() : b18_007567C0(false), b19_007567C0(false), f1c_007567C0(0), f20(0), f24(0), f28(0), f2c_007567C0(0), b30_007567C0(false),
        f44_007567C0(0), f5c_007567C0(0), f60_007567C0(0), f6c_007567C0(0), f70_007567C0(0), f74_007567C0(0) {}
};
struct Pre_7567_007567C0 : I0_7567_007567C0, RZU_7567_007567C0, IC_7567_007567C0, I10_7567_007567C0, I14_7567_007567C0, State_7567_007567C0 {
    __forceinline Pre_7567_007567C0()
    {
        I0_7567_007567C0::vt = PTR_FUN_00ab4480;
        RZU_7567_007567C0::vt = PTR_FUN_00ab4468;
        IC_7567_007567C0::vt = PTR_FUN_00ab4410;
        I10_7567_007567C0::vt = PTR_FUN_00ab4400;
        I14_7567_007567C0::vt = PTR_FUN_00ab43e8_007567C0;
        b31 = true;
        b48 = true;
        b49 = true;
        SetBounds_007567C0(3.402823466e+38F, -3.402823466e+38F);
    }
};
struct Quad_7567_007567C0 { int v[4]; __forceinline Quad_7567_007567C0() { int *p = v; for (int i = 4; i; --i) *p++ = 0; } };
struct Seven_7567_007567C0 { int v[7]; __forceinline Seven_7567_007567C0() { v[0] = 0; v[1] = 0; v[2] = 0; v[3] = 0; v[4] = 0; v[5] = 0; v[6] = 0; } };
struct cTV3D_7567_007567C0 : Pre_7567_007567C0 {
    Quad_7567_007567C0 q78;
    Seven_7567_007567C0 f88;
    int pad_0xa4[3];
    int fb0_007567C0, fb4_007567C0;
    bool bb8_007567C0;
    int fbc_007567C0, fc0_007567C0, fc4_007567C0, fc8_007567C0, fcc_007567C0, fd0_007567C0;
    int pad_0xd4[3];
    int fe0_007567C0, fe4_007567C0;
    cTV3D_7567_007567C0();
};
#pragma code_seg(".text$007567C0")
cTV3D_7567_007567C0::cTV3D_7567_007567C0()
    : fb0_007567C0(0), fb4_007567C0(0), bb8_007567C0(true), fbc_007567C0(0), fc0_007567C0(0), fc4_007567C0(0), fc8_007567C0(0), fcc_007567C0(0), fd0_007567C0(0), fe0_007567C0(0), fe4_007567C0(0)
{
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
