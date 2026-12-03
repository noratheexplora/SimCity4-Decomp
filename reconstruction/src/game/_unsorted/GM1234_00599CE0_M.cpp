//@@block 00599CE0
#include <vector>
struct FV { float *b, *e, *c; void Erase(float *, float *); void Ins(float *, const float *, const float *, unsigned, unsigned);
  void push_back(const float &x) { if (e != c) { if (e) { *e = x; } e++; } else { Ins(e, &x, &x, 1, 1); } } };
struct VU { unsigned *first, *last; };
struct Src { char *base; };
struct Obj { char p0[0x360]; int flags; char p1[0x37c - 0x364]; FV v; char p2[0x3b0 - 0x388]; float f3b0; };
extern VU DAT_00b22d2c;
extern char DAT_00aa0228[], DAT_00aa0230[], DAT_00aa000c[], DAT_00b024f4[];
int __cdecl FUN_0067a660(VU *, Src *, int);
char __cdecl FUN_0067a7d0(VU *, Src *, const char *, int);
float __cdecl FUN_0067bba0(char *);
void __cdecl FUN_0067a250(char *, const char *, double, double, double);
__declspec(noreturn) void __stdcall THROW_8(char *, void *);
#pragma code_seg(".text$00599CE0")
void __stdcall FUN_00599ce0(Src *s, Obj *o)
{
    char l[28];
    float f;
    FUN_0067a660(&DAT_00b22d2c, s, 1);
    FV *v = &o->v;
    v->Erase(v->b, v->e);
    {
        unsigned i = 0;
        while (i < (unsigned)(DAT_00b22d2c.last - DAT_00b22d2c.first))
        {
            char * c_6 = s->base;
            float x = FUN_0067bba0(c_6 + DAT_00b22d2c.first[i] * 20);
            ((std::vector<float> *)v)->push_back(x);
            i++;
        }
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, s, DAT_00aa0228, 1))
    {
        char * a_27 = s->base + DAT_00b22d2c.first[0] * 20;
        f = FUN_0067bba0(a_27);
        if (f < 0.0f || f > 1.0f)
        {
            goto bad;
        }
        o->f3b0 = f;
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, s, DAT_00aa0230, 0))
    {
        o->flags |= 0x10;
    }
    return;
    bad:
    FUN_0067a250(l, DAT_00aa000c, 0.0, 1.0f, (double)f);
    THROW_8(l, DAT_00b024f4);
}
#pragma code_seg()







