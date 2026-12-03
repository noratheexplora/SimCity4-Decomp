//@@block 00599F10
#include <vector>
struct FV { float *b, *e, *c; void Erase(float *, float *); void Ins(float *, float *, float *, unsigned, unsigned); };
struct VU { unsigned *first, *last; };
struct Src { char *base; };
struct Obj { char p0[0x370]; FV v; char p1[0x3b4 - 0x37c]; float f3b4; };
extern VU DAT_00b22d2c;
extern char DAT_00aa0228[], DAT_00aa000c[], DAT_00b024f4[];
int __cdecl FUN_0067a660(VU *, Src *, int);
char __cdecl FUN_0067a7d0(VU *, Src *, const char *, int);
float __cdecl FUN_0067bba0(char *);
void __cdecl FUN_0067a250(char *, const char *, double, double, double);
__declspec(noreturn) void __stdcall THROW_8(char *, void *);
#pragma code_seg(".text$00599F10")
void __stdcall FUN_00599f10(Src *s, Obj *o)
{
    char l[28];
    FUN_0067a660(&DAT_00b22d2c, s, 1);
    FV *v = &o->v;
    v->Erase(v->b, v->e);
    for (unsigned i = 0; i < (unsigned)(DAT_00b22d2c.last - DAT_00b22d2c.first); i++)
    {
        char * c_2 = s->base;
        float x = FUN_0067bba0(c_2 + DAT_00b22d2c.first[i] * 20);
        ((std::vector<float> *)v)->push_back(x);
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, s, DAT_00aa0228, 1))
    {
        char * a_23 = s->base + DAT_00b22d2c.first[0] * 20;
        float f = FUN_0067bba0(a_23);
        if (f < 0.0f || f > 1.0f)
        {
            FUN_0067a250(l, DAT_00aa000c, 0.0, 1.0, (double)f);
            THROW_8(l, DAT_00b024f4);
        }
        else
        {
            o->f3b4 = f;
        }
    }
}
#pragma code_seg()











