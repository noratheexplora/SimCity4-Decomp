//@@block 0050CB40
#include <string>
#include <vector>
struct __declspec(novtable) gm1252_IS_50CB40 { virtual void f0() = 0; };
struct gm1252_RZS_50CB40 : gm1252_IS_50CB40, std::string
{
    gm1252_RZS_50CB40() : rc(0) {}
    virtual ~gm1252_RZS_50CB40() {}
    virtual void f0();
    unsigned rc;
};
struct gm1252_C50CB40
{
    int pad0[4];
    std::vector<int> v10;
    gm1252_RZS_50CB40 s1c;
    gm1252_C50CB40();
};
#pragma code_seg(".text$0050CB40")
gm1252_C50CB40::gm1252_C50CB40()
{
}
#pragma code_seg()




