//@@block 005F5FB0
#include <math.h>
#pragma intrinsic(atan2, cos, sin)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define ICPY(d, s) (*(int*)&(d) = *(int*)&(s))
#define IONE 0x3f800000
struct View5FB0 { int p0[3]; int m0c; int p10[17]; float m54; int p58; float m5c; float VtoW(float); };
struct Text5FB0 { V4 V1 virtual void GetSize(unsigned*); virtual void GetUV(float*); };
struct Occ5FB0 { V4 V4 V4 V1 virtual int f34(); };
struct Obj0c5FB0 { V16 V16 virtual bool f80(int); };
struct Gd0c5FB0 { V16 V4 V4 virtual void f60(Obj0c5FB0*, int); };
struct Gdd05FB0 { V16 V4 V4 V4 V1 V1 virtual void f78(Occ5FB0*); virtual void f7c(Occ5FB0*, int); };
struct RGBA5FB0 { unsigned char r, g, b, a; };
struct TV5FB0 { float x, y, z, u, v;
    __forceinline void Set(float a, float b, float c, float d, float e) { x = a; y = b; z = c; u = d; v = e; } };
struct CV5FB0 { float x, y, z; unsigned char b, g, r, a; };
struct Vec5FB0 { float x, y, z; Vec5FB0() {} Vec5FB0(float a, float b, float c) { x = a; y = b; z = c; } };
struct RAtag5FB0 {};
struct TVVec5FB0 { TV5FB0* b; TV5FB0* e; TV5FB0* c; void fill_insert(TV5FB0*, unsigned, const TV5FB0&); };
extern View5FB0* DAT_00b43dd8;
extern float DAT_00aa523c[];
extern RGBA5FB0 DAT_00aa5204[];
extern Gd0c5FB0* DAT_00b43d0c;
extern Gdd05FB0* DAT_00b43dd0;
TV5FB0* FUN_00624070(TV5FB0*, TV5FB0*, TV5FB0*, const RAtag5FB0&, int*);
void FUN_005f4d10(float*, Vec5FB0, Vec5FB0);
static __forceinline void SetV5FB0(TV5FB0& v, const float& x, const float& y, int u, int w)
{
    ICPY(v.x, x); ICPY(v.y, y); *(int*)&v.z = 0; *(int*)&v.u = u; *(int*)&v.v = w;
}
static __forceinline void Quad5FB0(TV5FB0* q, const float& xa, const float& ya, const float& xb, const float& yb)
{
    SetV5FB0(q[0], xa, ya, 0, 0);
    SetV5FB0(q[1], xa, yb, 0, IONE);
    SetV5FB0(q[2], xb, yb, IONE, IONE);
    SetV5FB0(q[3], xb, ya, IONE, 0);
}
struct Sign5FB0 {
    char p0[0x40];
    float m40[6];
    char p58[0x18];
    int* m70;
    char p74[0x38];
    char mAC;
    char pAD[7];
    unsigned char mB4;
    unsigned char mB5;
    char pB6[2];
    float mM[3][3];
    float mT[3];
    float mS;
    Vec5FB0 mMin;
    Vec5FB0 mMax;
    float mBox1[6];
    float mBox2[6];
    float mBox3[6];
    TV5FB0 mQ[44];
    TVVec5FB0 mTxt;
    CV5FB0 mCV[8];
    char p548[0x2c];
    Text5FB0** m574;
    Text5FB0** m578;
    Occ5FB0* VB() { return (Occ5FB0*)((char*)&m70 + m70[1]); }
    __forceinline void SetCol(int j, float a, float b, float c) { mM[0][j] = a; mM[1][j] = b; mM[2][j] = c; }
    __forceinline Vec5FB0 Xf(const Vec5FB0& p)
    {
        Vec5FB0 m(p.x * mM[0][0] + p.y * mM[0][1] + p.z * mM[0][2],
                  p.x * mM[1][0] + p.y * mM[1][1] + p.z * mM[1][2],
                  p.x * mM[2][0] + p.y * mM[2][1] + p.z * mM[2][2]);
        Vec5FB0 t;
        t.x = m.x * mS; t.y = m.y * mS; t.z = m.z * mS;
        return Vec5FB0(t.x + mT[0], t.y + mT[1], t.z + mT[2]);
    }
    void RebuildModel();
};
#pragma code_seg(".text$005F5FB0")
void Sign5FB0::RebuildModel()
{
    int n = m578 - m574;
    int totalW = 0;
    unsigned maxH = 0;
    for (int i = 0; i < n; i++) {
        unsigned sz[2];
        m574[i]->GetSize(sz);
        totalW += sz[0];
        if (sz[1] > maxH) maxH = sz[1];
    }
    if (mAC) {
        totalW += 4;
        if (maxH == 0) maxH = 0x18;
    } else if (totalW == 0) {
        totalW = 1;
        maxH = 0x18;
    }
    View5FB0* v = DAT_00b43dd8;
    float scale = DAT_00aa523c[v->m0c];
    float a = v->VtoW((float)totalW) * scale;
    float b = v->VtoW((float)(int)maxH) * scale;
    float halfA = a * 0.5f;
    float c8 = v->VtoW(8.0f) * scale;
    float c64 = v->VtoW(64.0f) * scale;
    float d8 = v->VtoW(8.0f) * scale;
    float halfD = 0.5 * d8;
    float H = c8 + c8 + d8 + c64 + b;
    float y1 = H - c8;
    float y2 = y1 - b;
    float y3 = y2 - c8;
    float x0 = -(c8 + halfA);
    float x1 = x0 + c8;
    float x2 = x1 + a;
    float x3 = x2 + c8;
    float y4 = y3 - c64;
    float y5 = y4 - d8;
    float nhd = -halfD;
    int ci = VB()->f34() & 1;
    unsigned char cg = DAT_00aa5204[ci].g, cr = DAT_00aa5204[ci].r, cb = DAT_00aa5204[ci].b, ca = DAT_00aa5204[ci].a;
    CV5FB0* q = mCV;
    ICPY(q[0].x, x1); ICPY(q[0].y, y1); *(int*)&q[0].z = 0; q[0].b = cb; q[0].g = cg; q[0].r = cr; q[0].a = ca;
    ICPY(q[1].x, x1); ICPY(q[1].y, y2); *(int*)&q[1].z = 0; q[1].b = cb; q[1].g = cg; q[1].r = cr; q[1].a = ca;
    ICPY(q[2].x, x2); ICPY(q[2].y, y2); *(int*)&q[2].z = 0; q[2].b = cb; q[2].g = cg; q[2].r = cr; q[2].a = ca;
    ICPY(q[3].x, x2); ICPY(q[3].y, y1); *(int*)&q[3].z = 0; q[3].b = cb; q[3].g = cg; q[3].r = cr; q[3].a = ca;
    Quad5FB0(&mQ[0], x1, y1, x2, y2);
    Quad5FB0(&mQ[4], x0, H, x1, y1);
    Quad5FB0(&mQ[8], x2, H, x3, y1);
    Quad5FB0(&mQ[12], x0, y2, x1, y3);
    Quad5FB0(&mQ[16], x2, y2, x3, y3);
    Quad5FB0(&mQ[20], x1, H, x2, y1);
    Quad5FB0(&mQ[24], x1, y2, x2, y3);
    Quad5FB0(&mQ[28], x0, y1, x1, y2);
    Quad5FB0(&mQ[32], x2, y1, x3, y2);
    Quad5FB0(&mQ[36], nhd, y3, halfD, y4);
    Quad5FB0(&mQ[40], nhd, y4, halfD, y5);
    TV5FB0 zero;
    *(int*)&zero.x = 0; *(int*)&zero.y = 0; *(int*)&zero.z = 0; *(int*)&zero.u = 0; *(int*)&zero.v = 0;
    *(int*)&mQ[28].u = IONE; *(int*)&mQ[29].v = 0; *(int*)&mQ[30].u = 0; *(int*)&mQ[31].v = IONE;
    *(int*)&mQ[32].u = IONE; *(int*)&mQ[33].v = 0; *(int*)&mQ[34].u = 0; *(int*)&mQ[35].v = IONE;
    unsigned want = n * 4;
    TV5FB0* b0 = mTxt.b;
    TV5FB0* e0 = mTxt.e;
    unsigned cur = e0 - b0;
    if (want < cur) {
        RAtag5FB0 tg;
        mTxt.e = FUN_00624070(e0, e0, b0 + want, tg, (int*)0);
    } else
        mTxt.fill_insert(e0, want - cur, zero);
    float left = x1, right = x1;
    for (int i = 0; i < n; i++) {
        float uv[4];
        m574[i]->GetUV(uv);
        unsigned sz[2];
        m574[i]->GetSize(sz);
        right += v->VtoW((float)sz[0]) * scale;
        mTxt.b[4 * i].Set(left, y1, 0.0f, uv[0], uv[1]);
        mTxt.b[4 * i + 1].Set(left, y2, 0.0f, uv[0], uv[3]);
        mTxt.b[4 * i + 2].Set(right, y2, 0.0f, uv[2], uv[3]);
        mTxt.b[4 * i + 3].Set(right, y1, 0.0f, uv[2], uv[1]);
        left = right;
    }
    if (mAC) {
        float t2 = v->VtoW(2.0f);
        left = t2 + left;
        float r2 = v->VtoW(2.0f) * scale + t2 + right;
        CV5FB0* k = &mCV[4];
        ICPY(k[0].x, left); ICPY(k[0].y, y1); *(int*)&k[0].z = 0; k[0].b = 0x6a; k[0].g = 0x55; k[0].r = 0x4e; k[0].a = 0xff;
        ICPY(k[1].x, left); ICPY(k[1].y, y2); *(int*)&k[1].z = 0; k[1].b = 0x6a; k[1].g = 0x55; k[1].r = 0x4e; k[1].a = 0xff;
        k[2].x = r2; ICPY(k[2].y, y2); *(int*)&k[2].z = 0; k[2].b = 0x6a; k[2].g = 0x55; k[2].r = 0x4e; k[2].a = 0xff;
        k[3].x = r2; ICPY(k[3].y, y1); *(int*)&k[3].z = 0; k[3].b = 0x6a; k[3].g = 0x55; k[3].r = 0x4e; k[3].a = 0xff;
    }
    if (*(int*)&mS != IONE) {
        *(int*)&mS = IONE;
        mB5 &= ~2;
        mB4++;
    }
    if (mB5 & 4) {
        *(int*)&mM[0][0] = IONE; *(int*)&mM[1][0] = 0; *(int*)&mM[2][0] = 0;
        *(int*)&mM[0][1] = 0; *(int*)&mM[1][1] = IONE; *(int*)&mM[2][1] = 0;
        *(int*)&mM[0][2] = 0; *(int*)&mM[1][2] = 0; *(int*)&mM[2][2] = IONE;
        mB5 &= ~4;
        mB4++;
    }
    double ang = atan2(-v->m54, -v->m5c);
    float c = (float)cos(ang);
    float s = (float)sin(ang);
    float m00 = mM[0][0], m02 = mM[0][2];
    float m10 = mM[1][0], m12 = mM[1][2], m20 = mM[2][0], m22 = mM[2][2];
    float A = m22 * s, B = m12 * s, C = m02 * s, D = m20 * c, E = m10 * c, F = m00 * c;
    SetCol(0, F - C, E - B, D - A);
    float G = m22 * c, Hh = m12 * c, I = m02 * c, J = m20 * s, K = m10 * s, L = m00 * s;
    SetCol(2, L + I, K + Hh, J + G);
    mB5 |= 4;
    mB4++;
    ICPY(mMin.x, x0); ICPY(mMin.y, y5); *(int*)&mMin.z = 0;
    Vec5FB0 hi;
    ICPY(hi.x, x3); ICPY(hi.y, H); *(int*)&hi.z = 0;
    ICPY(mMax.x, hi.x); ICPY(mMax.y, hi.y); ICPY(mMax.z, hi.z);
    FUN_005f4d10(mBox1, Xf(mMin), Xf(hi));
    ICPY(m40[0], mBox1[0]); ICPY(m40[1], mBox1[1]); ICPY(m40[2], mBox1[2]);
    ICPY(m40[3], mBox1[3]); ICPY(m40[4], mBox1[4]); ICPY(m40[5], mBox1[5]);
    FUN_005f4d10(mBox2, Xf(Vec5FB0(x0, y3, 0.0f)), Xf(Vec5FB0(x3, H, 0.0f)));
    FUN_005f4d10(mBox3, Xf(Vec5FB0(nhd, y5, 0.0f)), Xf(Vec5FB0(halfD, y3, 0.0f)));
    Obj0c5FB0* o = (Obj0c5FB0*)((char*)this + 0xc);
    if (o->f80(1)) DAT_00b43d0c->f60(o, 0);
    if (o->f80(2)) {
        Gdd05FB0* g = DAT_00b43dd0;
        g->f78(VB());
        g->f7c(VB(), 3);
    }
}
#pragma code_seg()



