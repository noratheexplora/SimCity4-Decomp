//@@block 0076BD20
#include <string>
struct __declspec(novtable) gm1256_IS_76BD20 { virtual void f0() = 0; };
struct gm1256_RZS_76BD20 : gm1256_IS_76BD20, std::string
{
    gm1256_RZS_76BD20() : rc(0) {}
    virtual ~gm1256_RZS_76BD20() {}
    virtual void f0();
    unsigned rc;
};
struct gm1256_C76BD20
{
    char b0;
    char b1;
    int i4;
    char b8;
    int ic;
    int i10;
    gm1256_RZS_76BD20 s14;
    gm1256_C76BD20();
};
#pragma code_seg(".text$0076BD20")
gm1256_C76BD20::gm1256_C76BD20() : b0(1), b1(0x41), i4(0xc), b8(1), ic(0), i10(1)
{
}
#pragma code_seg()
