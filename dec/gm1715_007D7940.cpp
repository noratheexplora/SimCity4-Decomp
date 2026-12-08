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
//@@block 007D7940
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define M(T,o) (*(T*)((char*)this+(o)))

struct V3_7940 {
    float x, y, z;
    V3_7940() {}
    V3_7940(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_7940(const V3_7940& o) : x(o.x), y(o.y), z(o.z) {}
    V3_7940& operator=(const V3_7940& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_7940 operator*(float f) const { return V3_7940(x * f, y * f, z * f); }
};

__forceinline unsigned char F2B_7940(float f)
{
    float t = f + 49152.0f;
    unsigned i = *(unsigned*)&t - 0x47400000;
    return (unsigned char)(i - (i >> 8));
}

struct cSC4LightingManager_7940 {
    V16 V4 V1 V1 V1
    virtual V3_7940* vf23(V3_7940* out, const V3_7940& n);
    float HeightAboveLand(const V3_7940&);
    float ShadowDepth(const V3_7940&);
    V3_7940* BendShadowedNormal(V3_7940* out, const V3_7940& n, float d);
    __forceinline float Dot(const V3_7940& p)
    {
        V3_7940 d;
        d.x = p.x - M(float,0x14c);
        d.y = p.y - M(float,0x150);
        d.z = p.z - M(float,0x154);
        return d.z * M(float,0x160) + d.y * M(float,0x15c) + d.x * M(float,0x158);
    }
    void GetTerrainColor(const V3_7940& pos, const V3_7940& n, unsigned char* r, unsigned char* g, unsigned char* b);
};

template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$007D7940")
void cSC4LightingManager_7940::GetTerrainColor(const V3_7940& pos, const V3_7940& n, unsigned char* r, unsigned char* g, unsigned char* b)
{
    V3_7940 tmp;
    const V3_7940* c;
    float k;
    if (M(char,0x1d4))
    {
        float sd;
        {
            V3_7940 p;
            p.x = pos.x;
            p.y = pos.y - HeightAboveLand(pos);
            p.z = pos.z;
            sd = ShadowDepth(p);
        }
        if (sd > 0.0f)
        {
            V3_7940 bn;
            BendShadowedNormal(&bn, n, sd);
            float d = Dot(pos);
            c = vf23(&tmp, bn);
            k = d * d;
            goto done;
        }
    }
    {
        float d = Dot(pos);
        c = vf23(&tmp, n);
        k = d * d;
    }
done:
    k = 1.0 - k;
    V3_7940 col = *c * k;
    *r = F2B_7940(col.x);
    *g = F2B_7940(col.y);
    *b = F2B_7940(col.z);
}
#pragma code_seg()
