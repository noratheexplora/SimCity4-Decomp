//@@block 00621C30
#include <string>
struct __declspec(novtable) gm1256_IS_621C30 { virtual void f0() = 0; };
struct gm1256_RZS_621C30 : gm1256_IS_621C30, std::string
{
    gm1256_RZS_621C30() : rc(0) {}
    virtual ~gm1256_RZS_621C30() {}
    virtual void f0();
    unsigned rc;
};
struct gm1256_C621C30
{
    char z;
    int pad4[2];
    gm1256_RZS_621C30 s0c;
    gm1256_RZS_621C30 s20;
    gm1256_C621C30();
};
#pragma code_seg(".text$00621C30")
gm1256_C621C30::gm1256_C621C30() : z(0)
{
}
#pragma code_seg()
