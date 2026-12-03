//@@block 0059C060
#pragma intrinsic(memcmp)
#include <vector>
#include <string>
struct Tr_0059C060_0059C060_0059C060_0059C060 : std::char_traits<char> {};
typedef std::basic_string<char, Tr_0059C060_0059C060_0059C060_0059C060> Str_0059C060_0059C060_0059C060_0059C060;
struct FV_0059C060_0059C060_0059C060_0059C060 { float *b, *e, *c; char Erase(float *, float *); };
struct VU_0059C060_0059C060_0059C060_0059C060 { unsigned *first, *last; };
struct Arg_0059C060_0059C060_0059C060_0059C060 { void *vp; Str_0059C060_0059C060_0059C060_0059C060 s; unsigned ref; };
struct Src_0059C060_0059C060_0059C060_0059C060 { Arg_0059C060_0059C060_0059C060_0059C060 *base; };
struct Obj_0059C060_0059C060_0059C060_0059C060 { char p0[0x168]; float f168; char p1[0x190 - 0x16c]; FV_0059C060_0059C060_0059C060_0059C060 v; };
extern VU_0059C060_0059C060_0059C060_0059C060 DAT_00b22d2c_0059C060_0059C060_0059C060;
extern char DAT_00aa0228[], DAT_00aa000c[], DAT_00b024f4_0059C060_0059C060_0059C060[];
extern float DAT_00a90bbc_0059C060_0059C060_0059C060;
int __cdecl FUN_0067a660_0059C060_0059C060_0059C060(VU_0059C060_0059C060_0059C060_0059C060 *, Src_0059C060_0059C060_0059C060_0059C060 *, int);
char __cdecl FUN_0067a7d0_0059C060_0059C060_0059C060(VU_0059C060_0059C060_0059C060_0059C060 *, Src_0059C060_0059C060_0059C060_0059C060 *, const char *, int);
float __cdecl FUN_0067bba0_0059C060_0059C060_0059C060(Arg_0059C060_0059C060_0059C060_0059C060 *);
void __cdecl FUN_0067a250_0059C060_0059C060_0059C060(char *, const char *, double, double, double);
__declspec(noreturn) void __stdcall THROW_8_0059C060_0059C060_0059C060(char *, void *);
void __cdecl FUN_009dd0a0_0059C060_0059C060_0059C060(const char *);
__forceinline Str_0059C060_0059C060_0059C060_0059C060 Substr_0059C060_0059C060_0059C060_0059C060(const Str_0059C060_0059C060_0059C060_0059C060 &t, unsigned pos, unsigned n = (unsigned)-1)
{
    if (pos > t.size())
        FUN_009dd0a0_0059C060_0059C060_0059C060("basic_string");
    return Str_0059C060_0059C060_0059C060_0059C060(t.begin() + pos, t.begin() + pos + (std::min)(n, t.size() - pos));
}
void __cdecl FUN_0090cf63_0059C060_0059C060_0059C060(void *);
#pragma code_seg(".text$0059C060")
void __stdcall FUN_0059c060_0059C060_0059C060_0059C060(Src_0059C060_0059C060_0059C060_0059C060 *s, Obj_0059C060_0059C060_0059C060_0059C060 *o)
{
    char l[28];
    FUN_0067a660_0059C060_0059C060_0059C060(&DAT_00b22d2c_0059C060_0059C060_0059C060, s, 1);
    FV_0059C060_0059C060_0059C060_0059C060 *v = &o->v;
    v->Erase(v->b, v->e);
    unsigned i = 0;
    if (i < (unsigned)(DAT_00b22d2c_0059C060_0059C060_0059C060.last - DAT_00b22d2c_0059C060_0059C060_0059C060.first))
    {
        do
        {
            char * c_49 = *(char * volatile*)&s->base;
            char * c_17 = c_49;
            float x = FUN_0067bba0_0059C060_0059C060_0059C060((Arg_0059C060_0059C060_0059C060_0059C060 *)(c_17 + DAT_00b22d2c_0059C060_0059C060_0059C060.first[i] * 20));
            ((std::vector<float>*)v)->push_back(x);
            i++;
        }
        while (i < (unsigned)(DAT_00b22d2c_0059C060_0059C060_0059C060.last - DAT_00b22d2c_0059C060_0059C060_0059C060.first));
    }
    if (FUN_0067a7d0_0059C060_0059C060_0059C060(&DAT_00b22d2c_0059C060_0059C060_0059C060, s, DAT_00aa0228, 1))
    {
        char * c_4 = (char *)s->base;
        char * a_224 = c_4 + DAT_00b22d2c_0059C060_0059C060_0059C060.first[0] * 20;
        float f = FUN_0067bba0_0059C060_0059C060_0059C060((Arg_0059C060_0059C060_0059C060_0059C060 *)a_224);
        if (f < 0.0f || f > 1.0f)
        {
            FUN_0067a250_0059C060_0059C060_0059C060(l, DAT_00aa000c, 0.0f, 1.0f, (double)f);
            THROW_8_0059C060_0059C060_0059C060(l, DAT_00b024f4_0059C060_0059C060_0059C060);
        }
        o->f168 = f;
    }

    if (Substr_0059C060_0059C060_0059C060_0059C060(s->base[0].s, s->base[0].s.size() - 3) == "255")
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









