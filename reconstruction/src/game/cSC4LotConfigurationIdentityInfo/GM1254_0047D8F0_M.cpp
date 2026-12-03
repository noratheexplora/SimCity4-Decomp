//@@block 0047D8F0
#include <string>
struct __declspec(novtable) gm1254_IStr47D { virtual void i0(); };
struct gm1254_Str47D : gm1254_IStr47D, std::string {
    int f10;
    gm1254_Str47D() : f10(0) {}
    void i0();
};
struct gm1254_C47D {
    int a0, a4, a8, ac;
    gm1254_Str47D s10;
    int a24, a28;
    gm1254_C47D();
};
#pragma code_seg(".text$0047D8F0")
gm1254_C47D::gm1254_C47D() : a0(0), a4(0), a8(0), ac(0), a24(0), a28(0)
{
}
#pragma code_seg()

