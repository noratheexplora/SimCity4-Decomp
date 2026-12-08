#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#include <set>
#include <list>
struct Occ { V1 virtual void AddRef(); virtual void Release(); };
struct ORef {
    Occ* p;
    ORef(Occ* o) : p(o) { if (p) p->AddRef(); }
    ORef(const ORef& o) : p(o.p) { if (p) p->AddRef(); }
    ~ORef() { if (p) p->Release(); }
};
struct Rect { int x0, y0, x1, y1; };
typedef std::set<Occ*> OSet;
typedef std::list<ORef> OList;
struct Lot { char p0[0x10]; int cls; char p1[4]; OSet occs; int v24; char p3[0x38 - 0x28]; int x0, y0, x1, y1;
  int W() const { return x1 - x0 + 1; } int H() const { return y1 - y0 + 1; } };
struct Odd { V4 V1 V1 V1 virtual int Get(); };
struct Oe { V4 V1 V1 V1 virtual void GetTwo(int*, int*); };
struct Sim { V4 V1 V1 V1 virtual void Notify(int, OList*, int, int, int, int, int, int); };
struct Tr { V16 V1 V1 V1 V1 V1 V1 virtual void Make(int, int, int, int, int, void**, int, int, int); V1 virtual void Add(Occ*); };
struct Vw { V64 V4 virtual void Dirty(int, int, Rect*, int); };
extern Sim* DAT_00b43d00;
extern Vw* DAT_00b43cf4;
struct C {
    char p0[0x2c]; Tr* f2c; char p30[0x80 - 0x30]; Odd* f80; char p84[0xc0 - 0x84]; int fc0;
    char pc4[0xf0 - 0xc4]; Oe* ff0; char pf4[0x10c - 0xf4]; OSet s10c;
    short f(Lot* lot, void** out);
};
#pragma code_seg(".text$007068E0")
short C::f(Lot* lot, void** out)
{
    OSet::iterator it;
    for (it = lot->occs.begin(); it != lot->occs.end(); ++it)
    {
        Occ* o = *it;
        o->AddRef();
        OSet::iterator f = s10c.find(o);
        if (f != s10c.end())
            s10c.erase(f);
        {
            OList l;
            l.push_back(ORef(o));
            DAT_00b43d00->Notify(1, &l, 0, 0x800, 0, 0, 0, 0);
            f2c->Add(o);
            o->Release();
        }
    }
    fc0 -= lot->v24;
    *out = 0;
    int cls = lot->cls;
    int g = f80->Get();
    if (g >= 5 && g <= 8)
    {
        int a, b;
        ff0->GetTwo(&a, &b);
        if (a == b)
            cls = -1;
    }
    f2c->Make(lot->x0, lot->y0, lot->x1 - lot->x0 + 1, lot->y1 - lot->y0 + 1, cls, out, 0, 0, 0);
    if (DAT_00b43cf4)
    {
        Rect r;
        r.x0 = lot->x0;
        r.y0 = lot->y0;
        r.x1 = lot->x1;
        r.y1 = lot->y1;
        DAT_00b43cf4->Dirty(0, 0, &r, 0);
    }
    return *out != 0;
}
#pragma code_seg()
// submitted: e1-a; model claude-opus-5-5
// improves: 007068E0
