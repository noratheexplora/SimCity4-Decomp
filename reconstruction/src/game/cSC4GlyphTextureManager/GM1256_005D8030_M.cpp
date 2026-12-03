//@@block 005D8030
#include <string>
#include <vector>
struct __declspec(novtable) gm1256_IS_5D8030 { virtual void f0() = 0; };
struct gm1256_RZS_5D8030 : gm1256_IS_5D8030, std::string
{
    gm1256_RZS_5D8030() : rc(0) {}
    virtual ~gm1256_RZS_5D8030() {}
    virtual void f0();
    unsigned rc;
};
struct gm1256_C5D8030
{
    virtual void x0();
    gm1256_RZS_5D8030 s04;
    int pad18[6];
    std::vector<int> v30;
    gm1256_C5D8030();
};
#pragma code_seg(".text$005D8030")
gm1256_C5D8030::gm1256_C5D8030()
{
}
#pragma code_seg()
