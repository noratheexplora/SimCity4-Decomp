//@@block 0079B6B0
#include <string>
#include <vector>
struct __declspec(novtable) gm1276_IS_79B6B0 { virtual void f0() = 0; };
struct gm1276_RZS_79B6B0 : gm1276_IS_79B6B0, std::string
{
    gm1276_RZS_79B6B0() : rc(0) {}
    virtual ~gm1276_RZS_79B6B0() {}
    virtual void f0();
    unsigned rc;
};
struct __declspec(novtable) gm1276_IT_79B6B0 { virtual void i0(); };
struct gm1276_RZT_79B6B0 : gm1276_IT_79B6B0, std::string
{
    int rc;
    gm1276_RZT_79B6B0() : rc(0) {}
    void i0();
};
struct gm1276_C79B6B0
{
    virtual void v0();
    gm1276_RZS_79B6B0 s4;
    gm1276_RZT_79B6B0 s18;
    std::vector<int> v2c;
    int i38, i3c;
    bool b40;
    gm1276_C79B6B0();
};
#pragma code_seg(".text$0079B6B0")
gm1276_C79B6B0::gm1276_C79B6B0() : i38(0), i3c(0), b40(true)
{
}






