//@@block 00578160
#include <list>
struct gm1255_U_578160 { gm1255_U_578160(); virtual void u0(); int rc; };
struct gm1255_I1_578160 { virtual void x1(); };
struct gm1255_I2_578160 { virtual void x2(); };
struct gm1255_C_578160 : gm1255_U_578160, gm1255_I1_578160, gm1255_I2_578160
{
    char b10;
    std::list<int> l14;
    char b18;
    std::list<int> l1c;
    std::list<int> l20;
    gm1255_C_578160();
    void u0();
    void x1();
    void x2();
};
#pragma code_seg(".text$00578160")
gm1255_C_578160::gm1255_C_578160() : b10(0), b18(0)
{
}
#pragma code_seg()



