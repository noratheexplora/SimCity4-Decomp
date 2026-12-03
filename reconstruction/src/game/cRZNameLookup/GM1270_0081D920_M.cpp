//@@block 0081D920
#include <string>
struct __declspec(novtable) gm1270_IS_81D { virtual void f0() = 0; };
struct gm1270_RZS_81D : gm1270_IS_81D, std::string
{
    gm1270_RZS_81D() : rc(0) {}
    virtual ~gm1270_RZS_81D() {}
    virtual void f0();
    unsigned rc;
};
struct gm1270_S81D920
{
    int a, b;
    gm1270_RZS_81D name;
    gm1270_S81D920();
};
#pragma code_seg(".text$0081D920")
gm1270_S81D920::gm1270_S81D920()
{
}
#pragma code_seg()






