#include <vector>
struct G152B_0050EBB0_0050EBB0 { int x; };
struct G152D_0050EBB0_0050EBB0 : virtual G152B_0050EBB0_0050EBB0 { virtual void d0_0050EBB0(); };
struct G152S_0050EBB0_0050EBB0 { virtual void s0(); virtual void s1(); virtual void Set(G152B_0050EBB0_0050EBB0 *b); virtual void s3_0050EBB0(); virtual void Go(void *a, void *b, int c); };
struct G152V_0050EBB0_0050EBB0 { G152D_0050EBB0_0050EBB0 **first, **last; };
struct G152E_0050EBB0_0050EBB0 {
    char pad0[0x40]; char f40[0x18]; char f58[0x94-0x58]; int f94; char p1[0x110-0x98]; std::vector<G152D_0050EBB0_0050EBB0 *> v;
    char p2[0x18c-0x11c]; G152S_0050EBB0_0050EBB0 sub;
    void Fn_0050D6A0_0050EBB0();
    void Init();
};
#pragma code_seg(".text$0050EBB0")
void G152E_0050EBB0_0050EBB0::Init()
{
    if (!v.empty()) {
    sub.Set(v.front());
    sub.s0();
    sub.Go(f40, f58, f94);
    Fn_0050D6A0_0050EBB0(); }
}
#pragma code_seg()
