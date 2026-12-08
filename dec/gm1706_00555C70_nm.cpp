// 00555C70 nm: FP1 header (user copy ctor + fieldwise operator=) + member Vec3 m_58 * r2 * 2 + Length CSE in 2nd normalize; left: frame 0xf4 vs 0xe0, 1st normalize keeps n.x in FPU/inv in memory, (n+e)*0.5*v38 temp order. normalized changed-insns 183 -> 88 (fdiff lines 424 -> see report).
//@@block 00555C70
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern float g_b22954;
extern float g_b0a088;
struct Vec3 {
    float x, y, z;
    __forceinline Vec3() {}
    __forceinline Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    float Length() const { return (float)sqrt(x * x + (y * y + z * z)); }
};
static __forceinline Vec3 operator-(const Vec3& a, const Vec3& b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline Vec3 operator+(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline Vec3 operator*(const Vec3& a, float s) { return Vec3(a.x * s, a.y * s, a.z * s); }
struct cTerrain {
    V16 V1 V1
    virtual float GetHeight(float x, float z);
};
struct cP57 { char pad[0x2c]; float f2c; };
struct cCar {
    V4 V1 V1 V1
    virtual void GetPos(Vec3* v);
    V4 V1 V1 V1
    virtual void GetDir(Vec3* v);
    virtual void SetPosDir(Vec3* p, Vec3* d);
    virtual float GetLen();
    V4 V4 V4 V1
    virtual bool v31(int a);
    virtual float v32();
    virtual void v33(float a, float b);
    V4
    virtual float v38();
    V16 V1 V1
    virtual cP57* v57(int a);
    V16 V4 V4 V1
    virtual void v83(int a);
    V64 V16 V4 V4 V4 V1 V1
    virtual void v178(Vec3* v);
    V1
    virtual void v180(Vec3* v);
    char pad0[0x54];
    Vec3 m_58;
    char pad1[0x2c4 - 0x64];
    cCar** m_begin;
    cCar** m_end;
    void Update(int arg);
};
extern cTerrain* g_b43d54;
#pragma code_seg(".text$00555C70")
void cCar::Update(int arg)
{
    float speed = v32();
    cTerrain* terr = g_b43d54;
    cP57* p57 = v57(0x10);
    cCar* prev = this;
    for (cCar** it = m_begin; it != m_end; ++it) {
        cCar* car = *it;
        if (speed < 1.0f && v31(1)) {
            car->v33(speed, 0.01f);
            car->v83(arg);
        }
        Vec3 a(g_b22954, g_b22954, g_b22954);
        Vec3 b(g_b22954, g_b22954, g_b22954);
        prev->GetPos(&a);
        prev->GetDir(&b);
        float r = prev->GetLen();
        a = a - b * r;
        Vec3 d(g_b22954, g_b22954, g_b22954);
        Vec3 e(g_b22954, g_b22954, g_b22954);
        car->GetPos(&d);
        car->GetDir(&e);
        float r2 = car->GetLen();
        Vec3 g = d - e * r2;
        if (p57 && p57->f2c < 0.0f) {
            Vec3 off = m_58 * r2 * 2.0f;
            Vec3 h = a - off;
            g.x = h.x;
            g.z = h.z;
            g.y = terr->GetHeight(h.x, h.z);
        } else {
            Vec3 n;
            n = a - g;
            float len = n.Length();
            if (len > 1e-5f) {
                float inv = g_b0a088 / len;
                n = n * inv;
            } else {
                n = e;
            }
            g = g + ((n + e) * 0.5f) * v38();
        }
        Vec3 v = a - g;
        if (v.Length() > 1e-5f) {
            v = v * (g_b0a088 / v.Length());
        } else {
            v = e;
        }
        Vec3 pt = a - v * r2;
        car->SetPosDir(&pt, &v);
        car->v178(&a);
        car->v180(&v);
        prev = car;
    }
}
#pragma code_seg()



