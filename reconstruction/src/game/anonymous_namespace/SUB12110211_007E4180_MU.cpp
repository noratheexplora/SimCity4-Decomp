//@@block 007E4180
#include <vector>
struct A_007E4180_007E4180 { int base; };
struct Vec_007E4180_007E4180 { int *b; int *e; int *c; };
struct Pr_007E4180_007E4180 { int a; int b; };
struct Elem_007E4180_007E4180 { char pad[0x70]; std::vector<Pr_007E4180_007E4180> v; };
struct Obj_007E4180_007E4180 {
    char pad[0x90];
    char *f90;
    char pad2[0xa0 - 0x94];
    int *fa0;
};
extern char DAT_00abbdc0_007E4180_007E4180[];
void __cdecl F0067a660_007E4180_007E4180(Vec_007E4180_007E4180 *v, A_007E4180_007E4180 *a, int n);
int __cdecl F0067bc70_007E4180_007E4180(int *e);
void __cdecl F0090cf63_007E4180_007E4180(void *p);
#pragma code_seg(".text$007E4180")
void __stdcall DoCpu_007E4180_007E4180(A_007E4180_007E4180 *a, Obj_007E4180_007E4180 *o)
{
    Vec_007E4180_007E4180 v;
    v.b = 0;
    v.e = 0;
    v.c = 0;
    F0067a660_007E4180_007E4180(&v, a, 2);
    int c_4 = a->base;
    int r = F0067bc70_007E4180_007E4180((int *)(c_4 + v.b[0] * 0x14));
    Pr_007E4180_007E4180 p;
    p.a = r;
    int c_5 = a->base;
    int f = F0067bc70_007E4180_007E4180((int *)(c_5 + v.b[1] * 0x14));
    p.b = f;
    ((Elem_007E4180_007E4180 *)(o->f90 + o->fa0[-1] * 0x7c))->v.push_back(p);
    if (v.b)
    {
        F0090cf63_007E4180_007E4180(v.b);
    }
}
#pragma code_seg()

// submitted: c3-a; model opus
