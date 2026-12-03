//@@block 005E2F40
typedef unsigned int uint;
extern uint DAT_00b230c0_005E2F40;
extern char P_aa2f30, P_aa3080, P_aa2ff8, P_aa2fdc, P_aa2f78, P_aa2f64_005E2F40;
void __fastcall FUN_005e9220_005E2F40(void *p);
template <class T> struct W_prmw_005E2F40 { T v; W_prmw_005E2F40() {} W_prmw_005E2F40(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_005E2F40 &operator=(T x) { v = x; return *this; } };
struct G1264IA_5E2F_005E2F40 { virtual void a0_005E2F40(); };
struct G1264B1_5E2F_005E2F40 { virtual void b1_005E2F40(); };
struct G1264B2_5E2F_005E2F40 { virtual void b2_005E2F40(); };
struct G1264B3_5E2F_005E2F40 { virtual void b3_005E2F40(); int d3[4]; };
struct G1264B4_5E2F_005E2F40 { virtual void b4_005E2F40(); int d4a; W_prmw_005E2F40<uint> kind; int d4[3]; };
struct G1264Occ_5E2F_005E2F40 : G1264B1_5E2F_005E2F40, G1264B2_5E2F_005E2F40, G1264B3_5E2F_005E2F40, G1264B4_5E2F_005E2F40 {
    G1264Occ_5E2F_005E2F40();
};
struct G1264Z3_5E2F_005E2F40 {
    int a, b, c;
    G1264Z3_5E2F_005E2F40() : a(0), b(0), c(0) {}
};
struct G1264G3_5E2F_005E2F40 {
    uint a, b, c;
    G1264G3_5E2F_005E2F40() : a(DAT_00b230c0_005E2F40), b(DAT_00b230c0_005E2F40), c(DAT_00b230c0_005E2F40) {}
};
struct G1264D_5E2F_005E2F40 : G1264IA_5E2F_005E2F40, G1264Occ_5E2F_005E2F40 {
    G1264Z3_5E2F_005E2F40 z1;
    float w0, w1, w2, w3;
    G1264Z3_5E2F_005E2F40 z2;
    G1264G3_5E2F_005E2F40 g;
    G1264D_5E2F_005E2F40();
    virtual void a0_005E2F40();
    virtual void b1_005E2F40();
    virtual void b2_005E2F40();
    virtual void b3_005E2F40();
    virtual void b4_005E2F40();
};
#pragma code_seg(".text$005E2F40")
G1264D_5E2F_005E2F40::G1264D_5E2F_005E2F40()
{
    kind = 0x895d1169;
    w0 = 0.0f;
    w1 = 0.0f;
    w2 = 0.0f;
    w3 = 0.0f;
}
#pragma code_seg()
