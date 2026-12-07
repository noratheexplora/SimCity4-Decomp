//@@block 006E1F80
extern int G49B64_006E1F80;
struct AlC_006E1F80 { void *Alloc(int n, int z); };
struct L6E_006E1F80 {
    struct Nd6_006E1F80 { Nd6_006E1F80 *next; Nd6_006E1F80 *prev; } *head;
    L6E_006E1F80() { head = 0; Nd6_006E1F80 *n = (Nd6_006E1F80 *)((AlC_006E1F80 *)this)->Alloc(1, 0); n->next = n; n->prev = n; head = n; }
};
struct Sub6E_006E1F80 { bool c0_006E1F80, c1_006E1F80; int c4_006E1F80, c8_006E1F80; Sub6E_006E1F80() : c0_006E1F80(false), c1_006E1F80(false), c4_006E1F80(0), c8_006E1F80(0) {} };
struct RC3_006E1F80 { int d[4]; RC3_006E1F80(); };
struct A6E_006E1F80 { virtual void a0_006E1F80(); int v4; A6E_006E1F80() {} };

struct B6E_006E1F80 { virtual void b0_006E1F80(); B6E_006E1F80(); };
struct __declspec(novtable) I6C_006E1F80 { virtual void vc0_006E1F80(); };
struct __declspec(novtable) I6D_006E1F80 { virtual void vd0_006E1F80(); };
struct C6E_006E1F80 : A6E_006E1F80, B6E_006E1F80, I6C_006E1F80, I6D_006E1F80 {
    char pad[0xc0 - 0x14];
    Sub6E_006E1F80 sub; int cc, d0_006E1F80; L6E_006E1F80 l1; int d8_006E1F80, dc_006E1F80, e0_006E1F80, e4_006E1F80, e8_006E1F80, ec_006E1F80, f0_006E1F80, f4_006E1F80; L6E_006E1F80 l2;
    int fc_006E1F80; RC3_006E1F80 s100; RC3_006E1F80 s110; int m120_006E1F80, m124_006E1F80, m128_006E1F80, m12c_006E1F80, m130_006E1F80; RC3_006E1F80 s134; int m144_006E1F80; RC3_006E1F80 s148; int m158_006E1F80, m15c_006E1F80, m160_006E1F80; L6E_006E1F80 l3;
    C6E_006E1F80();
    virtual void a0_006E1F80(); virtual void b0_006E1F80(); virtual void vc0_006E1F80(); virtual void vd0_006E1F80();
};
#pragma code_seg(".text$006E1F80")
C6E_006E1F80::C6E_006E1F80()
    : cc(0), d0_006E1F80(0),
      d8_006E1F80(0), dc_006E1F80(0), e0_006E1F80(0), e4_006E1F80(0), e8_006E1F80(0), ec_006E1F80(0), f0_006E1F80(0), f4_006E1F80(0),
      fc_006E1F80(G49B64_006E1F80), m120_006E1F80(G49B64_006E1F80), m124_006E1F80(G49B64_006E1F80), m128_006E1F80(G49B64_006E1F80), m12c_006E1F80(0), m130_006E1F80(G49B64_006E1F80),
      m144_006E1F80(0), m158_006E1F80(G49B64_006E1F80), m15c_006E1F80(G49B64_006E1F80), m160_006E1F80(G49B64_006E1F80)
{
}
#pragma code_seg()
// submitted: wave11-c; model claude-opus-5-5
