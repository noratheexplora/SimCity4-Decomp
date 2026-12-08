//@@block 00546220
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct Vec3 {
    float x, y, z;
    __forceinline void SetLen(float L) {
        float l2 = x * x + y * y + z * z;
        if (l2 > 0.0f) { float k = L / (float)sqrt(l2); x *= k; y *= k; z *= k; }
    }
    __forceinline void Norm() { float k = 1.0f / (float)sqrt(z * z + y * y + x * x); x *= k; y *= k; z *= k; }
};
struct Riot { char pad[0x28]; int x; int z; unsigned char dir; };
struct Tween { float cur; unsigned id; int a; int b; float GetCurrent(); };
struct ILot { V4 V4 V4 V1 V1 virtual int* Get(int, int); };
struct ICEC { V16 V16 V4 V4 virtual ILot* Lots(); };
struct IPath { V16 V4 V4 V4 V1 virtual bool Can(int, int, int, int, int); };
struct cRZRandomSuper { unsigned RandomUint32Uniform(unsigned); double RandomDoubleRangeUniform(double, double); };
extern cRZRandomSuper g_b21d78;
extern ICEC* g_b43cec;
extern IPath* g_b43d54;
extern int g_a9a9fc[4];
extern int g_a9a9ec[4];
extern int g_a9a9dc[4];
struct cSC4Pedestrian {
    V4 V4 V4 V1 virtual void Stop(int); V16 V16 V4 V4 V1 V1 virtual Riot* GetRiot(); V16 V16 V16 virtual void After();
    char pad[0x3c]; float m40; float m44; float m48; char p1[0xc]; float m58; float m5c; float m60; char p2[0x13c]; Tween m1a0;
    char MoveForwardWithCollision(Vec3*, float);
    bool DoRiotLeaderTick(float, bool);
};
#pragma code_seg(".text$00546220")
bool cSC4Pedestrian::DoRiotLeaderTick(float dt, bool init)
{
    Riot* r = GetRiot();
    long bx = (int)(m40 * 0.0625f);
    int bz = (int)(m48 * 0.0625f);
    int* p = g_b43cec->Lots()->Get(bx, bz);
    if (!p)
        goto stop_1353;
    if (!*p)
    {
    stop_1353:
        Stop(0);
        return false;
    }
    int x = (int)(m40 * 0.0625f);
    int z = (int)(m48 * 0.0625f);
    if (init)
    {
        r->dir = (unsigned char)g_b21d78.RandomUint32Uniform(4);
        r->x = -1;
        r->z = -1;
        Tween* t = &m1a0;
        if (t->id != 0x3ab60b61)
        {
            t->cur = t->GetCurrent();
            t->id = 0x3ab60b61;
            t->a = 0;
            t->b = 0;
        }
        return true;
    }
    if (x != r->x || z != r->z)
    {
        IPath* pa = g_b43d54;
        int i;
        i = 0;
        while (i < 4)
        {
            int d = (g_a9a9fc[i] + r->dir) % 4;
            int a_138 = g_a9a9ec[d] + x;
            int a_195 = g_a9a9dc[d] + z;
            if (pa->Can(a_138, a_195, 0xff, d, 2))
            {
                r->dir = (unsigned char)d;
                r->x = x;
                r->z = z;
                break;
            }
            ++i;
        }
        if (i == 4)
        {
            r->dir = (unsigned char)g_b21d78.RandomUint32Uniform(4);
        }
    }
    Vec3 d;
    d.x = m58;
    d.y = m5c;
    d.z = m60;
    Vec3 s;
    s.x = -m60;
    s.y = 0.0f;
    s.z = m58;
    double a_142 = -1.0;
    float rnd = (float)g_b21d78.RandomDoubleRangeUniform(a_142, 1.0);
    s.SetLen(rnd);
    d.x += s.x;
    d.y += s.y;
    d.z += s.z;
    Vec3 v;
    v.x = (float)g_a9a9ec[r->dir];
    v.y = 0.0f;
    unsigned char c_75 = r->dir;
    v.z = (float)g_a9a9dc[c_75];
    v.SetLen(0.25f);
    d.x += v.x;
    d.y += v.y;
    d.z += v.z;
    d.Norm();
    MoveForwardWithCollision(&d, dt);
    After();
    return true;
}
#pragma code_seg()


