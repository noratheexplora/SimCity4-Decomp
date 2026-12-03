//@@block 00476A40
#include <map>
struct __declspec(novtable) gm1252_I0_476A40 { virtual void x0(); };
struct gm1252_I1_476A40 { virtual void x1(); };
struct gm1252_I2_476A40 { virtual void x2(); };
struct gm1252_S8_476A40 { int a, b; };
struct gm1252_C476A40 : gm1252_I0_476A40, gm1252_I1_476A40, gm1252_I2_476A40
{
    std::map<int, gm1252_S8_476A40> mc;
    struct Sub {
        char b18;
        int i1c;
        int i20;
        int i24;
        Sub() { b18 = 0; i1c = 0; i24 = 0; i20 = 0; }
    } sub;
    gm1252_C476A40();
    void x0();
    void x1();
    void x2();
};
#pragma code_seg(".text$00476A40")
gm1252_C476A40::gm1252_C476A40()
{
}
#pragma code_seg()
