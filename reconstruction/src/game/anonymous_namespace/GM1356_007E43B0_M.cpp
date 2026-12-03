//@@block 007E43B0
#include <vector>
struct A_007E43B0 { int base; };
struct Vec_007E43B0 { int *b; int *e; int *c; };
struct Pr_007E43B0 { int a; int b; };
struct Elem_007E43B0 { char pad[0x40]; std::vector<Pr_007E43B0> v; };
struct Obj_007E43B0 {
    char pad[0x90];
    char *f90;
    char pad2[0xa0 - 0x94];
    int *fa0;
};
extern char DAT_00abbdc0_007E43B0[];
void __cdecl F0067a660_007E43B0(Vec_007E43B0 *v, A_007E43B0 *a, int n);
int __cdecl F0067aaf0_007E43B0(int *e, char *s, int z);
float __cdecl F0067bba0_007E43B0(int *e);
void __cdecl F0090cf63_007E43B0(void *p);
#pragma code_seg(".text$007E43B0")
void __stdcall DoCpu_007E43B0(A_007E43B0 *a, Obj_007E43B0 *o)
{
    Vec_007E43B0 v;
    v.b = 0;
    v.e = 0;
    v.c = 0;
    F0067a660_007E43B0(&v, a, 2);
    int c_4 = a->base;
    int r = F0067aaf0_007E43B0((int *)(c_4 + v.b[0] * 0x14), DAT_00abbdc0_007E43B0, 0);
    Pr_007E43B0 p;
    p.a = r;
    int c_5 = a->base;
    int f = (int)F0067bba0_007E43B0((int *)(c_5 + v.b[1] * 0x14));
    p.b = f;
    ((Elem_007E43B0 *)(o->f90 + o->fa0[-1] * 0x7c))->v.push_back(p);
    if (v.b)
    {
        F0090cf63_007E43B0(v.b);
    }
}
#pragma code_seg()

