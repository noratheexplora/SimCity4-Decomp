//@@block 007E4300
typedef int G153E_007E4300_007E4300;
struct G153A_007E4300_007E4300 { int base; };
struct G153Vec_007E4300_007E4300 { int *b; int *e; int *c; };
struct G153Pair_007E4300_007E4300 { int a; int b; };
struct G153Elem_007E4300_007E4300 { char pad[0x34]; void F004467a0(G153Pair_007E4300_007E4300 *p); };
struct G153Obj_007E4300_007E4300 {
    char pad[0x90];
    char *f90;
    char pad2[0xa0 - 0x94];
    int *fa0;
};
extern char DAT_00abbdc0_007E4300[];
void __cdecl F0067a660_153_007E4300(G153Vec_007E4300_007E4300 *v, G153A_007E4300_007E4300 *a, int n);
int __cdecl F0067aaf0_153_007E4300(G153E_007E4300_007E4300 *e, char *s, int z);
float __cdecl F0067bba0_153_007E4300(G153E_007E4300_007E4300 *e);
int __cdecl G132R_F9eef04_007E4300();
void __cdecl F0090cf63_153_007E4300(void *p);
#pragma code_seg(".text$007E4300")
void __stdcall DoAtLeast_153_007E4300(G153A_007E4300_007E4300 *a, G153Obj_007E4300_007E4300 *o)
{
    G153Vec_007E4300_007E4300 v;
    v.b = 0;
    v.e = 0;
    v.c = 0;
    F0067a660_153_007E4300(&v, a, 2);
    int c_4 = a->base;
    int r = F0067aaf0_153_007E4300((int *)(c_4 + v.b[0] * 0x14), DAT_00abbdc0_007E4300, 0);
    int c_5 = a->base;
    int f = (int)F0067bba0_153_007E4300((int *)(c_5 + v.b[1] * 0x14));
    G153Pair_007E4300_007E4300 p;
    p.b = f;
    p.a = r;
    ((G153Elem_007E4300_007E4300 *)(o->f90 + o->fa0[-1] * 0x7c + 0x34))->F004467a0(&p);
    if (v.b)
    {
        F0090cf63_153_007E4300(v.b);
    }
}
#pragma code_seg()






