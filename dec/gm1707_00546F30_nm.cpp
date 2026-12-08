// NM 00546F30 SetupRiotPolice: 1530 B orig, 1524 B ours; FP1 V3 header in place of __forceinline free ops; remaining = stack slot assignment of case-5/case-1 locals (loose score 43); diff lines 524 -> 338.
//@@block 00546F30
#include <math.h>
#pragma intrinsic(sin, cos, sqrt)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vc3;
inline float LenV_SFX(struct Vc3 v);
struct Vc3 {
    float x, y, z;
    Vc3() {}
    Vc3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vc3(const Vc3& o) : x(o.x), y(o.y), z(o.z) {}
    Vc3& operator=(const Vc3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vc3 operator-() const { return Vc3(-x, -y, -z); }
    Vc3 operator-(const Vc3& o) const { return Vc3(x - o.x, y - o.y, z - o.z); }
    Vc3 operator+(const Vc3& o) const { return Vc3(x + o.x, y + o.y, z + o.z); }
    Vc3 operator*(float f) const { return Vc3(x * f, y * f, z * f); }
    Vc3 operator*(const Vc3& o) const { return Vc3(x * o.x, y * o.y, z * o.z); }
    Vc3& operator+=(const Vc3& o) { x += o.x; y += o.y; z += o.z; return *this; }
    Vc3& operator-=(const Vc3& o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
    Vc3& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    void Normalize() { float inv = 1.0f / Length(); x *= inv; y *= inv; z *= inv; }
    void Normalize2() { float inv = 1.0f / LenV_SFX(*this); x *= inv; y *= inv; z *= inv; }
};
struct Mx3 { Vc3 r0, r1, r2; };
struct XB { Mx3 m; Vc3 t; float s; };
struct Xf {
    unsigned char f0, f1;
    XB b;
    __forceinline void Init() {
        b.m.r0.x = 1.0f; b.m.r1.x = 0.0f; b.m.r2.x = 0.0f;
        b.m.r0.y = 0.0f; b.m.r1.y = 1.0f; b.m.r2.y = 0.0f;
        b.m.r0.z = 0.0f; b.m.r1.z = 0.0f; b.m.r2.z = 1.0f;
        b.s = 1.0f; b.t.x = 0.0f; b.t.y = 0.0f; b.t.z = 0.0f;
        f1 = 0; f0 = 0;
    }
};
struct Q1Rect { int l, t, r, b; };
struct Q1Area { V4 V4 V1 V1 V1 virtual void GetRect(Q1Rect *r); };
struct Q1Lot { V16 V16 V16 virtual Q1Area *GetArea(); };
struct Q1Occ {
    V4 V1 V1 V1 virtual void GetPosition(Vc3 *p);
    V4 virtual void GetTransform(Xf *x);
    V1 V1 virtual void GetDirection(Vc3 *d);
    V4 V4 V1 V1 virtual int GetState();
    V64 V16 V16 V4 V4 V4 V1 V1 virtual Q1Lot *GetLot();
    V4 V1 virtual Vc3 *GetTarget();
};
struct Q1Height { V1 virtual void AddRef(); virtual void Release(); V4 V4 V4 V1 V1 V1 virtual float GetHeight(float x, float z); };
struct Q1Sim { V16 V16 V4 V4 virtual Q1Height *GetTerrain(); V16 V16 V16 V4 V1 V1 virtual void CellOf(float x, float z, int *cx, int *cz); };
struct Q1Cam { char p0[0x54]; Vc3 dir; };
extern Q1Sim *g_b43cec;
extern Q1Cam *g_b43dd8;
extern float g_b228e4;
extern const float g_b0a028;
extern unsigned int g_a9ae80[];
struct Q1Police {
    V4 V4 V4 V1 virtual void Stop(int a);
    V1 V1 virtual void SetTarget(Vc3 *pos, Vc3 *dir);
    V16 virtual void SetSpeed(float a, float b);
    char p4[0x270 - 4];
    Q1Occ *occ;
    int p274;
    unsigned char kind;
    void Snap(Vc3 *p);
    void PostMessageA(unsigned int id, void *src, unsigned int a, int b, int c, int d);
    void SetupRiotPolice();
};
#pragma code_seg(".text$00546F30")
void Q1Police::SetupRiotPolice()
{
    Q1Height *h = g_b43cec->GetTerrain();
    if (h)
        h->AddRef();
    switch (occ->GetState()) {
    case 5: {
        Vc3 pos(g_b228e4, g_b228e4, g_b228e4);
        Vc3 dir(g_b228e4, g_b228e4, g_b228e4);
        Vc3 tgt(g_b228e4, g_b228e4, g_b228e4);
        occ->GetPosition(&pos);
        Vc3 tp = *occ->GetTarget();
        dir = tp - pos;
        float len = (float)sqrt(dir.x * dir.x + dir.y * dir.y + dir.z * dir.z);
        if (len < 1e-05f) {
            float inv = g_b0a028 / len;
            dir.x = dir.x * inv;
            dir.y = dir.y * inv;
            dir.z = dir.z * inv;
        } else {
            occ->GetDirection(&dir);
        }
        tgt = pos + dir * 8.0f;
        Snap(&tgt);
        tgt.y = h->GetHeight(tgt.x, tgt.z);
        SetTarget(&tgt, &dir);
        PostMessageA(0xaa0f3f75, occ ? (void *)((char *)occ + 4) : 0, g_a9ae80[kind], 0, 0, 0);
        break;
    }
    case 1: {
        Vc3 pos(g_b228e4, g_b228e4, g_b228e4);
        Vc3 tgt(g_b228e4, g_b228e4, g_b228e4);
        Xf xf;
        xf.Init();
        occ->GetPosition(&pos);
        occ->GetTransform(&xf);
        float c = (float)cos(1.5707963705062866);
        xf.b.t.x = 0.0f;
        xf.b.t.y = 0.0f;
        xf.b.t.z = 0.0f;
        xf.f1 &= ~1;
        xf.f0++;
        float s = (float)sin(1.5707963705062866);
        Vc3 c0(xf.b.m.r0.x, xf.b.m.r1.x, xf.b.m.r2.x);
        Vc3 c2(xf.b.m.r0.z, xf.b.m.r1.z, xf.b.m.r2.z);
        Vc3 n0 = c0 * c - c2 * s;
        xf.b.m.r0.x = n0.x;
        xf.b.m.r1.x = n0.y;
        xf.b.m.r2.x = n0.z;
        Vc3 n2 = c0 * s + c2 * c;
        xf.b.m.r0.z = n2.x;
        xf.b.m.r1.z = n2.y;
        xf.b.m.r2.z = n2.z;
        xf.f1 |= 4;
        xf.f0++;
        Vc3 c1(xf.b.m.r0.y, xf.b.m.r1.y, xf.b.m.r2.y);
        Vc3 f = (c1 + n0) * 0.0f - n2 * 1.0f;
        f = f * xf.b.s;
        tgt = pos + f * 6.0f;
        Q1Lot *lot = occ->GetLot();
        if (lot) {
            Q1Rect rc;
            lot->GetArea()->GetRect(&rc);
            int cx, cz;
            g_b43cec->CellOf(tgt.x, tgt.z, &cx, &cz);
            if (cx < rc.l || cx > rc.r || cz < rc.t || cz > rc.b)
                tgt = pos + (-f) * 6.0f;
            Snap(&tgt);
            tgt.y = h->GetHeight(tgt.x, tgt.z);
            Vc3 d = -g_b43dd8->dir;
            SetTarget(&tgt, &d);
        } else {
            Stop(1);
        }
        break;
    }
    }
    SetSpeed(0.0f, 0.0f);
    SetSpeed(1.0f, 1.0f);
    if (h)
        h->Release();
}
#pragma code_seg()



