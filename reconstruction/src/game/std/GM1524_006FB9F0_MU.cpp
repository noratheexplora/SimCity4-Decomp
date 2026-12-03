//@@block 006FB9F0
#include <list>
struct RC5F44_006FB9F0 { int d[4]; RC5F44_006FB9F0(const RC5F44_006FB9F0 &o); };
struct OrdE6FB_006FB9F0 { int v; };
inline bool operator==(const OrdE6FB_006FB9F0 &a, const OrdE6FB_006FB9F0 &b) { return a.v == b.v; }
inline bool operator<(const OrdE6FB_006FB9F0 &a, const OrdE6FB_006FB9F0 &b) { return a.v < b.v; }
template class std::list<OrdE6FB_006FB9F0>;
struct tOrdEff6FB_006FB9F0 {
    int a; RC5F44_006FB9F0 r1; int b; int c; RC5F44_006FB9F0 r2; std::list<OrdE6FB_006FB9F0> l; int d;
    tOrdEff6FB_006FB9F0(const tOrdEff6FB_006FB9F0 &o);
};
#pragma code_seg(".text$006FB9F0")
tOrdEff6FB_006FB9F0::tOrdEff6FB_006FB9F0(const tOrdEff6FB_006FB9F0 &o) : a(o.a), r1(o.r1), b(o.b), c(o.c), r2(o.r2), l(o.l), d(o.d) {}
#pragma code_seg()


