#include <vector>
struct Arg_005985C0_005985C0 { int d[5]; };
typedef std::vector<Arg_005985C0_005985C0> Args_005985C0_005985C0;
extern std::vector<unsigned long> g_idx_7CD0_00597CD0_005985C0;
float __cdecl G_67bba0_005985C0_005985C0(Arg_005985C0_005985C0 *);
void __cdecl G_67a660_005985C0_005985C0(std::vector<unsigned long> *, Args_005985C0_005985C0 *, int);
bool __cdecl G_67a7d0_005985C0_005985C0(std::vector<unsigned long> *, Args_005985C0_005985C0 *, const char *, int);
extern char DAT_00aa0084_005985C0[];
struct Eff_005985C0_005985C0 { char p0[0x360]; unsigned flags; char p1[5]; char mode; char p2[2]; float f36c; };
struct Cmd_005985C0_005985C0 { void Parse(Args_005985C0_005985C0 *a, Eff_005985C0_005985C0 *e); };
#pragma code_seg(".text$005985C0")
void Cmd_005985C0_005985C0::Parse(Args_005985C0_005985C0 *a, Eff_005985C0_005985C0 *e)
{
    G_67a660_005985C0_005985C0(&g_idx_7CD0_00597CD0_005985C0, a, 0);
    if (g_idx_7CD0_00597CD0_005985C0.size() > 0)
        e->f36c = G_67bba0_005985C0_005985C0(&(*a)[g_idx_7CD0_00597CD0_005985C0[0]]);
    if (G_67a7d0_005985C0_005985C0(&g_idx_7CD0_00597CD0_005985C0, a, "static", 0)) {
        e->flags |= 0x40;
        e->mode = 1;
    }
    if (G_67a7d0_005985C0_005985C0(&g_idx_7CD0_00597CD0_005985C0, a, DAT_00aa0084_005985C0, 0)) e->mode = 1;
    if (G_67a7d0_005985C0_005985C0(&g_idx_7CD0_00597CD0_005985C0, a, "single", 0)) e->mode = 2;
    if (G_67a7d0_005985C0_005985C0(&g_idx_7CD0_00597CD0_005985C0, a, "sustain", 0)) e->mode = 3;
}
#pragma code_seg()
