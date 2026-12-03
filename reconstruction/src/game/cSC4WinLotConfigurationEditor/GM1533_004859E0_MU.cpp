//@@block 004859E0
#include <string>
#define D1(a) virtual void a();
#define D4_004859E0(a) D1(a##0) D1(a##1) D1(a##2) D1(a##3)
extern char PTR_FUN_00a80810_004859E0[];
struct Str_004859E0_004859E0 {
    void *vt;
    std::string s;
    int rc;
    Str_004859E0_004859E0() { vt = PTR_FUN_00a80810_004859E0; rc = 0; }
    ~Str_004859E0_004859E0() { vt = PTR_FUN_00a80810_004859E0; }
};
struct V2_004859E0_004859E0 { float x, y; V2_004859E0_004859E0(float a, float b) : x(a), y(b) {} };
extern char DAT_00a8e224_004859E0[];
int __cdecl FUN_0090f574_004859E0(Str_004859E0_004859E0 *s, const char *fmt, ...);
struct L_004859E0_004859E0 { D4_004859E0(a) virtual void V4(Str_004859E0_004859E0 *); };
struct P_004859E0_004859E0 { char pad[4]; float f4; char pad2[4]; float fc; char pad3[0x24 - 0x10]; unsigned id; };
struct W_004859E0_004859E0 {
    char pad[0x13c];
    L_004859E0_004859E0 *l;
    char pad2[0x1ac - 0x140];
    float sc;
    P_004859E0_004859E0 *p;
    char pad3[4];
    char flag;
    char pad4[3];
    float o1bc, o1c0;
    bool GZAmCapturing_004859E0();
    void MoveObject_004859E0(P_004859E0_004859E0 *, float, float);
    bool DoEditMouseMove(int a, int b, int c);
};
#pragma code_seg(".text$004859E0")
bool W_004859E0_004859E0::DoEditMouseMove(int a, int b, int c)
{
    if (flag && GZAmCapturing_004859E0())
    {
        V2_004859E0_004859E0 pt_004859E0((float)a * sc, (float)b * sc);
        pt_004859E0.x -= p->f4;
        pt_004859E0.y -= p->fc;
        pt_004859E0.x -= o1bc;
        pt_004859E0.y -= o1c0;
        MoveObject_004859E0(p, pt_004859E0.x + p->f4, pt_004859E0.y + p->fc);
    }
    Str_004859E0_004859E0 s;
    FUN_0090f574_004859E0(&s, DAT_00a8e224_004859E0, p ? p->id : 0, a, b, (double)((float)a * sc), (double)((float)b * sc));
    l->V4(&s);
    return true;
}
#pragma code_seg()



