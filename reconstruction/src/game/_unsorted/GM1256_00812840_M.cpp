//@@block 00812840
#include <string>
struct __declspec(novtable) gm1256_IS_812840 { virtual void f0() = 0; };
struct gm1256_RZS_812840 : gm1256_IS_812840, std::string
{
    gm1256_RZS_812840() : rc(0) {}
    virtual ~gm1256_RZS_812840() {}
    virtual void f0();
    unsigned rc;
};
struct gm1256_C812840
{
    int pad0[2];
    gm1256_RZS_812840 s08;
    gm1256_RZS_812840 s1c;
    gm1256_C812840();
};
#pragma code_seg(".text$00812840")
gm1256_C812840::gm1256_C812840()
{
}
#pragma code_seg()
