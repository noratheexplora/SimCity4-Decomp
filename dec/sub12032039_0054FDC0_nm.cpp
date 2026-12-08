#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#include <math.h>
extern float g_fNaN;
struct TVec3 { float x, y, z; TVec3() { x = g_fNaN; y = g_fNaN; z = g_fNaN; } };
struct TCity { V16 V16 V4 V4 virtual void Tick(); V16 V16 V16 virtual float MaxX(); virtual float MaxZ(); };
struct TObjB0 { V16 V16 V1 V1 virtual float Get(float); };
struct TObj1F0 { V16 virtual bool Test(); };
struct TObj1EC { V16 V16 V16 V4 V4 virtual float Height(float x, float z); };
extern TCity* gTACity;
template <class T> inline T TClamp(T v, T lo, T hi) { return v < lo ? lo : (v > hi ? hi : v); }
template <class T> inline void TClampR(T& v, T lo, T hi) { v = v < lo ? lo : (v > hi ? hi : v); }
inline float Dist2D(const TVec3& a, const TVec3& b) { float dx = a.x - b.x; float dz = a.z - b.z; return (float)sqrt(dz * dz + dx * dx); }
struct cSC4TrafficAutomaton {
    V4 V4 V4 V1 virtual void v34(int);
    V1 V1 virtual void v40(TVec3*, TVec3*); virtual float v44();
    V4 V4 V4 virtual void v78(int, int); virtual bool v7c(int);
    V1 V1 virtual float v88(); V1 virtual void v90(float);
    V16 V16 V4 V4 V1 V1 virtual void v13c();
    V4 V4 virtual bool v160();
    V4 V4 V4 V1 virtual void v198(int, int);
    V16 V4 V1 V1 virtual float v1f4();
    V4 V1 V1 V1 virtual bool v214(float, TVec3*, TVec3*, int, int, int);
    V16 V1 virtual float v25c();
    V1 V1 V1 virtual void v26c(TVec3*, TVec3*);
    V4 V1 virtual void v284();
    V4 V4 V4 virtual void v2b8();
    char p4[0x40 - 4];
    TVec3 mPos;
    TVec3 mDest;
    char p58[0xb0 - 0x58];
    TObjB0* mB0;
    char pb4[0x1ec - 0xb4];
    TObj1EC* m1EC;
    TObj1F0* m1F0;
    char p1f4[0x204 - 0x1f4];
    int m204; char p208[0x214 - 0x208]; int m214; char p218[0x22c - 0x218]; int m22c; char p230[0x23c - 0x230]; int m23c;
    bool DoPathTick(float dt);
};
//@@block 0054FDC0
#pragma code_seg(".text$0054FDC0")
bool cSC4TrafficAutomaton::DoPathTick(float dt)
{
    bool ok = true;
    TVec3 dir;
    gTACity->Tick();
    v2b8();
    float a = v88();
    dt = v1f4() * a * dt;
    if (v160() && m23c == m22c && m214 == m204 && v7c(0x20)) {
        v13c();
    } else {
        v284();
        float sp = v25c();
        if (mB0 && sp < 16.0f)
            v90(mB0->Get(0.5f));
        if (!(dt < sp))
            dt = sp;
        if (dt > 0.0f) {
            if (!v214(dt, &mPos, &mDest, 0, 0, 0)) {
                v78(4, 1);
                v198(4, 0);
            }
            mDest.x = TClamp(mDest.x, 0.0f, gTACity->MaxX() - 0.5f);
            mDest.z = TClamp(mDest.z, 0.0f, gTACity->MaxZ() - 0.5f);
            if (Dist2D(mDest, mPos) > 0.001f) {
                v78(0x20, 0);
                if (!m1F0->Test())
                    mDest.y = m1EC->Height(mDest.x, mDest.z);
                v26c(&mDest, &dir);
                v40(&mDest, &dir);
            } else {
                v40(&mDest, 0);
                v78(0x20, 1);
            }
        } else {
            v78(0x20, 1);
            if (-v44() > dt && !v7c(0x40)) {
                ok = false;
                v34(0);
            }
        }
    }
    return ok;
}
// submitted: wave20-d; model claude-opus-5-5
// improves: 0054FDC0
