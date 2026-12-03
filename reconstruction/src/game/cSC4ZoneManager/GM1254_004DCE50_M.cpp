//@@block 004DCE50
#include <map>
struct __declspec(novtable) gm1254_I0_4DC { virtual void x0(); };
struct gm1254_I1_4DC { virtual void x1(); };
struct gm1254_I2_4DC { virtual void x2(); };
struct gm1254_Rnd4DC { char d[0x18]; gm1254_Rnd4DC(int seed); };
struct gm1254_C4DC : gm1254_I0_4DC, gm1254_I1_4DC, gm1254_I2_4DC
{
    char b0c;
    int i10;
    char b14;
    int i18, i1c, i20, i24, i28, i2c;
    gm1254_Rnd4DC rnd30;
    int i48;
    char pad4c[0x10c - 0x4c];
    int i10c, i110, i114, i118;
    char pad11c[0x360 - 0x11c];
    char b360;
    std::map<int, int> m364;
    std::map<int, int> m370;
    gm1254_C4DC();
    void x0();
    void x1();
    void x2();
};
#pragma code_seg(".text$004DCE50")
gm1254_C4DC::gm1254_C4DC()
    : b0c(0), i10(0), b14(0), i18(0), i1c(0), i20(0), i24(0), i28(0), i2c(0),
      rnd30(-1), i48(0), i10c(0), i110(0), i114(0), i118(0), b360(-1)
{
}
#pragma code_seg()

