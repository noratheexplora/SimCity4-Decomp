//@@block 00602B70
#include <string>
struct __declspec(novtable) gm1277_IStr60b { virtual void i0(); };
struct gm1277_Str60b : gm1277_IStr60b, std::string {
    int f10;
    gm1277_Str60b() : f10(0) {}
    void i0();
};
struct gm1277_SLB60b {
    virtual void v0();
    struct Z { int v; Z() : v(0) {} } i4;
    int a, b, c;
    gm1277_Str60b s;
    int i28;
    char b2c;
    gm1277_SLB60b(int a, int b, int c, int d, char e);
    bool Load();
};
#pragma code_seg(".text$00602B70")
gm1277_SLB60b::gm1277_SLB60b(int x, int y, int z, int d, char e) : a(x), b(y), c(z), i28(d), b2c(e)
{
    Load();
}
#pragma code_seg()



