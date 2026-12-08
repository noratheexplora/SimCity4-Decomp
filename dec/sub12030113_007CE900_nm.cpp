#include <vector>
struct Pair { int i; int v; };
struct D { int d[5]; };
struct Ent { unsigned i; D d; };
struct Rec {
    char p0[0x14]; unsigned m14; unsigned m18;
    std::vector<Ent> v1c; std::vector<Ent> v28; std::vector<Pair> v34; std::vector<Pair> v40;
};
char __cdecl FUN_00918ee2(void *, void *, int);
struct Item { char b[0x14]; };
struct Tgt { char p[0x24]; unsigned m24; Item *a28; char p2[8]; float *f34; bool Run(Rec *o); };
#pragma code_seg(".text$007CE900")
bool Tgt::Run(Rec *o)
{
    unsigned i;
    if ((o->m18 & m24) != o->m14)
        return false;
    for (i = 0; i < o->v34.size(); i++)
    {
        const Pair &p = o->v34[i];
        if ((float)p.v > f34[p.i])
            return false;
    }
    for (i = 0; i < o->v40.size(); i++)
    {
        const Pair &q = o->v40[i];
        if ((float)q.v < f34[q.i])
            return false;
    }
    for (i = 0; i < o->v1c.size(); i++)
    {
        D *d = &o->v1c[i].d;
        Item *t = a28;
        if (!FUN_00918ee2(&t[o->v1c[i].i], d, 0))
            return false;
    }
    for (i = 0; i < o->v28.size(); i++)
    {
        D *d = &o->v28[i].d;
        Item *t = a28;
        if (FUN_00918ee2(&t[o->v28[i].i], d, 0))
            return false;
    }
    return true;
}
#pragma code_seg()
// submitted: wave12-b; model claude-opus-5-5
// improves: 007CE900
