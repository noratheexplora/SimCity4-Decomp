//@@block 006221F0
struct G321Y12 { int w[3]; G321Y12(const G321Y12 &o); };
struct G321Y0C { int w[3]; G321Y0C(const G321Y0C &o); };
struct G321Z {
    int x, y; G321Y12 s1; G321Y0C s2; int q;
    G321Z(const G321Z &o) : x(o.x), y(o.y), s1(o.s1), s2(o.s2), q(o.q) {}
};
inline void *operator new(unsigned int, void *p) throw() { return p; }
void *__cdecl FUN_0090cf54(unsigned int n);
struct G321W { int hdr[4]; G321Z z; };
struct G321T { G321W *Create_006221F0(const G321Z &x); };
#pragma code_seg(".text$006221F0")
G321W *G321T::Create_006221F0(const G321Z &x)
{
    G321W *n = (G321W *)FUN_0090cf54(sizeof(G321W));
    new (&n->z) G321Z(x);
    return n;
}
#pragma code_seg()





