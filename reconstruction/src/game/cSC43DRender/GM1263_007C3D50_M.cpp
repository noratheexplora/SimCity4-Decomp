//@@block 007C3D50
extern volatile int g338;
struct C338 { short s; char pad[0x16]; volatile int a, b, c, d, e, f; C338(); virtual void v0(); };
#pragma code_seg(".text$007C3D50")
C338::C338()
{
    s = 0;
    a = g338; b = g338; c = g338; d = g338; e = g338; f = g338;
    a = 0x3f800000; b = 0x3f800000; c = 0x3f800000;
    d = 0; e = 0; f = 0;
}
#pragma code_seg()





