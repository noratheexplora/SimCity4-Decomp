//@@block 005D80E0
#include <string>
struct __declspec(novtable) gm1256_IS_5D80E0 { virtual void f0() = 0; };
struct gm1256_RZS_5D80E0 : gm1256_IS_5D80E0, std::string
{
    gm1256_RZS_5D80E0() : rc(0) {}
    virtual ~gm1256_RZS_5D80E0() {}
    virtual void f0();
    unsigned rc;
};
struct gm1256_C5D80E0
{
    virtual void x0();
    int i4;
    int i8;
    int ic;
    gm1256_RZS_5D80E0 s10;
    int i24;
    gm1256_C5D80E0();
};
#pragma code_seg(".text$005D80E0")
gm1256_C5D80E0::gm1256_C5D80E0() : i8(0), ic(0), i24(0)
{
}
#pragma code_seg()
