//@@block 005633C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct Vec3_005633C0 {
    float x, y, z;
    __forceinline Vec3_005633C0() {}
    __forceinline Vec3_005633C0(const float &a, const float &b, const float &c) { x = a; y = b; z = c; }
    __forceinline Vec3_005633C0 &operator=(const Vec3_005633C0 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline float Length() const { float zz = z * z; return (float)sqrt(x * x + y * y + zz); }
    __forceinline Vec3_005633C0 &Normalize() { float inv = 1.0f / Length(); x *= inv; y *= inv; z *= inv; return *this; }
};
__forceinline Vec3_005633C0 operator-(const Vec3_005633C0 &a, const Vec3_005633C0 &b) { return Vec3_005633C0(a.x - b.x, a.y - b.y, a.z - b.z); }
extern Vec3_005633C0 g_dirs_00b229b8[4][4];
struct cIGZUnknown { virtual void QI_005633C0(); virtual void AddRef(); virtual void Release(); };
struct cISC4AnimModel_005633C0 : virtual cIGZUnknown { virtual void Draw_005633C0(); };
struct cResKey_005633C0 { unsigned t, g, i; };
struct cTexFactory_005633C0 { V4 V1 V1 virtual void Get(cResKey_005633C0 *k, int *out); };
struct cFramework_005633C0 { V4 V1 virtual void GetSystemService(unsigned a, unsigned b, cTexFactory_005633C0 **out); };
extern "C" cFramework_005633C0 *RZGetFramework();
struct SvcPtr_005633C0 { cTexFactory_005633C0 *p; ~SvcPtr_005633C0(); };
char GetAnimatedModelFromResourceKey_005633C0(cResKey_005633C0 *k, cISC4AnimModel_005633C0 **out);
struct cPackedRS_005633C0 { void PackRenderState(int, int, int, int, int, int, int, int, int, int, int, int, int, int); };
struct cRenderer_005633C0 { V4 V4 V1 V1 virtual void Begin(); };
extern cRenderer_005633C0 *DAT_00b43dd0_005633C0;
__forceinline void AssignModel_005633C0(cISC4AnimModel_005633C0 *&dst, cISC4AnimModel_005633C0 *src)
{
    cISC4AnimModel_005633C0 *old = dst;
    if (src != old) {
        if (src) src->AddRef();
        dst = src;
        if (old) old->Release();
    }
}
struct SC4TrainJunctionView_005633C0 {
    char pad[0xc]; char inited; char p1[3]; cPackedRS_005633C0 rs; char p2[0x2c - 0x11];
    int tex[6]; cISC4AnimModel_005633C0 *m1, *m2;
    char Init();
};
#pragma code_seg(".text$005633C0")
char SC4TrainJunctionView_005633C0::Init()
{
    if (!inited) {
        if (DAT_00b43dd0_005633C0) {
            DAT_00b43dd0_005633C0->Begin();
            rs.PackRenderState(1, 1, 1, 1, 1, 1, 1, 3, 4, 5, 4, 0, 1, -1);
        }
        inited = 1;
        Vec3_005633C0 pts[4];
        pts[0].x = 0; pts[0].y = 0; pts[0].z = 8.0f;
        pts[1].x = 8.0f; pts[1].y = 0; pts[1].z = 0;
        pts[2].x = 16.0f; pts[2].y = 0; pts[2].z = 8.0f;
        pts[3].x = 8.0f; pts[3].y = 0; pts[3].z = 16.0f;
        for (unsigned char i = 0; i < 4; i++) {
            for (unsigned char j = 0; j < 4; j++) {
                g_dirs_00b229b8[i][j] = pts[j] - pts[i];
                if (i != j) g_dirs_00b229b8[i][j] = g_dirs_00b229b8[i][j].Normalize();
            }
        }
        SvcPtr_005633C0 fac;
        fac.p = 0;
        cFramework_005633C0 *fw = RZGetFramework();
        if (fw) fw->GetSystemService(0x1ac0e11a, 0xfac0e219, &fac.p);
        cResKey_005633C0 k1; k1.t = 0x7ab50e44; k1.g = 0x1abe787d; k1.i = 0x6be09921; fac.p->Get(&k1, &tex[0]);
        cResKey_005633C0 k2; k2.t = 0x7ab50e44; k2.g = 0x1abe787d; k2.i = 0x6be09922; fac.p->Get(&k2, &tex[1]);
        cResKey_005633C0 k3; k3.t = 0x7ab50e44; k3.g = 0x1abe787d; k3.i = 0x6be09923; fac.p->Get(&k3, &tex[2]);
        cResKey_005633C0 k4; k4.t = 0x7ab50e44; k4.g = 0x1abe787d; k4.i = 0x6be09924; fac.p->Get(&k4, &tex[3]);
        cResKey_005633C0 k5; k5.t = 0x7ab50e44; k5.g = 0x1abe787d; k5.i = 0x6be09925; fac.p->Get(&k5, &tex[4]);
        cResKey_005633C0 k6; k6.t = 0x7ab50e44; k6.g = 0x1abe787d; k6.i = 0x6be09926; fac.p->Get(&k6, &tex[5]);
        cISC4AnimModel_005633C0 *m = 0;
        cResKey_005633C0 a1; a1.t = 0x5ad0e817; a1.g = 0xbadb57f1; a1.i = 0x8bb70000;
        if (GetAnimatedModelFromResourceKey_005633C0(&a1, &m)) AssignModel_005633C0(m1, m);
        cResKey_005633C0 a2; a2.t = 0x5ad0e817; a2.g = 0xbadb57f1; a2.i = 0x8bb80000;
        if (GetAnimatedModelFromResourceKey_005633C0(&a2, &m)) AssignModel_005633C0(m2, m);
    }
    return 1;
}
#pragma code_seg()
























