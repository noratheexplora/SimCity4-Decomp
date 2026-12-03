#include <vector>
struct A9Arg_005979B0 { int d[5]; };
typedef std::vector<A9Arg_005979B0> A9Vec_005979B0;
struct V3f_005979B0 { float x, y, z; };
struct Eff_005979B0 {
    char p0[0xf0]; unsigned flags;
    char pf4[0x264 - 0xf4]; float f264, f268, f26c, f270, f274, f278, f27c, f280, f284;
};
extern std::vector<unsigned long> g_b22d2c_005979B0;
bool __cdecl FindSwitch_005979B0(std::vector<unsigned long> *out, A9Vec_005979B0 *args, const char *name, int n);
float __cdecl ParseFloat_005979B0(A9Arg_005979B0 *a);
float __cdecl ParseClamped_005979B0(A9Arg_005979B0 *a, float lo, float hi);
V3f_005979B0 *__cdecl ParseV3_005979B0(V3f_005979B0 *out, A9Arg_005979B0 *a);
#pragma code_seg(".text$005979B0")
void __stdcall FUN_005979b0_005979B0(A9Vec_005979B0 *a, Eff_005979B0 *o)
{
    o->flags |= 0x800000;
    if (FindSwitch_005979B0(&g_b22d2c_005979B0, a, "delay", 1))
    {
        float v = ParseFloat_005979B0(&(*a)[g_b22d2c_005979B0[0]]);
        float d = 0.0f;
        if (g_b22d2c_005979B0.size() > 1)
            d = ParseFloat_005979B0(&(*a)[g_b22d2c_005979B0[1]]);
        o->f264 = v - d;
        o->f268 = d + v;
    }
    if (FindSwitch_005979B0(&g_b22d2c_005979B0, a, "strength", 1))
    {
        float v = ParseFloat_005979B0(&(*a)[g_b22d2c_005979B0[0]]);
        float d = 0.0f;
        if (g_b22d2c_005979B0.size() > 1)
            d = ParseFloat_005979B0(&(*a)[g_b22d2c_005979B0[1]]);
        o->f26c = v - d;
        o->f270 = d + v;
    }
    if (FindSwitch_005979B0(&g_b22d2c_005979B0, a, "turn", 1))
    {
        o->f274 = ParseClamped_005979B0(&(*a)[g_b22d2c_005979B0[0]], 0.0f, 1.0f);
        float t = 0.0f;
        if (g_b22d2c_005979B0.size() > 1)
            t = ParseClamped_005979B0(&(*a)[g_b22d2c_005979B0[1]], 0.0f, 1.0f);
        o->f278 = t;
    }
    if (FindSwitch_005979B0(&g_b22d2c_005979B0, a, "wait", 0))
        o->flags |= 0x1000000;
    if (FindSwitch_005979B0(&g_b22d2c_005979B0, a, "preferSea", 0))
        o->flags |= 0x2000000;
    if (FindSwitch_005979B0(&g_b22d2c_005979B0, a, "preferDir", 0))
    {
        V3f_005979B0 tmp;
        V3f_005979B0 *r = ParseV3_005979B0(&tmp, &(*a)[g_b22d2c_005979B0[0]]);
        o->f27c = r->x;
        o->f280 = r->y;
        o->f284 = r->z;
    }
}
#pragma code_seg()
