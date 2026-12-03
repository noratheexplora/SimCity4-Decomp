//@@block 00597CD0
#include <vector>
struct Arg_7CD0_00597CD0 { int d[5]; };
typedef std::vector<Arg_7CD0_00597CD0> Args_7CD0_00597CD0;
extern std::vector<unsigned long> g_idx_7CD0_00597CD0;
void __cdecl FindNonSwitch_7CD0_00597CD0(std::vector<unsigned long> *idx, Args_7CD0_00597CD0 *a, int n);
float __cdecl ParseFloat_7CD0_00597CD0(Arg_7CD0_00597CD0 *a);
bool __cdecl FindSwitch_7CD0_00597CD0(std::vector<unsigned long> *idx, Args_7CD0_00597CD0 *a, const char *name, int n);
struct Eff_7CD0_00597CD0 { char p[0xfc]; float lifeMin, lifeMax; int x104, x108; float preroll; };
struct Cmd_7CD0_00597CD0 { void Parse(Args_7CD0_00597CD0 *a, Eff_7CD0_00597CD0 *e); };
#pragma code_seg(".text$00597CD0")
void Cmd_7CD0_00597CD0::Parse(Args_7CD0_00597CD0 *a, Eff_7CD0_00597CD0 *e)
{
    FindNonSwitch_7CD0_00597CD0(&g_idx_7CD0_00597CD0, a, 1);
    float f3 = 0.0f;
    float f1 = ParseFloat_7CD0_00597CD0(&(*a)[g_idx_7CD0_00597CD0[0]]);
    if (g_idx_7CD0_00597CD0.size() > 1)
    {
        f3 = ParseFloat_7CD0_00597CD0(&(*a)[g_idx_7CD0_00597CD0[1]]);
    }
    e->lifeMin = f1 - f3;
    e->lifeMax = f1 + f3;
    if (FindSwitch_7CD0_00597CD0(&g_idx_7CD0_00597CD0, a, "preroll", 1))
    {
        e->preroll = ParseFloat_7CD0_00597CD0(&(*a)[g_idx_7CD0_00597CD0[0]]);
    }
    else
    {
        e->preroll = f1;
    }
}
#pragma code_seg()
