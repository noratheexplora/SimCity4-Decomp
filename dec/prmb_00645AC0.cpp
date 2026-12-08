//@@block 00645AC0
#include <vector>
#include <algorithm>
#define P1(a) virtual void a();
#define P4(a) P1(a##0) P1(a##1) P1(a##2) P1(a##3)
#define P8(a) P4(a##0) P4(a##1)
struct Pt645 {
    unsigned int x, z;
    bool operator==(const Pt645& o) const { return x == o.x && z == o.z; }
};
struct T645 {
    P8(a) P8(b) P1(c0) P1(c1)
    virtual void Range(Pt645*, Pt645*, bool, int);
    P1(d0) P1(d1) P1(d2) P1(d3) P1(d4)
    virtual void Cells(std::vector<Pt645>*);
};
struct C645 {
    char p0[0x14]; T645* m14; char p18[0x2b - 0x18]; bool m2b; char p2c[0x80 - 0x2c]; int m80;
    bool Has(Pt645* p, Pt645* a, Pt645* b);
};
#pragma code_seg(".text$00645AC0")
bool C645::Has(Pt645* p, Pt645* a, Pt645* b)
{
    Pt645 lo = *a, hi = *a;
    if (b->x < lo.x)
    {
        lo.x = b->x;
    }
    if (hi.x < b->x)
    {
        hi.x = b->x;
    }
    if (p->x >= lo.x && p->z >= lo.z && p->x <= hi.x && p->z <= hi.z)
    {
        Pt645 pb = *b;
        {
            Pt645 pa = *a;
            m14->Range(&pa, &pb, m2b, m80);
        }
        std::vector<Pt645> v;
        m14->Cells(&v);
        if (v.end() != std::find(v.begin(), v.end(), *p))
        {
            return true;
        }
    }
    if (b->z < lo.z)
    {
        lo.z = b->z;
    }
    if (b->z > hi.z)
    {
        hi.z = b->z;
    }
    return false;
}
#pragma code_seg()
