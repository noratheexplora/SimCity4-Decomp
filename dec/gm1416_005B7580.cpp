// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ParticlesEffect_VT {        // vtable 00aa0e58, 17 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int Start();   // +0x18
    virtual int slot7();   // +0x1c
    virtual int Stop(int, int);   // +0x20
    virtual int IsInDelayedStop();   // +0x24
    virtual int FinalRelease();   // +0x28
    virtual int AddParticle(int);   // +0x2c
    virtual int RemoveParticle(int);   // +0x30
    virtual int GetName();   // +0x34
    virtual int GetContext();   // +0x38
    virtual int CreateParticle();   // +0x3c
    virtual int DestroyParticle(int);   // +0x40
};
struct cSC4EffectComponent_VT {        // interface of cSC4ParticlesEffect, 12 slots (OpenSC4 ABI tables)
    virtual int Start_uint32_mode_(int);   // +0x0
    virtual int Stop_uint32_mode_(int);   // +0x4
    virtual int IsActive__AL_();   // +0x8
    virtual int SetTransform_cS3DTransform_const__local__cS3DTransform_const__parent_(int, int);   // +0xc
    virtual int Update_float_dtSeconds_(int);   // +0x10
    virtual int SetParameter_uint32__float_const___uint32_(int, int, int);   // +0x14
    virtual int SetParameter2_uint32__void_const___uint32_(int, int, int);   // +0x18
    virtual int AddRef();   // +0x1c
    virtual int Release();   // +0x20
    virtual int Update_float_dt__SC4DrawContext__(int, int);   // +0x24
    virtual int SetDescription();   // +0x28
    virtual int slot11();   // +0x2c
};
// ---- end generated types ----
//@@block 005B7580
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
extern "C" double __cdecl atan2(double, double);
#pragma intrinsic(sqrt, fabs, atan2)
struct PV3 {
    float x, y, z;
    PV3() {}
    PV3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline PV3 &operator=(const PV3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline PV3 operator*(float s) const { return PV3(x * s, y * s, z * s); }
    __forceinline void operator+=(const PV3 &o) { x += o.x; y += o.y; z += o.z; }
    __forceinline void operator*=(float s) { x *= s; y *= s; z *= s; }
    __forceinline PV3 operator-(const PV3 &o) const { return PV3(x - o.x, y - o.y, z - o.z); }
};
struct cRZRandom { double RandomDoubleRangeUniform(double lo, double hi); };
extern cRZRandom DAT_00b22df8;
extern unsigned DAT_00b22e18;
struct PRange { float lo, hi; };
struct PRange3 { PV3 lo, hi; };
struct PDesc {
    union { unsigned f0; struct { unsigned bl5 : 5; unsigned bit5 : 1; unsigned bm : 16; unsigned bit22 : 1; unsigned bh : 9; }; }; int f4; unsigned char b8; char p9[3]; PRange rc;
    char p14[0x30 - 0x14]; PRange3 r30; PRange r48;
    char p50[0x68 - 0x50]; float f68, f6c, f70; char p74[4]; float f78, f7c, f80, f84;
    char p88[0xac - 0x88]; float *fac; char pb0[0xd5 - 0xb0]; unsigned char bd5;
    char pd6[0xdc - 0xd6]; float fdc; char pe0[0xf0 - 0xe0]; float ff0; PV3 ff4;
};
struct PPart {
    unsigned char b0; char p1[3]; float f4; float f8; PV3 pos; unsigned char b18; char p19[3];
    PV3 vel; float f28, f2c, f30, f34, f38, f3c, f40;
};
__forceinline float PRnd(float lo, float hi) { return (float)DAT_00b22df8.RandomDoubleRangeUniform(lo, hi); }
__forceinline float PRndR(const PRange &r) { return PRnd(r.lo, r.hi); }
__forceinline PV3 PRndVec(const PV3 &lo, const PV3 &hi)
{
    float x = PRnd(lo.x, hi.x);
    float y = PRnd(lo.y, hi.y);
    float z = PRnd(lo.z, hi.z);
    return PV3(x, y, z);
}
__forceinline PV3 PRndVec3(const PRange3 &r)
{
    float x = PRnd(r.lo.x, r.hi.x);
    float y = PRnd(r.lo.y, r.hi.y);
    float z = PRnd(r.lo.z, r.hi.z);
    return PV3(x, y, z);
}
__forceinline float PVary(float v) { return (float)DAT_00b22df8.RandomDoubleRangeUniform(1.0f - v, 1.0f + v); }
__forceinline float PLenSq(float x, float y, float z) { return x * x + y * y + z * z; }
__forceinline float PLen2(float x, float y) { return (float)sqrt(x * x + y * y); }
__forceinline float PDot(const float *r, const PV3 &v) { return r[0] * v.x + r[1] * v.y + r[2] * v.z; }
struct cSC4ParticlesEffect {
    char p0[0x24]; PDesc *m24; char p28[0x70 - 0x28]; float r0[3]; float r1[3];
    char p88[0x90 - 0x88]; float rot[9]; PV3 trans; float scale;
    char pc4[0xfc - 0xc4]; PV3 baseVel;
    char p108[0x1c8 - 0x108]; float m1c8, m1cc; char p1d0[0x1e4 - 0x1d0]; float m1e4; float *m1e8;
    char p1ec[0x200 - 0x1ec]; PV3 lo200; PV3 hi20c;
    __forceinline PV3 Rot(const PV3 &v) const
    {
        float x = PDot(&rot[0], v);
        float y = PDot(&rot[3], v);
        float z = PDot(&rot[6], v);
        return PV3(x, y, z);
    }
    __forceinline void XformPt(PV3 &v, float s) const
    {
        float x = rot[2] * v.z + rot[1] * v.y + v.x * rot[0];
        float y = rot[5] * v.z + rot[4] * v.y + rot[3] * v.x;
        float z = rot[8] * v.z + rot[7] * v.y + rot[6] * v.x;
        v.x = x;
        v.y = y;
        v.z = z;
        v *= s;
        v += trans;
    }
    char DoHeightBasedEmit(PPart *p);
    void FUN_005b7580(PPart *p);
};
#pragma code_seg(".text$005B7580")
void cSC4ParticlesEffect::FUN_005b7580(PPart *p)
{
    p->b0 = 1;
    p->f8 = PRndR(m24->rc);
    p->f4 = 0;
    p->pos = PRndVec(lo200, hi20c);
    p->vel = PRndVec3(m24->r30);
    float speed = PRndR(m24->r48) * m1cc;
    float l2 = PLenSq(p->vel.x, p->vel.y, p->vel.z);
    if (l2 > 0.0f)
    {
        float s = speed / (float)sqrt(l2);
        p->vel.x = s * p->vel.x;
        p->vel.y = s * p->vel.y;
        p->vel.z = s * p->vel.z;
    }
    PDesc *e = m24;
    if (e->ff0 > 0.0f)
    {
        PV3 d = p->pos - e->ff4;
        float l = d.y * d.y + d.z * d.z + d.x * d.x;
        if (l < 0.0f == 0 && !((float)fabs(l) < 0.0001f))
        {
            float s = e->ff0 / (float)sqrt(l);
            p->vel += d * s;
        }
    }
    p->pos = Rot(p->pos);
    p->pos *= scale;
    p->pos += trans;
    p->vel = Rot(p->vel);
    p->vel.x = baseVel.x + p->vel.x;
    p->vel.y = baseVel.y + p->vel.y;
    p->vel.z = baseVel.z + p->vel.z;
    unsigned hb = m24->f0 & DAT_00b22e18;
    if (hb != 0 && !DoHeightBasedEmit(p))
    {
        return;
    }
    e = m24;
    if ((unsigned char)(e->f0 >> 5) & 1)
    {
        float k = 1.0f;
        if (e->fdc != 0.0f)
        {
            float a = PDot(r1, p->vel);
            {
                float b = PDot(r0, p->vel);
                k = PLen2(b, a) / e->fdc;
            }
        }
        p->pos += p->vel * 0.5f * k * *e->fac * (1.0f / speed);
    }
    p->b18 = 0;
    p->f28 = PVary(m24->f68) * m1e4 * m1c8;
    p->f2c = PVary(m24->f6c);
    p->f34 = PVary(m24->f78);
    p->f38 = PVary(m24->f7c);
    p->f3c = PVary(m24->f80);
    p->f40 = PVary(m24->f84);
    e = m24;
    if (e->f70 > 0.0f)
    {
        float v = e->f70;
        p->f30 = PRnd(-v, v);
    }
    else
    {
        p->f30 = 1.0f;
    }
    if (!(m24->b8 & 1))
    {
        p->f28 = m1e8[1] * p->f28;
    }
    if ((unsigned char)(m24->f0 >> 22) & 1)
    {
        p->f28 = scale * p->f28;
    }
    if (m24->bd5 == 1)
    {
        p->f30 = (float)((float)atan2(-rot[6], rot[0]) * 0.15915494f) + p->f30;
    }
}
#pragma code_seg()















