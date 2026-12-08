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
//@@block 005B9790
extern "C" double __stdcall sqrt(double);
#pragma intrinsic(sqrt)
struct FV5B9 { float *b, *e; };
__forceinline int Flr5B9(float f)
{
    float t = (f - 0.5f) + 12582912.0f;
    int i = *(int *)&t - 0x4b400000;
    int j = i + 1;
    if ((float)j == f) i = j;
    return i;
}
__forceinline float Smp5B9(FV5B9 *c, float t)
{
    unsigned n = (unsigned)(c->e - c->b) - 1;
    if (n == 0) return c->b[0];
    float f = (float)n * t;
    unsigned i = (unsigned)Flr5B9(f);
    float fr = f - (float)i;
    if (fr > 0.0f) return (c->b[i + 1] - c->b[i]) * fr + c->b[i];
    return c->b[i];
}
__forceinline const float &Min5B9(const float &a, const float &b) { return b < a ? b : a; }
static const float kStep5B9 = 1.0f / 15.0f;
struct V35B9 { float x, y, z; };
struct Cfg5B9 {
    unsigned flags;
    unsigned flags2;
    char p8[0xf8]; float damp; char p104[0xa0]; FV5B9 curve; char p1ac[4]; float m1b0;
};
struct Pt5B9 { char alive; char p1[3]; float age; float life; V35B9 pos; float p18; V35B9 vel; };
struct S5B9 {
    char p0[0x24]; Cfg5B9 *cfg; char p28[0xa0]; float M[9]; V35B9 T; float sc; char pfc[0x40]; V35B9 g;
    char p148[0x30]; V35B9 at; char p184[0x70]; float wx; float wz;
    void Tractor(Pt5B9 *, float); char Terrain(Pt5B9 *, V35B9 *, float); void Bldg(Pt5B9 *);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$005B9790")
char __fastcall FUN_005b9790(S5B9 *s, int, Pt5B9 *p, float dt)
{
    float a;
    a = dt + p->age;
    p->age = a;
    if (p->life <= a)
    {
        p->alive = 0;
        return 0;
    }
    do
    {
        float step = Min5B9(dt, kStep5B9);
        if ((s->cfg->flags >> 28) & 1)
        {
            s->Tractor(p, step);
        }
        else
        {
            V35B9 d;
            d.x = step * p->vel.x;
            d.y = step * p->vel.y;
            d.z = step * p->vel.z;
            p->pos.x += d.x;
            p->pos.y += d.y;
            p->pos.z += d.z;
        }
        V35B9 g;
        g.x = step * s->g.x;
        g.y = step * s->g.y;
        g.z = step * s->g.z;
        V35B9 nv;
        nv.x = g.x + p->vel.x;
        *W_addr(nv.y) = g.y + p->vel.y;
        *(int*)&p->vel.y = *(int*)&nv.y;
        nv.z = g.z + p->vel.z;
        *(int*)&p->vel.x = *(int*)&nv.x;
        *(int*)&p->vel.z = *(int*)&nv.z;
        Cfg5B9 *c = s->cfg;
        if ((c->flags >> 27) & 1)
        {
            V35B9 d;
            d.x = s->at.x - p->pos.x;
            d.y = s->at.y - p->pos.y;
            d.z = s->at.z - p->pos.z;
            float l2 = d.z * d.z + d.y * d.y + d.x * d.x;
            if (l2 > 0.0f)
            {
                float len = (float)sqrt(l2);
                float inv = 1.0f / len;
                d.y *= inv;
                d.x *= inv;
                float r = len / c->m1b0;
                d.z *= inv;
                float f = Smp5B9(&c->curve, Min5B9(r, 1.0f));
                V35B9 fv;
                fv.x = d.x * f;
                fv.y = d.y * f;
                fv.z = d.z * f;
                p->vel.x = nv.x + fv.x;
                p->vel.y = nv.y + fv.y;
                p->vel.z = nv.z + fv.z;
            }
        }
        Cfg5B9 * c_494 = *(Cfg5B9 * *)&s->cfg;
        float dm = 1.0f - dt * c_494->damp;
        p->vel.x = dm * p->vel.x;
        p->vel.y = dm * p->vel.y;
        p->vel.z = dm * p->vel.z;
        float x = p->pos.x, y = p->pos.y, z = p->pos.z;
        V35B9 r;
        r.x = z * s->M[2] + y * s->M[1] + x * s->M[0];
        r.y = x * s->M[3] + z * s->M[5] + y * s->M[4];
        r.z = z * s->M[8] + y * s->M[7] + x * s->M[6];
        float sc = s->sc;
        V35B9 w;
        w.x = r.x * sc;
        w.y = r.y * sc;
        w.x += s->T.x;
        w.y += s->T.y;
        w.z = r.z * sc;
        w.z += s->T.z;
        if (w.x > 0.0f && w.z > 0.0f && w.x < s->wx && w.z < s->wz)
        {
            Cfg5B9 *c2 = s->cfg;
            if (((s->cfg->flags >> 8) & 1) || ((c2->flags >> 10) & 1))
            {
                if (!s->Terrain(p, &w, step))
                {
                    kill:
                    p->alive = 0;
                    return 0;
                }
            }
        }
        else
        {
            Cfg5B9 * c_248 = *(Cfg5B9 * *)&s->cfg;
            Cfg5B9 * c_193 = *(Cfg5B9 * *)&s->cfg;
            if ((c_193->flags >> 11) & 1)
            {
                goto kill;
            }
        }
        dt -= step;
    }
    while (0.0 < dt);
    if (s->cfg->flags2 & 1)
    {
        s->Bldg(p);
    }
    return p->alive;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 005B9790
// cleaner: volatile removed (automatic)
