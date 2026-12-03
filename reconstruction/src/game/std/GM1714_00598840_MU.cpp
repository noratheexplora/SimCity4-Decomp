#include <vector>
struct Arg_8840_00598840_00598840 { int d[5]; };
typedef std::vector<Arg_8840_00598840_00598840> Args_8840_00598840_00598840;
extern char DAT_00aa014c_00598840[];
extern std::vector<unsigned long> g_idx_8840_00598840_00598840;
void __cdecl FindNonSwitch_8840_00598840_00598840(std::vector<unsigned long> *idx, Args_8840_00598840_00598840 *a, int n);
float __cdecl ParseFloat_8840_00598840_00598840(Arg_8840_00598840_00598840 *a);
bool __cdecl FindSwitch_8840_00598840_00598840(std::vector<unsigned long> *idx, Args_8840_00598840_00598840 *a, const char *name, int n);
struct Eff_8840_00598840_00598840 { char p[0x3d8]; float lifeMax, lifeMin; char q[0x42c-0x3e0]; float f42c; };
#pragma code_seg(".text$00598840")
void __stdcall Parse_8840_00598840_00598840(Args_8840_00598840_00598840 *a, Eff_8840_00598840_00598840 *e)
{
    FindNonSwitch_8840_00598840_00598840(&g_idx_8840_00598840_00598840, a, 1);
    e->f42c = ParseFloat_8840_00598840_00598840(&(*a)[g_idx_8840_00598840_00598840[0]]);
    if (FindSwitch_8840_00598840_00598840(&g_idx_8840_00598840_00598840, a, DAT_00aa014c_00598840, 1))
        e->lifeMin = ParseFloat_8840_00598840_00598840(&(*a)[g_idx_8840_00598840_00598840[0]]);
    if (e->lifeMin > e->lifeMax)
        e->lifeMin = e->lifeMax;
}
#pragma code_seg()
