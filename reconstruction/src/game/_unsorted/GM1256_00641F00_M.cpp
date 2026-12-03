//@@block 00641F00
#include <string>
#include <list>
struct gm1256_E_641F00 { int a[5]; };
struct gm1256_B_641F00 {
    virtual void f0();
    int pad4[3];
    int i10;
    std::string s14;
    int pad20[2];
    gm1256_B_641F00() : i10(-1) {}
};
struct gm1256_C_641F00 : gm1256_B_641F00 {
    int i28;
    std::list<gm1256_E_641F00> l2c;
    int i30;
    gm1256_C_641F00(int a, int b);
    virtual void f0();
};
#pragma code_seg(".text$00641F00")
gm1256_C_641F00::gm1256_C_641F00(int a, int b) : i28(a), i30(b)
{
}
#pragma code_seg()
