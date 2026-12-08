//@@block 00549A50
typedef unsigned int uint; typedef unsigned char uchar;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct Vec3
{
    float x, y, z;
    __forceinline Vec3 operator-(const Vec3& o) const { Vec3 r; r.x = x - o.x; r.y = y - o.y; r.z = z - o.z; return r; }
    __forceinline Vec3 operator+(const Vec3& o) const { Vec3 r; r.x = x + o.x; r.y = y + o.y; r.z = z + o.z; return r; }
    __forceinline Vec3 operator*(const float& k) const { Vec3 r; r.x = x * k; r.y = y * k; r.z = z * k; return r; }
    __forceinline Vec3& operator+=(const Vec3& o) { x += o.x; y += o.y; z += o.z; return *this; }
    __forceinline Vec3& operator-=(const Vec3& o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
    __forceinline Vec3& operator*=(const float& k) { x *= k; y *= k; z *= k; return *this; }
};
struct Xform {
    uchar f0; uchar f1; float m[3][3]; Vec3 p; float s;
};
struct Ref { V1 virtual void AddRef(); virtual void Release(); };
struct Anim {
    V1 V1 V1 virtual void Start(int); virtual void Stop(int); virtual char IsPlaying();
    V1 V1 virtual void SetXform(Xform*); V1 V1 virtual void Set(int, Vec3*, int);
};
struct Slot { Anim* p; Anim* FUN_005447b0(Anim*); };
struct AnimMgr { V1 virtual void AddRef(); virtual void Release(); V4 virtual void Create(uint, Anim**); };
struct City { V16 V16 V4 V4 virtual Ref* GetRef(); };
struct PosSrc { V4 V4 virtual void GetPos(Vec3*); };
struct Holder { V1 V1 V1 virtual PosSrc* Get(); };
struct Key { uint a, b, c; };
struct Model { V1 V1 V1 virtual void Rot(Vec3*); V4 V1 V1 V1 virtual int Cur(); virtual int Count(); };
struct Rnd { uint FUN_00913a06(uint); double FUN_00913a46(double, double); };
struct Bld {
    V16 V4 V4 V1 V1 virtual int State();
    V16 V4 V4 V1 V1 V1 V1 V1 V1 virtual int Has(int);
    V64 V64 V4 V4 V4 V1 virtual void Update();
    char FUN_00532e90(Vec3*);
};
struct Crew {
    V4 V1 V1 V1 virtual void GetPos(Vec3*);
    V4 V1 virtual void Idle(int);
    V16 V1 virtual char IsDone(int);
    char p4[0x3c]; Vec3 m40; char p4c[0x110 - 0x4c];
    Model** mb; Model** me; char p118[0x270 - 0x118];
    Bld* bld; int p274; uchar kind; char p279[3];
    Slot a; Slot b; char p284[0x290 - 0x284];
    Holder* h0; Holder* h1; char p298[8];
    int count; uchar posted; char p2a5[3];
    Vec3 last; float timer; Vec3 cur;
    char FUN_00544580(void*, float);
    char FUN_00549000(Vec3*);
    void FUN_00548bd0(Xform*);
    bool FUN_00547930(Vec3*);
    void FUN_00546d20(uint, void*, uint, int, int, int);
    void FUN_0050e620(Model*, Key*);
    char FUN_00549a50(void*, float);
};
float FUN_007f82f0(float, float);
extern City* DAT_00b43cec;
extern AnimMgr* DAT_00b43d1c;
extern float DAT_00b228f0;
extern float DAT_00b0a05c;
extern Rnd DAT_00b21d78;
extern uint DAT_00a9b2ac[];
extern uint DAT_00a9b2b8[];
extern uint DAT_00b0a034[];
extern uint DAT_00b0a040[];
extern uint DAT_00b0a04c;
extern uint DAT_00b0a050;


#pragma code_seg(".text$00549A50")
char Crew::FUN_00549a50(void* msg, float dt)
{
    char res = FUN_00544580(msg, dt);
    Ref* ref = DAT_00b43cec->GetRef();
    if (ref)
    {
        ref->AddRef();
    }
    bool has = bld->Has(0x10) != 0;
    Holder* old0;
    Holder* old1;
    Vec3 tgt;
    char found;
    char nr;
    if (IsDone(1) || (!has && bld->State() != 5))
    {
        goto other;
    }
    old0 = h0;
    old1 = h1;
    tgt.x = DAT_00b228f0;
    tgt.y = DAT_00b228f0;
    tgt.z = DAT_00b228f0;
    found = bld->FUN_00532e90(&tgt);
    nr = FUN_00549000(found ? &tgt : 0);
    if (found || (nr && !has))
    {
        goto moved;
    }
    if (a.p && a.p->IsPlaying())
    {
        a.p->Stop(1);
        timer = 0;
    }
    if (b.p && b.p->IsPlaying())
    {
        b.p->Stop(1);
    }
    if (count > 0 && !posted)
    {
        FUN_00546d20(0xa9e3b6e2, p4, 1, 0x50, 0, 0);
        posted = 1;
    }
    if (bld)
    {
        bld->Update();
    }
    else
    {
        goto idle;
    }
    tail:
    if (!IsDone(1) && bld->State() == 1 && mb != me)
    {
        Model* m = mb[0];
        int last_ = m->Count() - 1;
        if (m->Cur() >= last_)
        {
            Key k;
            k.c = DAT_00a9b2ac[DAT_00b21d78.FUN_00913a06(3)];
            k.a = 0x5ad0e817;
            k.b = 0xbadb57f1;
            FUN_0050e620(m, &k);
        }
    }
    if (ref)
    {
        ref->Release();
    }
    return res;
    idle:
    Idle(0);
    goto tail;
    moved:
    {
        Xform xf;
        xf.m[0][0] = 1.0f;
        xf.m[1][0] = 0;
        xf.m[2][0] = 0;
        xf.m[0][1] = 0;
        xf.m[1][1] = 1.0f;
        xf.m[2][1] = 0;
        xf.m[0][2] = 0;
        xf.m[1][2] = 0;
        xf.m[2][2] = 1.0;
        xf.s = 1.0f;
        xf.p.x = 0;
        xf.p.y = 0;
        xf.p.z = 0;
        xf.f1 = 0;
        xf.f0 = 0;
        FUN_00548bd0(&xf);
        Vec3 pos;
        pos.x = last.x;
        pos.y = last.y;
        pos.z = last.z;
        if (found)
        {
            pos.x = tgt.x;
            pos.y = tgt.y;
            pos.z = tgt.z;
        }
        else
        {
            Holder* hh = h1;
            if (hh || (hh = h0) != 0)
            {
                hh->Get()->GetPos(&pos);
            }
        }
        last.x = pos.x;
        last.y = pos.y;
        last.z = pos.z;
        if (found || (!has && old0 != h0) || old1 != h1)
        {
            float dx = m40.x - pos.x;
            float dy = m40.y - pos.y;
            Vec3 dir;
            dir.z = m40.z - pos.z;
            float inv = DAT_00b0a05c / (float)sqrt(dir.z * dir.z + dy * dy + dx * dx);
            dir.x = dx * inv;
            dir.y = dy * inv;
            dir.z = dir.z * inv;
            dir.y = FUN_007f82f0(dir.x, dir.z);
            dir.x = 0;
            dir.z = 0;
            mb[0]->Rot(&dir);
            Slot* sa = &a;
            if (!sa->p)
            {
                AnimMgr* mgr = DAT_00b43d1c;
                if (mgr)
                {
                    mgr->AddRef();
                }
                Anim* t = 0;
                if (h1)
                {
                    mgr->Create(DAT_00b0a040[kind], &t);
                }
                else
                {
                    mgr->Create(DAT_00b0a034[kind], &t);
                }
                sa->FUN_005447b0(t);
                if (!h1)
                {
                    mgr->Create(DAT_00b0a04c, &t);
                    b.FUN_005447b0(t);
                }
                else
                {
                    mgr->Create(DAT_00b0a050, &t);
                    b.FUN_005447b0(t);
                }
                mgr->Release();
            }
        }
        if (a.p)
        {
            float ax = pos.x - xf.p.x;
            float ay = pos.y - xf.p.y;
            float az = pos.z - xf.p.z;
            float sc = (float)sqrt(az * az + ay * ay + ax * ax) * 0.25f;
            xf.s = sc;
            if (sc == 1.0f)
            {
                xf.f1 &= 0xfd;
            }
            else
            {
                xf.f1 |= 2;
            }
            xf.f0++;
            a.p->SetXform(&xf);
            if (kind == 2)
            {
                Vec3 t;
                t.x = DAT_00b228f0;
                t.y = DAT_00b228f0;
                t.z = DAT_00b228f0;
                GetPos(&t);
                t.x += (float)DAT_00b21d78.FUN_00913a46(-75.0, 75.0);
                t.z += (float)DAT_00b21d78.FUN_00913a46(-75.0, 75.0);
                t -= cur;
                t *= dt * 0.002f;
                Vec3 s;
                s.x = t.x + cur.x;
                s.y = t.y + cur.y;
                s.z = t.z + cur.z;
                cur.z = s.z;
                pos = s;
                cur.x = s.x;
                cur.y = s.y;
            }
            else
            {
                Vec3 o;
                o.x = xf.p.x - m40.x;
                o.y = xf.p.y - m40.y;
                o.z = xf.p.z - m40.z;
                pos.x += o.x;
                pos.y += o.y;
                pos.z += o.z;
            }
            FUN_00547930(&pos);
            a.p->Set(5, &pos, 1);
            if (b.p)
            {
                Xform x2;
                x2.p.x = pos.x;
                x2.p.z = pos.z;
                x2.m[0][0] = 1.0f;
                x2.m[1][0] = 0;
                x2.m[2][0] = 0;
                x2.m[0][1] = 0;
                x2.m[1][1] = 1.0f;
                x2.m[2][1] = 0;
                x2.m[0][2] = 0;
                x2.m[1][2] = 0;
                x2.m[2][2] = 1.0f;
                x2.s = 1.0f;
                x2.p.y = pos.y;
                x2.f1 = 1;
                x2.f0 = 1;
                b.p->SetXform(&x2);
            }
            if (!a.p->IsPlaying())
            {
                a.p->Start(0);
                timer = 0;
            }
            else
            {
                timer = dt * 0.001f + timer;
            }
            if (b.p && timer >= 0.8f && !b.p->IsPlaying())
            {
                b.p->Start(0);
            }
        }
        goto tail;
    }
    other:
    {
        void* base = bld ? (char*)bld + 4 : 0;
        FUN_00546d20(0x8a0f3f7b, base, DAT_00a9b2b8[kind], 0, 0, 0);
        if (a.p && a.p->IsPlaying())
        {
            a.p->Stop(1);
        }
        if (b.p && b.p->IsPlaying())
        {
            b.p->Stop(1);
        }
        goto tail;
    }
}
#pragma code_seg()

// submitted: wave17-f; model claude-opus-5-5
// improves: 00549A50
