//@@block 00467530
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V3_00467530 { float x, y, z; V3_00467530() {} V3_00467530(float a, float b, float c) : x(a), y(b), z(c) {} };
struct M33_00467530 { float m[9]; };
struct Xf876_00467530 { bool a, b; M33_00467530 r; V3_00467530 t; float s; };
struct Grid876_00467530 { V16 V1 V1 virtual void CellToWorld(int x, int z, float* ox, float* oz); };
struct Terr876_00467530 { V4 V4 V4 V1 virtual float GetAlt(float x, float z); };
struct Obj876_00467530 { V1 V1 virtual void Release(); virtual void Commit(int); V1 V1 V1 virtual void SetXf(Xf876_00467530*); };
struct Fact876_00467530 { V4 V1 V1 virtual bool Create(unsigned id, unsigned flags, Obj876_00467530** out); };
extern Grid876_00467530* g_b43d0c_00467530;
extern Terr876_00467530* g_b43cf4_00467530;
extern Fact876_00467530* g_b43d1c_00467530;
extern float g_b215e8_00467530;
extern int g_b07f4c_00467530;
extern unsigned g_b07f48_00467530;
#pragma code_seg(".text$00467530")
void __stdcall FUN_00467530_00467530(unsigned char a1, unsigned a2, int a3, int* r)
{
    V3_00467530 v(g_b215e8_00467530, g_b215e8_00467530, g_b215e8_00467530);
    int cx = (r[0] + r[2]) / 2;
    int cz = (r[1] + r[3]) / 2;
    g_b43d0c_00467530->CellToWorld(cx, cz, &v.x, &v.z);
    v.y = g_b43cf4_00467530->GetAlt((float)cx, (float)cz);
    unsigned flags = (unsigned)a1 << 8;
    if (a2 > (unsigned)g_b07f4c_00467530)
        flags |= 2;
    else if (a2 > g_b07f48_00467530)
        flags |= 1;
    Obj876_00467530* o = 0;
    if (g_b43d1c_00467530->Create(0x6a3589a0, flags, &o))
    {
        Xf876_00467530 xf;
        xf.r.m[0] = 1.0f; xf.r.m[3] = 0; xf.r.m[6] = 0;
        xf.r.m[1] = 0; xf.r.m[4] = 1.0f; xf.r.m[7] = 0;
        xf.r.m[2] = 0; xf.r.m[5] = 0; xf.r.m[8] = 1.0f;
        xf.s = 1.0f;
        xf.t = v;
        xf.b = 1;
        xf.a = 1;
        o->SetXf(&xf);
        o->Commit(0);
    }
    if (o)
        o->Release();
}
#pragma code_seg()
// submitted: wave5-c; model claude-opus-5-5
