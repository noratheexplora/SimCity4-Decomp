// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4LightingManager_00abb51c_VT_007D68B0 {        // vtable 00abb51c, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_007D68B0(int, int);   // +0x0
    virtual int slot1_007D68B0();   // +0x4
    virtual int slot2_007D68B0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4LightingManager_00abb530_VT_007D68B0 {        // vtable 00abb530, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetTimeOfDay_007D68B0();   // +0x14
    virtual int SetTimeOfDay_007D68B0(int);   // +0x18
    virtual int SetLightingTint_007D68B0(int, int);   // +0x1c
    virtual int ResetLightingTint_007D68B0();   // +0x20
    virtual int IsNight_007D68B0();   // +0x24
    virtual int GetGlobalLight_007D68B0(int);   // +0x28
    virtual int GetModelLight_007D68B0(int, int);   // +0x2c
    virtual int GetTerrainLighting_007D68B0(int, int, int, int);   // +0x30
    virtual int GetShadowDirection_007D68B0(int);   // +0x34
    virtual int GetShadowParams_007D68B0(int, int, int);   // +0x38
    virtual int GetShadowStrengthFromLocation_007D68B0(int);   // +0x3c
    virtual int GetDecalShadowParams_007D68B0(int, int, int, int, int, int, int);   // +0x40
    virtual int CalcShadowProjection_007D68B0(int, int, int, int, int);   // +0x44
    virtual int CalcShadowTerrainRect_007D68B0(int, int, int, int);   // +0x48
    virtual int GetColor(int, int, int, int, int);   // +0x4c
    virtual int GetColor_20_007D68B0(int, int, int, int);   // +0x50
    virtual int GetColor_21_007D68B0(int, int, int);   // +0x54
    virtual int GetColor_22_007D68B0(int, int, int);   // +0x58
    virtual int GetColor_23_007D68B0(int, int);   // +0x5c
    virtual int GetColor_24_007D68B0(int);   // +0x60
    virtual int GetTerrainColor_007D68B0(int, int, int, int, int);   // +0x64
    virtual int GetTerrainColorFloor_007D68B0(int, int, int, int, int);   // +0x68
    virtual int GetVertexColors_007D68B0(int, int, int, int, int, int);   // +0x6c
    virtual int GetTerrainVertexColors_007D68B0(int, int, int, int, int, int, int);   // +0x70
    virtual int slot29_007D68B0(int);   // +0x74
};
// ---- end generated types ----
#include <math.h>
extern "C" float __cdecl sqrtf(float);
extern const float DAT_00b0dc8c_007D68B0;
extern const float DAT_00b0dca0_007D68B0;
struct G228_007D68B0_007D68B0 {
 char pad[0x4c]; float nx, ny, nz;
 void Bend(float* out, float* in, float s);
};
//@@block 007D68B0
#pragma code_seg(".text$007D68B0")
void G228_007D68B0_007D68B0::Bend(float* out, float* in, float s)
{
    float k = DAT_00b0dc8c_007D68B0 * s * 0.01;
    float t[3];
    t[0] = k * nx;
    t[1] = k * ny;
    t[2] = k * nz;
    float x = t[0] + in[0];
    float y = t[1] + in[1];
    float z = t[2] + in[2];
    float l = x * x + y * y + z * z;
    if (l > 0.0f)
    {
        s = (float)(DAT_00b0dca0_007D68B0 / sqrtf(l));
        x *= s;
        y *= s;
        z *= s;
    }
    out[0] = x;
    out[1] = y;
    out[2] = z;
}
#pragma code_seg()
