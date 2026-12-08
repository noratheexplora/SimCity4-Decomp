// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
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
//@@block 005B9BA0
struct G35A_V3 { float x, y, z;
    __forceinline G35A_V3() {}
    __forceinline G35A_V3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline G35A_V3 operator+(const G35A_V3& o) const { return G35A_V3(x + o.x, y + o.y, z + o.z); }
    __forceinline G35A_V3 operator*(float s) const { return G35A_V3(x * s, y * s, z * s); }
    __forceinline G35A_V3& operator+=(const G35A_V3& o) { x += o.x; y += o.y; z += o.z; return *this; }
    __forceinline G35A_V3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; } int _pad_prm[1]; };
static __forceinline G35A_V3 operator*(float s, const G35A_V3& v) { return G35A_V3(s * v.x, s * v.y, s * v.z); }
struct G35A_P { char alive; char pad[3]; float age; float life; G35A_V3 pos; float m18; G35A_V3 vel; };
struct G35A_D { W_prmw<unsigned> flags; char pad[0xfc]; float drag; };
extern unsigned g35a_mask;
struct G35A_E {
    char pad[0x24]; G35A_D* d; char pad2[0x13c - 0x28]; G35A_V3 grav;
    char UpdateParticlePhysics(G35A_P* p, float dt);
    char UpdateOther(G35A_P* p, float dt);
};
#pragma code_seg(".text$005B9BA0")
char G35A_E::UpdateParticlePhysics(G35A_P* p, float dt)
{
    if (d->flags & g35a_mask)
    {
        return UpdateOther(p, dt);
    }
    p->age += dt;
    if (p->age >= p->life)
    {
        p->alive = 0;
        return 0;
    }
    p->vel += dt * grav;
    G35A_V3 c_16 = p->vel;
    p->pos += (p->vel + p->vel) * (float)(dt * 0.5);
    return 1;
    p->vel *= 1.0f - dt * d->drag;
}
#pragma code_seg()
