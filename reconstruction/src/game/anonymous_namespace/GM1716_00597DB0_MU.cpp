#include <vector>
struct Arg_00597DB0_00597DB0 { int d[5]; };
typedef std::vector<Arg_00597DB0_00597DB0> Args_00597DB0_00597DB0;
extern std::vector<unsigned long> g_idx_7CD0_00597CD0_00597DB0;
float __cdecl G_67bba0_00597DB0_00597DB0(Arg_00597DB0_00597DB0 *);
int __cdecl G_67bc70_00597DB0_00597DB0(Arg_00597DB0_00597DB0 *);
bool __cdecl G_67a7d0_00597DB0_00597DB0(std::vector<unsigned long> *, Args_00597DB0_00597DB0 *, const char *, int);
struct Pt_00597DB0_00597DB0 { int a, b; };
Pt_00597DB0_00597DB0 *__cdecl G_5965b0_00597DB0_00597DB0(void *, Args_00597DB0_00597DB0 *, std::vector<unsigned long> *);
extern char DAT_00aa0084[], DAT_00aa007c[], DAT_00aa0074[], DAT_00aa006c[], DAT_00aa0060[], DAT_00aa0054[], DAT_00a9628c[], DAT_00a80a20[], DAT_00aa0048_00597DB0[];
struct Eff_00597DB0_00597DB0 { char p0[0xf0]; unsigned flags; char p1[0x104 - 0xf4]; float f104; int f108; char p2[0x110 - 0x10c]; int f110, f114, f118, f11c; };
#pragma code_seg(".text$00597DB0")
void __cdecl F_00597DB0_00597DB0(Args_00597DB0_00597DB0 *a, Eff_00597DB0_00597DB0 *e)
{
    char tmp[8];
    if (G_67a7d0_00597DB0_00597DB0(&g_idx_7CD0_00597CD0_00597DB0, a, DAT_00aa0084, 1)) {
        e->f104 = G_67bba0_00597DB0_00597DB0(&(*a)[g_idx_7CD0_00597CD0_00597DB0[0]]);
        if (g_idx_7CD0_00597CD0_00597DB0.size() > 1)
            e->f108 = G_67bc70_00597DB0_00597DB0(&(*a)[g_idx_7CD0_00597CD0_00597DB0[1]]);
    }
    if (G_67a7d0_00597DB0_00597DB0(&g_idx_7CD0_00597CD0_00597DB0, a, DAT_00aa007c, 0)) {
        if (g_idx_7CD0_00597CD0_00597DB0.size() > 0)
            e->f104 = G_67bba0_00597DB0_00597DB0(&(*a)[g_idx_7CD0_00597CD0_00597DB0[0]]);
        else
            e->f104 = 0.001f;
        e->f108 = 1;
    }
    if (G_67a7d0_00597DB0_00597DB0(&g_idx_7CD0_00597CD0_00597DB0, a, DAT_00aa0074, 0)) e->flags |= 8;
    if (G_67a7d0_00597DB0_00597DB0(&g_idx_7CD0_00597CD0_00597DB0, a, DAT_00aa006c, 0)) e->flags |= 0x80000;
    if (G_67a7d0_00597DB0_00597DB0(&g_idx_7CD0_00597CD0_00597DB0, a, DAT_00aa0060, 0)) e->flags |= 0x100000;
    if (G_67a7d0_00597DB0_00597DB0(&g_idx_7CD0_00597CD0_00597DB0, a, DAT_00aa0054, 0)) e->flags |= 0x200000;
    if (G_67a7d0_00597DB0_00597DB0(&g_idx_7CD0_00597CD0_00597DB0, a, DAT_00a9628c, 1)) {
        Pt_00597DB0_00597DB0 *p = G_5965b0_00597DB0_00597DB0(tmp, a, &g_idx_7CD0_00597CD0_00597DB0);
        e->f110 = p->a;
        e->f114 = p->b;
    }
    if (G_67a7d0_00597DB0_00597DB0(&g_idx_7CD0_00597CD0_00597DB0, a, DAT_00a80a20, 1) || G_67a7d0_00597DB0_00597DB0(&g_idx_7CD0_00597CD0_00597DB0, a, DAT_00aa0048_00597DB0, 1)) {
        Pt_00597DB0_00597DB0 *p = G_5965b0_00597DB0_00597DB0(tmp, a, &g_idx_7CD0_00597CD0_00597DB0);
        e->f118 = p->a;
        e->f11c = p->b;
    }
}
#pragma code_seg()
