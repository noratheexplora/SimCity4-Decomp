//@@block 00602F10
#include <string>
struct __declspec(novtable) gm1256_IS_602F10 { virtual void f0() = 0; };
struct gm1256_RZS_602F10 : gm1256_IS_602F10, std::string
{
    gm1256_RZS_602F10() : rc(0) {}
    virtual ~gm1256_RZS_602F10() {}
    virtual void f0();
    unsigned rc;
};
struct gm1256_P_602F10
{
    int i4;
    unsigned i8;
    gm1256_P_602F10() : i4(0), i8(0xaa5c3144) {}
};
struct gm1256_C602F10
{
    virtual void x0();
    gm1256_P_602F10 p4;
    int ic;
    int i10;
    gm1256_RZS_602F10 s14;
    bool Load();
    gm1256_C602F10(int a, int b);
};
#pragma code_seg(".text$00602F10")
gm1256_C602F10::gm1256_C602F10(int a, int b) : ic(a), i10(b)
{
    Load();
}
#pragma code_seg()
