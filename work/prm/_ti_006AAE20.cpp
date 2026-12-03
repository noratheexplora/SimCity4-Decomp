//@@block 006AAE20
#include <string>
#include <vector>
struct __declspec(novtable) gm1252_IS_6AAE20 { virtual void f0() = 0; };
struct gm1252_RZS_6AAE20 : gm1252_IS_6AAE20, std::string
{
    gm1252_RZS_6AAE20() : rc(0) {}
    virtual ~gm1252_RZS_6AAE20() {}
    virtual void f0();
    unsigned rc;
};
struct __declspec(novtable) gm1252_I0_6AAE20 { virtual void x0(); };
struct gm1252_I1_6AAE20 { virtual void x1(); };
struct gm1252_C6AAE20 : gm1252_I0_6AAE20, gm1252_I1_6AAE20
{
    char b8;
    gm1252_RZS_6AAE20 sc;
    int i20;
    int i24;
    char b28;
    int pad2c;
    std::vector<int> v30;
    std::vector<int> v3c;
    std::vector<int> v48;
    int i54;
    struct Sub {
        int i58;
        int pad5c;
        int i60;
        int i64;
        Sub() : i58(5), i60(0), i64(0) {}
    } sub;
    gm1252_C6AAE20();
    void x0();
    void x1();
};
#pragma code_seg(".text$006AAE20")
gm1252_C6AAE20::gm1252_C6AAE20()
    : b8(0), i20(0), i24(0), b28(0), i54(0)
{
}
#pragma code_seg()
