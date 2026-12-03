//@@block 007B7480
#include <string>
extern char PTR_FUN_00a80810_007B7480[];
struct G1313W_7B7_007B7480 { virtual void w0_007B7480(); char d[0xd4]; G1313W_7B7_007B7480(); void SetFillColor(int r, int g, int b); };
struct G1313S_7B7_007B7480 { void *vt; std::string s; int rc; G1313S_7B7_007B7480() { vt = PTR_FUN_00a80810_007B7480; rc = 0; } };
struct G1313R_7B7_007B7480 {
    int fdc_007B7480, fe0_007B7480, fe4_007B7480, fe8_007B7480, fec_007B7480, ff0_007B7480, ff4_007B7480;
    G1313R_7B7_007B7480() : fdc_007B7480(0), fe0_007B7480(0), fe4_007B7480(0), fe8_007B7480(0x50), fec_007B7480(0), ff0_007B7480(0), ff4_007B7480(0) {}
};
struct G1313T_7B7_007B7480 : G1313W_7B7_007B7480 {
    char bd8_007B7480;
    G1313R_7B7_007B7480 r;
    G1313S_7B7_007B7480 s;
    G1313T_7B7_007B7480();
    virtual void w0_007B7480();
};
#pragma code_seg(".text$007B7480")
G1313T_7B7_007B7480::G1313T_7B7_007B7480()
    : bd8_007B7480(0)
{
    SetFillColor(0xff, 0xff, 0xff);
}
#pragma code_seg()





