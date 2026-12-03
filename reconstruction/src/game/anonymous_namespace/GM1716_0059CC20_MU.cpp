#include <vector>
struct Arg_0059CC20_0059CC20 { int d[5]; };
typedef std::vector<Arg_0059CC20_0059CC20> Args_0059CC20_0059CC20;
extern std::vector<unsigned long> g_idx_7CD0_00597CD0_0059CC20;
float __cdecl G_67bba0_0059CC20_0059CC20(Arg_0059CC20_0059CC20 *);
void __cdecl G_67a660_0059CC20_0059CC20(std::vector<unsigned long> *, Args_0059CC20_0059CC20 *, int);
bool __cdecl G_67a7d0_0059CC20_0059CC20(std::vector<unsigned long> *, Args_0059CC20_0059CC20 *, const char *, int);
struct Pt_0059CC20_0059CC20 { int a, b; };
Pt_0059CC20_0059CC20 *__cdecl G_5965b0_0059CC20_0059CC20(void *, Args_0059CC20_0059CC20 *, std::vector<unsigned long> *);
extern char DAT_00a9628c_0059CC20[];
struct VF_0059CC20_0059CC20 : std::vector<float> { void Resize_00464130(unsigned n, const float &x); };
struct Eff_0059CC20_0059CC20 { char p0[0xf0]; unsigned flags; char p1[0x110 - 0xf4]; int f110, f114; char p2[0x178 - 0x118]; VF_0059CC20_0059CC20 v; };
struct Cmd_0059CC20_0059CC20 { void Parse(Args_0059CC20_0059CC20 *a, Eff_0059CC20_0059CC20 *e); };
#pragma code_seg(".text$0059CC20")
void Cmd_0059CC20_0059CC20::Parse(Args_0059CC20_0059CC20 *a, Eff_0059CC20_0059CC20 *e)
{
    G_67a660_0059CC20_0059CC20(&g_idx_7CD0_00597CD0_0059CC20, a, 1);
    float z = 0;
    e->v.Resize_00464130(1, z);
    e->v[0] = G_67bba0_0059CC20_0059CC20(&(*a)[g_idx_7CD0_00597CD0_0059CC20[0]]);
    e->flags |= 4;
    if (G_67a7d0_0059CC20_0059CC20(&g_idx_7CD0_00597CD0_0059CC20, a, DAT_00a9628c_0059CC20, 1)) {
        char tmp[8];
        Pt_0059CC20_0059CC20 *p = G_5965b0_0059CC20_0059CC20(tmp, a, &g_idx_7CD0_00597CD0_0059CC20);
        e->f110 = p->a;
        e->f114 = p->b;
    }
}
#pragma code_seg()
