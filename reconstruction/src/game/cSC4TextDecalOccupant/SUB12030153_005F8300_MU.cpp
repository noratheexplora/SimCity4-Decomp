//@@block 005F8300
#include <string>
struct G1283B0_005F8300_005F8300 { virtual void b0_005F8300(); };
struct G1283P0_005F8300_005F8300 { virtual void p0_005F8300(); };
struct G1283P1_005F8300_005F8300 { virtual void p1(); };
struct G1283P2_005F8300_005F8300 { virtual void p2_005F8300(); };
struct G1283P3_005F8300_005F8300 { virtual void p3_005F8300(); };
struct G1283P4_005F8300_005F8300 { virtual void p4_005F8300(); int d[4]; };
struct G1283P5_005F8300_005F8300 { virtual void p5_005F8300(); };
struct G1283PO_005F8300_005F8300 : G1283P0_005F8300_005F8300, G1283P1_005F8300_005F8300, G1283P2_005F8300_005F8300, G1283P3_005F8300_005F8300, G1283P4_005F8300_005F8300, G1283P5_005F8300_005F8300 {
    G1283PO_005F8300_005F8300();
    int pad[8]; float sc[3]; int rest[5];
};
struct G1283S0_005F8300_005F8300 {
    std::string s; int x;
    G1283S0_005F8300_005F8300() : x(0) {}
};
struct G1283S_005F8300_005F8300 : G1283S0_005F8300_005F8300 {
    virtual void s0_005F8300();
};
struct G1283C_005F8300_005F8300 { float r, g, b, a; G1283C_005F8300_005F8300() : r(255.0f), g(255.0f), b(255.0f), a(1.0f) {} };
struct G1283B_005F8300_005F8300 { bool v; G1283B_005F8300_005F8300(bool x) : v(x) {} };
struct G1283F_005F8300_005F8300 { float v; G1283F_005F8300_005F8300(float x) : v(x) {} };
struct G1283V_005F8300_005F8300 { float x, y, z; G1283V_005F8300_005F8300() : x(0), y(0), z(0) {} };
struct Grp_005F8300 { float f80; int f84; int f88; bool f8c; float f90; Grp_005F8300() { f8c = false; f90 = 100.0f; f84 = -1; f88 = -1; f80 = 1.0f; } };
struct G1283D_005F8300_005F8300 : G1283B0_005F8300_005F8300, G1283PO_005F8300_005F8300 {
    G1283S_005F8300_005F8300 str;
    Grp_005F8300 g; struct R_005F8300 { int a, b; R_005F8300() : a(0), b(0) {} } f94;
    float c9c_005F8300, ca0_005F8300, ca4_005F8300, ca8_005F8300;
    int fac_005F8300;
    G1283V_005F8300_005F8300 vb0;
    G1283D_005F8300_005F8300();
    virtual void b0_005F8300(); virtual void p0_005F8300(); virtual void p1(); virtual void p2_005F8300(); virtual void p3_005F8300(); virtual void p4_005F8300(); virtual void p5_005F8300();
};
#pragma code_seg(".text$005F8300")
G1283D_005F8300_005F8300::G1283D_005F8300_005F8300()
    : c9c_005F8300(255.0f), ca0_005F8300(255.0f), ca4_005F8300(255.0f), ca8_005F8300(1.0f), fac_005F8300(1)
{
    sc[0] = 0.1f;
    sc[1] = 0.1f;
    sc[2] = 0.1f;
}
#pragma code_seg()
// submitted: wave13-a; model claude-opus-5-5
