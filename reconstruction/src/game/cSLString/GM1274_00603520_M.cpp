//@@block 00603520
#include <string>
struct gm1274_K_603520 { int a, b, c; gm1274_K_603520(const gm1274_K_603520 &o) : a(o.a), b(o.b), c(o.c) {} };
struct __declspec(novtable) gm1274_IS_603520 { virtual void f0() = 0; };
struct __declspec(novtable) gm1274_RZS_603520 : gm1274_IS_603520, std::string
{
    unsigned rc;
    gm1274_RZS_603520() : rc(0) {}
};
struct gm1274_C_603520 : gm1274_RZS_603520
{
    gm1274_K_603520 k14;
    gm1274_C_603520(const gm1274_K_603520 &k, int a);
    bool Load(int a, int b);
    virtual void f0();
};
#pragma code_seg(".text$00603520")
gm1274_C_603520::gm1274_C_603520(const gm1274_K_603520 &k, int a) : k14(k)
{
    Load(a, 0);
}
#pragma code_seg()


