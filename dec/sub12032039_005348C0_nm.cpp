//@@block 005348C0
// cSC4Helicopter::MoveYReal (rewrite)
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct V3f { float x, y, z; };

struct Occ534 {
    virtual void s0(); virtual void s1(); virtual void Release();
    virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9();
    virtual void GetPosition(V3f *bmin, V3f *pos);
};
struct Terrain534 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual bool LocationIsInBounds(float x, float z);
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
    virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26();
    virtual void s27(); virtual void s28();
    virtual float GetSeaLevel();
    virtual float GetAltitude(float x, float z);
};
struct OccMgr534 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual void GetOccupantAt(Occ534 **out, float x, float z, unsigned type);
};
extern Terrain534 *g_terrain534;   // 00b43cf4
extern OccMgr534 *g_occmgr534;     // 00b43d0c

struct Model534 { char pad[0x1c]; W_prmw<float> y; };

struct Heli534 {
    int f0;
    int state;          // +4
    int f8;
    W_prmw<int> dir;            // +c
    char p10[0x94 - 0x10];
    Model534 *model;    // +94
    char p98[0xd4 - 0x98];
    float vel;          // +d4
    char pd8[0x104 - 0xd8];
    float f104, f108, f10c;
    char p110[0x118 - 0x110];
    float f118;
    char p11c[0x124 - 0x11c];
    float curVel;       // +124
    char p128[0x138 - 0x128];
    float height;       // +138
    int f13c;           // +13c
    char p140[0x148 - 0x140];
    float f148;         // +148
    char p14c[0x150 - 0x14c];
    float ground;       // +150
    float ground2;      // +154
    char p158[0x170 - 0x158];
    int below;          // +170
    char p174[0x1cc - 0x174];
    int mode;           // +1cc
};

struct Air534 {
    char pad[0x40];
    V3f pos;
    float GetAltitude(const V3f *p);
    void MoveYReal(Heli534 *h, float dt);
};

#pragma code_seg(".text$005348C0")
void Air534::MoveYReal(Heli534 *h, float dt)
{
    float alt;
    float g = (alt = GetAltitude(&pos)) * 3.3333333f;
    h->f13c = 0;
    h->ground2 = h->ground = g;
    Terrain534 *t = g_terrain534;
    float th;
    if (t->LocationIsInBounds(pos.x, pos.z))
    {
        Occ534 *o = 0;
        g_occmgr534->GetOccupantAt(&o, pos.x, pos.z, 0x278128a0);
        if (o)
        {
            V3f a, b;
            o->GetPosition(&a, &b);
            h->ground2 = b.y * 3.3333333f;
            o->Release();
        }
        th = t->GetAltitude(pos.x, pos.z);
        h->below = !(alt >= th);
    }
    else
    {
        th = t->GetSeaLevel();
        h->below = th > alt;
    }
    int state = h->state;
    if (state == 5 || state == 6)
    {
        return;
    }
    if ((h->curVel = h->vel) > 0.0f)
    {
        h->dir = 1;
    }
    else
    {
        h->dir = -1;
    }
    int mode = h->mode;
    if (mode == 1 && h->f148 < 400.0f)
    {
        h->curVel = 0;
    }
    else
    {
        if (state == 0)
        {
            if (mode == 0)
            {
                goto stop;
            }
            if (h->curVel < 0.0f)
            {
                h->curVel = 0;
                h->vel = 0;
            }
        }
        float *ps_vel = &h->vel;
        *ps_vel = h->curVel;
        h->model->y += dt * h->curVel;
        h->height = h->model->y - h->ground;
        if (h->state == 0 && h->curVel > 0.0f)
        {
            h->f10c = 0;
            h->f108 = 0;
            h->f104 = 0;
            h->f118 = 0;
        }
        stop:
        return;
    }
    float *ps_vel = &h->vel;
    *ps_vel = 0;
    goto stop;
}
// submitted: wave21-c; model claude-opus-5-5
// improves: 005348C0
