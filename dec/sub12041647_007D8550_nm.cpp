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
//@@block 007D8550
extern "C" double __cdecl fmod(double, double);
#pragma intrinsic(fmod)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct V3 { float x, y, z; __forceinline V3() {} __forceinline V3(float a, float b, float c) : x(a), y(b), z(c) {} __forceinline V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; } __forceinline V3& operator+=(const V3& o) { x = o.x + x; y = o.y + y; z = o.z + z; return *this; } __forceinline V3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; } };
__forceinline V3 operator+(const V3& a, const V3& b) { return V3(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline V3 operator-(const V3& a, const V3& b) { return V3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline V3 operator*(const V3& a, float s) { return V3(a.x * s, a.y * s, a.z * s); }
template<class T> __forceinline const T& Max(const T& a, const T& b) { return a < b ? b : a; }
struct BBox { V3 lo, hi; V3* Center(V3* out); };
struct IUnk { virtual bool QI(unsigned id, void** out); virtual void AddRef(); virtual void Release(); };
struct IOcc : IUnk { V4 virtual unsigned GetType(); V4 V4 V4 V1 V1 virtual bool HasFlag(unsigned f); };
struct IBld : IUnk { V4 V1 virtual bool Is(unsigned f); };
struct Model { V1 V1 V1 virtual IUnk* GetUnk(); V4 virtual void GetBBox(BBox* b); };
extern float g_b0dc60;
extern float g_b0dc64;
extern float g_b0dc5c;
extern float g_b0dc74;
extern float g_b0dca0;
extern V3 g_white;
extern char g_b4e32d;
extern float g_b4e334;
struct LM {
    char pad[0x8c]; V3 light; char pad2[0x13c - 0x98]; float w13c; float h140; char pad3[0x1d4 - 0x144]; char b1d4;
    V3* GetModelColor(V3* out, const V3* n);
    void GetTN(float x, float z, V3* n);
    float ShadowDepth(V3* p);
    V3* Bend(V3* out, V3* n, float d);
    bool GetModelLight(Model* m, V3* out);
};
__forceinline void ApplyLight(LM* lm, V3* out, const V3& n, float shade) {
    float k = (float)(1.0 - shade);
    V3 tmp;
    V3* col = lm->GetModelColor(&tmp, &n);
    V3 d = (g_white - *col) * k;
    V3 r = d + *col;
    out->x = r.x * lm->light.x;
    out->y = r.y * lm->light.y;
    out->z = r.z * lm->light.z;
}
#ifndef GEN_HELPER_GV3
#define GEN_HELPER_GV3
struct GV3 {
    float x, y, z;
    __forceinline GV3(const float& a, const float& b, const float& c) : x(a), y(b), z(c) {}
    __forceinline void Set(const float& a, const float& b, const float& c) { x = a; y = b; z = c; }
    static __forceinline void* operator new(unsigned int, void* p) { return p; }
    static __forceinline void operator delete(void*, void*) {}
};
#endif
#pragma code_seg(".text$007D8550")
bool LM::GetModelLight(Model* m, V3* out)
{
    float shade = g_b0dc60;
    BBox box;
    box.lo.x = 1.0f;
    box.lo.y = 1.0f;
    box.lo.z = 1.0f;
    box.hi.x = 0.0f;
    box.hi.y = 0.0f;
    box.hi.z = 0.0f;
    m->GetBBox(&box);
    IUnk* u = m->GetUnk();
    if (u)
    {
        IOcc* occ = 0;
        if (u->QI(0x26bb767e, (void**)&occ))
        {
            unsigned type = occ->GetType();
            IBld* tmp = 0;
            m->GetUnk()->QI(0xa821ef94, (void**)&tmp);
            IBld* bld = tmp;
            IBld* c_94 = bld;
            if (c_94)
            {
                c_94->AddRef();
                if (tmp)
                {
                    tmp->Release();
                }
                if (c_94->Is(0x40000))
                {
                    V3 up(0.0f, 1.0f, 0.0f);
                    ApplyLight(this, out, up, shade);
                    c_94->Release();
                    if (occ)
                    {
                        occ->Release();
                        return true;
                    }
                    return true;
                }
            }
            if (type == 0x74758926 || occ->HasFlag(0x5004))
            {
                shade = g_b0dc5c;
            }
            else
            {
                if (type == 0xc7cc75f1 || type == 0x496e5783 || type == 0x480e6151 || type == 0x897f7ec2)
                {
                    shade = g_b0dc64;
                }
            }
            if (c_94)
            {
                c_94->Release();
            }
        }
        if (occ)
        {
            occ->Release();
        }
    }
    if (g_b4e32d)
    {
        double a_5 = (box.hi.x + box.lo.x) * 0.5f;
        out->x = (float)(fmod(a_5, 256.0) * 0.00390625);
        out->y = (float)(fmod((box.hi.z + box.lo.z) * 0.5f, 256.0) * 0.00390625);
        out->z = 1.0f;
        return true;
    }
    V3 n;
    ((GV3*)&(n.x))->Set(*(const float*)&(g_b4e334), *(const float*)&(g_b4e334), *(const float*)&(g_b4e334));
    if (!b1d4)
    {
        V3 ext = box.hi - box.lo;
        if (Max(ext.x, ext.z) < g_b0dc74)
        {
            V3 c;
            box.Center(&c);
            GetTN(c.x, c.z, &n);
        }
        else
        {
            V3 t;
            new ((void*)&(t.x)) GV3(*(const float*)&(g_b4e334), *(const float*)&(g_b4e334), *(const float*)&(g_b4e334));
            V3 hi = box.hi;
            GetTN(box.lo.x, box.lo.z, &t);
            V3 c_95 = t;
            n = c_95;
            GetTN(box.lo.x, hi.z, &t);
            n += t;
            GetTN(hi.x, box.lo.z, &t);
            n += t;
            GetTN(hi.x, hi.z, &t);
            n += t;
            n *= g_b0dca0 * 0.25f;
        }
    }
    else
    {
        n = V3(0.0f, 1.0f, 0.0f);
        V3 c = (box.hi + box.lo) * 0.5f;
        if (c.x >= 0.0f && c.z >= 0.0f && c.x < w13c && c.z < h140)
        {
            float d = ShadowDepth(&c);
            if (d > 0.0f)
            {
                V3 t;
                n = *Bend(&t, &n, d);
            }
        }
    }
    ApplyLight(this, out, n, shade);
    return true;
}
#pragma code_seg()











// submitted: draft3-a; model claude-opus-5-5
// fixes-bug: draft wrote the scale back into global g_b0dca0 (g = g*0.25f) and sampled the 4th corner into an uninitialised V3 instead of reusing t
// improves: 007D8550
