//@@block 006C0080
#include <map>
#include <vector>
#include <list>
struct G696St_006C0080 {
    virtual void v0_006C0080(); virtual void v1_006C0080(); virtual void v2_006C0080(); virtual void v3(); virtual void v4();
    virtual void f14(unsigned char); virtual void v6_006C0080(); virtual void f1c(unsigned short);
    virtual void v8_006C0080(); virtual void f24(int); virtual void v10_006C0080(); virtual void v11_006C0080(); virtual void f30(int);
    virtual void v13_006C0080(); virtual void v14_006C0080(); virtual void v15_006C0080(); virtual void v16_006C0080(); virtual void v17_006C0080();
    virtual char f48();
};
char __cdecl FUN_005d99a0_006C0080(G696St_006C0080 *, int);
struct G696C_006C0080 { virtual void v0_006C0080(); virtual void v1_006C0080(); virtual void v2_006C0080(); virtual int fc(); };
typedef std::map<int, unsigned short> G696M_006C0080;
struct G696Trip_006C0080 { char FUN_0070e0b0(G696St_006C0080 *); char pad[0x10]; };
struct G696PH_006C0080 { char FUN_005fd990(G696St_006C0080 *); char a[0x18]; };
struct G696Lot_006C0080 {
    char p0[4]; G696PH_006C0080 m4;
    unsigned char m1c, m1d, m1e, m1f; int m20, m24, m28; char p2c[4]; G696C_006C0080 *m30; int m34, m38; char p3c[0xc];
    int m48, m4c; std::vector<G696M_006C0080> m50; G696M_006C0080 m5c;
    int m68, m6c, m70; char p74;
    unsigned char m75, m76, m77, m78, m79, m7a, m7b, m7c, m7d, m7e, m7f;
    std::list<G696Trip_006C0080> m80; unsigned char m84;
    char FUN_006C0080(G696St_006C0080 *s);
};
#pragma code_seg(".text$006C0080")
char G696Lot_006C0080::FUN_006C0080(G696St_006C0080 *s)
{
    s->f1c(8);
    G696C_006C0080 *c = m30;
    s->f24(c ? c->fc() : 0);
    s->f14(m75);
    s->f14(m1c);
    s->f14(m1d);
    s->f14(m1e);
    s->f14(m1f);
    s->f14(m76);
    s->f14(m77);
    s->f30(m20);
    s->f30(m28);
    s->f30(m24);
    s->f14(m78);
    s->f14(m79);
    s->f14(m7a);
    s->f14(m7b);
    s->f14(m7c);
    s->f14(m7d);
    s->f14(m7e);
    s->f24(m34);
    s->f24(m38);
    s->f14(m7f);
    FUN_005d99a0_006C0080(s, m48);
    FUN_005d99a0_006C0080(s, m4c);
    s->f14((unsigned char)m50.size());
    for (std::vector<G696M_006C0080>::iterator e = m50.begin(); e != m50.end(); ++e)
    {
        s->f14((unsigned char)(*e).size());
        for (G696M_006C0080::iterator n = (*e).begin(); n != (*e).end(); ++n)
        {
            int k = (*n).first;
            unsigned short w = (*n).second;
            s->f24(k);
            s->f1c(w);
        }
    }
    s->f14((unsigned char)m5c.size());
    for (G696M_006C0080::iterator n = m5c.begin(); n != m5c.end(); ++n)
    {
        int k = (*n).first;
        unsigned short w = (*n).second;
        s->f24(k);
        s->f1c(w);
    }
    s->f30(m68);
    s->f30(m6c);
    s->f30(m70);
    m4.FUN_005fd990(s);
    s->f24(m80.size());
    for (std::list<G696Trip_006C0080>::iterator q = m80.begin(), qe = m80.end(); q != qe; ++q)
    {
        if (!(*q).FUN_0070e0b0(s))
            return 0;
    }
    s->f14(m84);
    return s->f48() == 0;
}
#pragma code_seg()
// submitted: wave27-c; model claude-opus-5-5
