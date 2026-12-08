//@@block 007C3D50
extern volatile int g338_008272E0;
struct C338_008272E0 { short s; char pad[0x16]; volatile int a, b, c, d, e, f; C338_008272E0(); virtual void v0_008272E0(); };
#pragma code_seg(".text$008272E0")
C338_008272E0::C338_008272E0()
{
    s = 0;
    a = g338_008272E0; b = g338_008272E0; c = g338_008272E0; d = g338_008272E0; e = g338_008272E0; f = g338_008272E0;
    a = 0x3f800000; b = 0x3f800000; c = 0x3f800000;
    d = 0; e = 0; f = 0;
}
