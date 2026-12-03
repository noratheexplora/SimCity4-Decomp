#include <vector>
struct G1748R_46AE00_0046AE00 { virtual void v0_0046AE00(); virtual void AddRef(); virtual void Release(); };
struct G1748P_46AE00_0046AE00 {
    G1748R_46AE00_0046AE00 *p;
    G1748P_46AE00_0046AE00(G1748R_46AE00_0046AE00 *r) : p(r) { if (p) p->AddRef(); }
    G1748P_46AE00_0046AE00(const G1748P_46AE00_0046AE00 &o) : p(o.p) { if (p) p->AddRef(); }
    ~G1748P_46AE00_0046AE00() { if (p) p->Release(); }
};
struct G1748C_46AE00_0046AE00 {
    char pad[0x40];
    std::vector<G1748P_46AE00_0046AE00> v;
    void Push(G1748R_46AE00_0046AE00 *s);
};
#pragma code_seg(".text$0046AE00")
void G1748C_46AE00_0046AE00::Push(G1748R_46AE00_0046AE00 *s)
{
    G1748P_46AE00_0046AE00 r(s);
    v.push_back(r);
}
#pragma code_seg()
