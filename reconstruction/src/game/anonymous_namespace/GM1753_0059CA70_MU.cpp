#include <vector>
struct FV_0059CA70 : std::vector<float> { void Resize(unsigned, const float &); void Erase(float *, float *); void clear() { Erase(begin(), end()); } };
struct VU_0059CA70 { unsigned *first, *last; };
struct Src_0059CA70 { char *base; };
struct Obj_0059CA70 { char p0[0xf0]; int flags; char p1[0x178 - 0xf4]; FV_0059CA70 v; };
extern VU_0059CA70 DAT_00b22d2c_0059CA70;
extern char DAT_00a9f548_0059CA70[];
int __cdecl FUN_0067a660_0059CA70(VU_0059CA70 *, Src_0059CA70 *, int);
char __cdecl FUN_0067a7d0_0059CA70(VU_0059CA70 *, Src_0059CA70 *, const char *, int);
float __cdecl FUN_0067bba0_0059CA70(char *);
void __cdecl FUN_00597db0_0059CA70(Src_0059CA70 *, Obj_0059CA70 *);
#pragma code_seg(".text$0059CA70")
void __stdcall FUN_0059ca70_0059CA70(Src_0059CA70 *s, Obj_0059CA70 *o)
{
    if (FUN_0067a7d0_0059CA70(&DAT_00b22d2c_0059CA70, s, DAT_00a9f548_0059CA70, 1))
    {
        o->v.Resize(1, 0.0f);
        char *b = s->base;
        o->v[0] = FUN_0067bba0_0059CA70(b + *DAT_00b22d2c_0059CA70.first * 20);
        o->flags |= 2;
    }
    else if (FUN_0067a660_0059CA70(&DAT_00b22d2c_0059CA70, s, 1))
    {
        FV_0059CA70 *v = &o->v;
        v->Erase(v->begin(), v->end());
        for (unsigned i = 0; i < (unsigned)(DAT_00b22d2c_0059CA70.last - DAT_00b22d2c_0059CA70.first); i++)
        {
            char *b = s->base;
            v->push_back(FUN_0067bba0_0059CA70(b + DAT_00b22d2c_0059CA70.first[i] * 20));
        }
    }
    FUN_00597db0_0059CA70(s, o);
}
#pragma code_seg()
