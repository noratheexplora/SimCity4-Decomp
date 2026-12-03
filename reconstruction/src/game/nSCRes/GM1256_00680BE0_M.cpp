//@@block 00680BE0
#include <string>
struct __declspec(novtable) gm1256_IS_680BE0 { virtual void f0() = 0; };
struct gm1256_RZS_680BE0 : gm1256_IS_680BE0, std::string
{
    gm1256_RZS_680BE0() : rc(0) {}
    virtual ~gm1256_RZS_680BE0() {}
    virtual void f0();
    unsigned rc;
};
struct gm1256_C680BE0
{
    gm1256_RZS_680BE0 s00;
    gm1256_RZS_680BE0 s14;
    gm1256_C680BE0();
};
#pragma code_seg(".text$00680BE0")
gm1256_C680BE0::gm1256_C680BE0()
{
}
#pragma code_seg()
