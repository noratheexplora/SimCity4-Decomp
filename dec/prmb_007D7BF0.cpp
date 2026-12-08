// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4LightingManager_00abb51c_VT {        // vtable 00abb51c, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4LightingManager_00abb530_VT {        // vtable 00abb530, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetTimeOfDay();   // +0x14
    virtual int SetTimeOfDay(int);   // +0x18
    virtual int SetLightingTint(int, int);   // +0x1c
    virtual int ResetLightingTint();   // +0x20
    virtual int IsNight();   // +0x24
    virtual int GetGlobalLight(int);   // +0x28
    virtual int GetModelLight(int, int);   // +0x2c
    virtual int GetTerrainLighting(int, int, int, int);   // +0x30
    virtual int GetShadowDirection(int);   // +0x34
    virtual int GetShadowParams(int, int, int);   // +0x38
    virtual int GetShadowStrengthFromLocation(int);   // +0x3c
    virtual int GetDecalShadowParams(int, int, int, int, int, int, int);   // +0x40
    virtual int CalcShadowProjection(int, int, int, int, int);   // +0x44
    virtual int CalcShadowTerrainRect(int, int, int, int);   // +0x48
    virtual int GetColor(int, int, int, int, int);   // +0x4c
    virtual int GetColor_20(int, int, int, int);   // +0x50
    virtual int GetColor_21(int, int, int);   // +0x54
    virtual int GetColor_22(int, int, int);   // +0x58
    virtual int GetColor_23(int, int);   // +0x5c
    virtual int GetColor_24(int);   // +0x60
    virtual int GetTerrainColor(int, int, int, int, int);   // +0x64
    virtual int GetTerrainColorFloor(int, int, int, int, int);   // +0x68
    virtual int GetVertexColors(int, int, int, int, int, int);   // +0x6c
    virtual int GetTerrainVertexColors(int, int, int, int, int, int, int);   // +0x70
    virtual int slot29(int);   // +0x74
};
// ---- end generated types ----
//@@block 007D7BF0
struct G26f_V3 { float x, y, z;
    __forceinline G26f_V3() {}
    __forceinline G26f_V3(float a, float b, float c) { x = a; y = b; z = c; }
    __forceinline G26f_V3& operator=(const G26f_V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline G26f_V3 operator*(float s) const { return G26f_V3(x * s, y * s, z * s); }
    __forceinline G26f_V3 operator-() const { return G26f_V3(-x, -y, -z); }
    __forceinline void operator+=(const G26f_V3& o) { x = x + o.x; y = y + o.y; z = z + o.z; }
    __forceinline void operator-=(const G26f_V3& o) { x = x - o.x; y = y - o.y; z = z - o.z; } };
__forceinline unsigned char G26f_B(float f) { float t = f + 49152.0f; int i = *(int*)&t - 0x47400000; return (unsigned char)((char)i - (char)((unsigned)i >> 8)); }
struct G26f_T {
    char p0[0xe4]; G26f_V3 la, lb, lc, ld, le, lf;
    void GetVertexColors(int n, const float* p, int ps, unsigned char* o, int os, const float* m);
};
#pragma code_seg(".text$007D7BF0")
void G26f_T::GetVertexColors(int n, const float* p, int ps, unsigned char* o, int os, const float* m)
{
    G26f_V3 c;
    G26f_V3 c_145;
    if (n > 0)
    {
        {
            int k_274 = n;
            do
            {
                const float* c_393 = (*(const float* volatile*)&p);
                const float* c_513 = m;
                const float* c_275 = c_513;
                float t1 = c_275[3] * c_393[0] + c_393[1] * c_275[4] + c_393[2] * c_275[5];
                float t2 = c_513[6] * c_393[0] + c_393[1] * c_513[7] + c_393[2] * c_513[8];
                {
                    {
                        const float* c_58 = p;
                        if ((c_58[2] * m[2] + c_58[1] * m[1] + c_58[0] * m[0]) >= 0.0f)
                        {
                            const float* c_120 = m;
                            c_145 = la;
                            c = c_145 * (c_58[2] * c_120[2] + c_58[1] * c_120[1] + c_58[0] * c_120[0]);
                        }
                        else
                        {
                            m = *(const float* volatile*)&m;
                            const float* c_401 = c_58;
                            c = -lb * (c_401[2] * m[2] + c_401[1] * m[1] + c_401[0] * m[0]);
                        }
                    }
                    if (t1 >= 0.0f)
                    {
                        c += lc * t1;
                    }
                    else
                    {
                        c -= ld * t1;
                    }
                    if (t2 >= 0.0f)
                    {
                        c += le * t2;
                    }
                    else
                    {
                        c -= lf * t2;
                    }
                    if (c.x > 1.0)
                    {
                        c.x = 1.0f;
                    }
                    unsigned char* c_709 = o;
                    c_709[3] = 0xff;
                    if (c.y > 1.0)
                    {
                        c.y = 1.0f;
                    }
                    if (c.z > 1.0)
                    {
                        c.z = 1.0f;
                    }
                    unsigned char* c_672 = c_709;
                    p = (const float*)((const char*)p + ps);
                    c_672[2] = G26f_B(c.x);
                    unsigned char* c_254 = c_709;
                    c_254[1] = G26f_B(c.y);
                    c_254[0] = G26f_B(c.z);
                }
                o += os;
            }
            while (--k_274);
        }
    }
}
#pragma code_seg()
