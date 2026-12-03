//@@block 0047DA80
extern "C" void *FUN_0090cf54_0047DA80(unsigned n);
struct G1185A0_0047DA80 { virtual void a0_0047DA80(); char pad[0xd8 - 4]; };
struct G1185B0_0047DA80 { virtual void b0_0047DA80(); char pad[0x50 - 4]; };
struct G1185WinGen_0047DA80 : G1185A0_0047DA80, G1185B0_0047DA80 { G1185WinGen_0047DA80(); };
struct G1185C0_0047DA80 { virtual void c0_0047DA80(); G1185C0_0047DA80() {} };
#include <string>
extern char PTR_FUN_00a80810_0047DA80[];
struct G1185Str_0047DA80 {
    void *vt;
    std::string s;
    int rc;
    G1185Str_0047DA80() { vt = PTR_FUN_00a80810_0047DA80; rc = 0; }
};
struct G1185Sub_0047DA80 {
    float s; int a, b; char c;
    G1185Sub_0047DA80() : a(0), b(0), c(0) { s = 1.0f; }
};
struct G1185Q_0047DA80 { int a, b, c, d; G1185Q_0047DA80() : a(0), b(0), c(0), d(0) {} };
struct G1185Editor_0047DA80 : G1185WinGen_0047DA80, G1185C0_0047DA80 {
    virtual void a0_0047DA80(); virtual void b0_0047DA80(); virtual void c0_0047DA80();
    char f12c_0047DA80;
    int f130_0047DA80, f134_0047DA80, f138_0047DA80, f13c_0047DA80, f140, f144, f148_0047DA80, f14c_0047DA80, f150_0047DA80, f154_0047DA80, f158_0047DA80, f15c_0047DA80, f160, f164, f168_0047DA80, f16c_0047DA80, f170_0047DA80;
    G1185Str_0047DA80 s174;
    int f188_0047DA80, f18c_0047DA80, f190_0047DA80, f194_0047DA80, f198_0047DA80, f19c_0047DA80, f1a0_0047DA80, f1a4_0047DA80, f1a8_0047DA80;
    G1185Sub_0047DA80 s1ac;
    G1185Q_0047DA80 q1bc, q1cc;
    char f1dc_0047DA80;
    int f1e0_0047DA80, f1e4_0047DA80;
    G1185Editor_0047DA80();
};
#pragma code_seg(".text$0047DA80")
G1185Editor_0047DA80::G1185Editor_0047DA80()
    : f12c_0047DA80(0), f130_0047DA80(0), f134_0047DA80(0), f138_0047DA80(0), f13c_0047DA80(0), f140(0), f144(0), f148_0047DA80(0), f14c_0047DA80(0), f150_0047DA80(0),
      f154_0047DA80(0), f158_0047DA80(0), f15c_0047DA80(0), f160(0), f164(0), f168_0047DA80(0), f16c_0047DA80(0), f170_0047DA80(0),
      f188_0047DA80(0), f18c_0047DA80(0), f190_0047DA80(0), f194_0047DA80(0), f198_0047DA80(0), f19c_0047DA80(0), f1a0_0047DA80(0), f1a4_0047DA80(0), f1a8_0047DA80(0),
      f1dc_0047DA80(0), f1e0_0047DA80(0), f1e4_0047DA80(0)
{
}
#pragma code_seg()








