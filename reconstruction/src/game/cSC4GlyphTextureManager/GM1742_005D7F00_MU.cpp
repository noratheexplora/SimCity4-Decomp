#include <list>
struct Sub981k_005D7F00 { virtual void v0_005D7F00(); virtual void v1_005D7F00(); virtual void v2_005D7F00(); virtual void v3(); virtual void v4(); virtual int Get(); };
struct Tex981k_005D7F00 { virtual void v0_005D7F00(); virtual int AddRef(); unsigned short w, h; int p8[2]; Sub981k_005D7F00 sub; int p14[4]; int m24; };
struct Ent981k_005D7F00 { int **out; Tex981k_005D7F00 *tex; int sz; unsigned char flag; };
char CreateTextureFromText981k_005D7F00(int a, int ***out, int m24, bool x, unsigned char y, int z);
extern int DAT_00b23040_005D7F00;
struct Cache981k_005D7F00 { char p0[0x38]; std::list<Ent981k_005D7F00> l; int p3c; unsigned total; long p44; int count; int Get(Tex981k_005D7F00 *t); };
#pragma code_seg(".text$005D7F00")
int Cache981k_005D7F00::Get(Tex981k_005D7F00 *t)
{
    std::list<Ent981k_005D7F00>::iterator end = l.end();
    for (std::list<Ent981k_005D7F00>::iterator it = l.begin(); it != end; ++it)
    {
        if ((*it).tex == t)
        {
            l.splice(l.end(), l, it);
            (*it).flag = 1;
            return **(*it).out;
        }
    }
    DAT_00b23040_005D7F00++;
    int sz = t->h * t->w * 4;
    Ent981k_005D7F00 e;
    unsigned m = t->m24;
    if (CreateTextureFromText981k_005D7F00(t->sub.Get(), &e.out, m, 0, 0, 0))
    {
        e.tex = t;
        t->AddRef();
        e.sz = sz;
        total += sz;
        e.flag = 1;
        l.push_back(e);
        ++count;
        return **e.out;
    }
    return 0;
}
#pragma code_seg()
