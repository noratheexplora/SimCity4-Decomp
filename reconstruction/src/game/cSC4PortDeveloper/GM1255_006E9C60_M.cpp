//@@block 006E9C60
#include <list>
#include <vector>
struct __declspec(novtable) gm1255_B0_6E9C60 { virtual void x0(); };
struct gm1255_B4_6E9C60 { virtual void x4(); };
struct gm1255_B8_6E9C60 { virtual void x8(); };
struct gm1255_C_6E9C60 : gm1255_B0_6E9C60, gm1255_B4_6E9C60, gm1255_B8_6E9C60
{
    char bc, bd;
    int a10, a14, a18, a1c, a20, a24, a28, a2c, a30;
    int pad34, pad38, pad3c;
    int a40;
    std::list<int> l44;
    std::vector<int> v48, v54;
    gm1255_C_6E9C60();
    void x0();
    void x4();
    void x8();
};
#pragma code_seg(".text$006E9C60")
gm1255_C_6E9C60::gm1255_C_6E9C60()
    : bc(0), bd(0), a10(0), a14(0), a18(0), a1c(0), a20(0), a24(0), a28(0), a2c(0), a30(0), a40(-1)
{
}
#pragma code_seg()



