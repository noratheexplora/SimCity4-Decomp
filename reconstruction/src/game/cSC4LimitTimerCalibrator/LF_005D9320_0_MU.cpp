extern const double DAT_00a80ab0_005D9320;
extern const double DAT_00a956f0_005D9320;
float G90F47_005D9320_005D9320();
double G90F39_005D9320_005D9320();
struct G90C_005D9320_005D9320 { float a; int pad; int b, c, d, e; __int64 i; float f; G90C_005D9320_005D9320(); };
#pragma code_seg(".text$005D9320")
G90C_005D9320_005D9320::G90C_005D9320_005D9320()
{
    a = G90F47_005D9320_005D9320();
    b = 0; c = 0; d = 0; e = 0;
    double x = 1.0 / G90F39_005D9320_005D9320();
    i = (__int64)x;
    f = (float)(1.0e+03 / x);
}
#pragma code_seg()
