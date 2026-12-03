//@@block 00599B60
#include <vector>
typedef unsigned int uint;
struct FV { float *b, *e, *c; char Erase(float *, float *); void Ins(float *, float *, float *, unsigned, unsigned); };
struct VU { unsigned *first, *last; };
struct Src { char *base; };
struct Obj { char p0[0x160]; float f160; float f164; char p1[0x1b4 - 0x168]; FV v; };
extern VU DAT_00b22d2c;
extern char DAT_00aa0228[], DAT_00aa0220[], DAT_00aa000c[], DAT_00b024f4[];
int __cdecl FUN_0067a660(VU *, Src *, int);
char __cdecl FUN_0067a7d0(VU *, Src *, const char *, int);
float __cdecl FUN_0067bba0(char *);
void __cdecl FUN_0067a250(char *, const char *, double, double, double);
__declspec(noreturn) void __stdcall THROW_8(char *, void *);
#pragma code_seg(".text$00599B60")
void __stdcall FUN_00599b60(Src *s, Obj *o)
{
    char l[28];
    Src * c_71 = s;
    FUN_0067a660(&DAT_00b22d2c, c_71, 1);
    FV *v = &o->v;
    v->Erase(v->b, v->e);
    FV c_27 = o->v;
    unsigned i = 0;
    if (i < (unsigned)(DAT_00b22d2c.last - DAT_00b22d2c.first))
    {
        do
        {
            char * c_49 = *(char * volatile*)&s->base;
            char * c_17 = c_49;
            float x = FUN_0067bba0(c_17 + DAT_00b22d2c.first[i] * 20);
            ((std::vector<float>*)v)->push_back(x);
            i++;
        }
        while (i < (unsigned)(DAT_00b22d2c.last - DAT_00b22d2c.first));
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, s, DAT_00aa0228, 1))
    {
        char * c_4 = s->base;
        char * a_224 = c_4 + DAT_00b22d2c.first[0] * 20;
        float f = FUN_0067bba0(a_224);
        if (f < 0.0f || f > 1.0f)
        {
            FUN_0067a250(l, DAT_00aa000c, 0.0f, 1.0f, (double)f);
            THROW_8(l, DAT_00b024f4);
        }
        o->f160 = f;
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, s, DAT_00aa0220, 1))
    {
        char * c_13 = s->base;
        o->f164 = FUN_0067bba0(c_13 + DAT_00b22d2c.first[0] * 20);
    }
}
#pragma code_seg()







