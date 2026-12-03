//@@block 0059CE40
#pragma intrinsic(memcmp)
#include <vector>
#include <string>
struct Tr_0059CE40_0059CE40_0059CE40_0059CE40 : std::char_traits<char> {};
typedef std::basic_string<char, Tr_0059CE40_0059CE40_0059CE40_0059CE40> Str_0059CE40_0059CE40_0059CE40_0059CE40;
struct FV_0059CE40_0059CE40_0059CE40_0059CE40 { float *b, *e, *c; char Erase(float *, float *); };
struct VU_0059CE40_0059CE40_0059CE40_0059CE40 { unsigned *first, *last; };
struct Arg_0059CE40_0059CE40_0059CE40_0059CE40 { void *vp; Str_0059CE40_0059CE40_0059CE40_0059CE40 s; unsigned ref; };
struct Src_0059CE40_0059CE40_0059CE40_0059CE40 { Arg_0059CE40_0059CE40_0059CE40_0059CE40 *base; };
struct Obj_0059CE40_0059CE40_0059CE40_0059CE40 { char p0[0x388]; FV_0059CE40_0059CE40_0059CE40_0059CE40 v; char p1[0x3ac - 0x394]; float f3ac; };
extern VU_0059CE40_0059CE40_0059CE40_0059CE40 DAT_00b22d2c_0059CE40_0059CE40_0059CE40;
extern char DAT_00aa0228[], DAT_00aa000c[], DAT_00b024f4_0059CE40_0059CE40_0059CE40[];
int __cdecl FUN_0067a660_0059CE40_0059CE40_0059CE40(VU_0059CE40_0059CE40_0059CE40_0059CE40 *, Src_0059CE40_0059CE40_0059CE40_0059CE40 *, int);
char __cdecl FUN_0067a7d0_0059CE40_0059CE40_0059CE40(VU_0059CE40_0059CE40_0059CE40_0059CE40 *, Src_0059CE40_0059CE40_0059CE40_0059CE40 *, const char *, int);
float __cdecl FUN_0067bba0_0059CE40_0059CE40_0059CE40(Arg_0059CE40_0059CE40_0059CE40_0059CE40 *);
void __cdecl FUN_0067a250_0059CE40_0059CE40_0059CE40(char *, const char *, double, double, double);
__declspec(noreturn) void __stdcall THROW_8_0059CE40_0059CE40_0059CE40(char *, void *);
void __cdecl FUN_009dd0a0_0059CE40_0059CE40_0059CE40(const char *);
__forceinline Str_0059CE40_0059CE40_0059CE40_0059CE40 Substr_0059CE40_0059CE40_0059CE40_0059CE40(const Str_0059CE40_0059CE40_0059CE40_0059CE40 &t, unsigned pos, unsigned n = (unsigned)-1)
{
    if (pos > t.size())
        FUN_009dd0a0_0059CE40_0059CE40_0059CE40("basic_string");
    return Str_0059CE40_0059CE40_0059CE40_0059CE40(t.begin() + pos, t.begin() + pos + (std::min)(n, t.size() - pos));
}
void __cdecl FUN_0090cf63_0059CE40_0059CE40_0059CE40(void *);
#pragma code_seg(".text$0059CE40")
void __stdcall FUN_0059ce40_0059CE40_0059CE40_0059CE40(Src_0059CE40_0059CE40_0059CE40_0059CE40 *s, Obj_0059CE40_0059CE40_0059CE40_0059CE40 *o)
{
    char l[28];
    FUN_0067a660_0059CE40_0059CE40_0059CE40(&DAT_00b22d2c_0059CE40_0059CE40_0059CE40, s, 1);
    FV_0059CE40_0059CE40_0059CE40_0059CE40 *v = &o->v;
    v->Erase(v->b, v->e);
    unsigned i = 0;
    if (i < (unsigned)(DAT_00b22d2c_0059CE40_0059CE40_0059CE40.last - DAT_00b22d2c_0059CE40_0059CE40_0059CE40.first))
    {
        do
        {
            char * c_49 = *(char * volatile*)&s->base;
            char * c_17 = c_49;
            float x = FUN_0067bba0_0059CE40_0059CE40_0059CE40((Arg_0059CE40_0059CE40_0059CE40_0059CE40 *)(c_17 + DAT_00b22d2c_0059CE40_0059CE40_0059CE40.first[i] * 20));
            ((std::vector<float>*)v)->push_back(x);
            i++;
        }
        while (i < (unsigned)(DAT_00b22d2c_0059CE40_0059CE40_0059CE40.last - DAT_00b22d2c_0059CE40_0059CE40_0059CE40.first));
    }
    if (FUN_0067a7d0_0059CE40_0059CE40_0059CE40(&DAT_00b22d2c_0059CE40_0059CE40_0059CE40, s, DAT_00aa0228, 1))
    {
        char * c_4 = (char *)s->base;
        char * a_224 = c_4 + DAT_00b22d2c_0059CE40_0059CE40_0059CE40.first[0] * 20;
        float f = FUN_0067bba0_0059CE40_0059CE40_0059CE40((Arg_0059CE40_0059CE40_0059CE40_0059CE40 *)a_224);
        if (f < 0.0f || f > 1.0f)
        {
            FUN_0067a250_0059CE40_0059CE40_0059CE40(l, DAT_00aa000c, 0.0f, 1.0f, (double)f);
            THROW_8_0059CE40_0059CE40_0059CE40(l, DAT_00b024f4_0059CE40_0059CE40_0059CE40);
        }
        o->f3ac = f;
    }
    if (Substr_0059CE40_0059CE40_0059CE40_0059CE40(s->base[0].s, s->base[0].s.size() - 3) == "255")
    {
        unsigned k = 0;
        if (k < (unsigned)(v->e - v->b))
        {
            do
            {
                v->b[k] = v->b[k] * (1.0f / 255.0f);
                ++k;
            }
            while (k < (unsigned)(v->e - v->b));
        }
    }
}
#pragma code_seg()











