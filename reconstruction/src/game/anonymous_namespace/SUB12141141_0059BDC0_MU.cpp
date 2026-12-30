// 0059BDC0 cParticleColorCommand::Parse: substr/size called on (*a)[0] itself (the base-adjust lea comes after the pushes; a named reference hoists it), memcmp length re-read as r->e - r->b
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include <string>
#include <vector>
struct G1713V3_0059BDC0 { float x, y, z; };
struct G1713VecV3_0059BDC0 : std::vector<G1713V3_0059BDC0> {
    void Erase_004FB9F0(G1713V3_0059BDC0 *first, G1713V3_0059BDC0 *last);
    void Push_0050DA30(const G1713V3_0059BDC0 &x);
};
struct G1713Raw_0059BDC0 { char *b, *e, *c; };
struct G1713Str_0059BDC0 : std::string { G1713Raw_0059BDC0 *Sub_004980A0(G1713Raw_0059BDC0 *out, int pos, int n); };
struct G1713I_0059BDC0 { virtual void f0_0059BDC0(); };
struct G1713RZ_0059BDC0 : G1713I_0059BDC0, G1713Str_0059BDC0 { int rc; };
struct G1713P_0059BDC0_0059BDC0 {
    char pad[0x16c];
    G1713V3_0059BDC0 col;
    char pad2[0x184 - 0x16c - 12];
    G1713VecV3_0059BDC0 v;
};
extern std::vector<unsigned long> DAT_00b22d2c_0059BDC0;
extern char DAT_00aa0228_0059BDC0[];
void FUN_0067a660_0059BDC0(std::vector<unsigned long>*, std::vector<cRZString>*, int);
char FUN_0067a7d0_0059BDC0(std::vector<unsigned long>*, std::vector<cRZString>*, const char*, int);
G1713V3_0059BDC0* FUN_0067bde0_0059BDC0(G1713V3_0059BDC0 *out, cRZString *s);
G1713V3_0059BDC0* ParseRangedVector3_0059BF10_0059BDC0(G1713V3_0059BDC0 *out, cRZString *s, float lo, float hi);
void RZSTLFree(void *);
extern "C" int memcmp(const void*, const void*, unsigned);
void FUN_0059bff0_0059BDC0(float f, G1713VecV3_0059BDC0 *v);
#pragma code_seg(".text$0059BDC0")
void __stdcall Parse_0059BDC0(std::vector<cRZString> *a, G1713P_0059BDC0_0059BDC0 *b)
{
    FUN_0067a660_0059BDC0(&DAT_00b22d2c_0059BDC0, a, 1);
    G1713VecV3_0059BDC0 *vp = &b->v;
    vp->Erase_004FB9F0(&*vp->begin(), &*vp->end());
    {
    G1713V3_0059BDC0 l;
    for (unsigned i = 0; i < DAT_00b22d2c_0059BDC0.size(); i++)
        vp->Push_0050DA30(*FUN_0067bde0_0059BDC0(&l, &(*a)[DAT_00b22d2c_0059BDC0[i]]));
    }
    {
    G1713V3_0059BDC0 l;
    if (FUN_0067a7d0_0059BDC0(&DAT_00b22d2c_0059BDC0, a, DAT_00aa0228_0059BDC0, 1)) {
        G1713V3_0059BDC0 *p = ParseRangedVector3_0059BF10_0059BDC0(&l, &(*a)[DAT_00b22d2c_0059BDC0[0]], 0.0f, 1.0f);
        b->col.x = p->x; b->col.y = p->y; b->col.z = p->z;
    }
    }
    bool b8;
    {
    G1713Raw_0059BDC0 t;
    G1713Raw_0059BDC0 *r = ((G1713RZ_0059BDC0 &)(*a)[0]).Sub_004980A0(&t, (int)((G1713RZ_0059BDC0 &)(*a)[0]).size() - 3, -1);
    unsigned n = r->e - r->b;
    b8 = n == 3 && memcmp(r->b, "255", r->e - r->b) == 0;
    if (t.b)
        RZSTLFree(t.b);
    }
    if (b8)
        FUN_0059bff0_0059BDC0(0.003921569f, vp);
}
#pragma code_seg()
// submitted: noratheexplora
