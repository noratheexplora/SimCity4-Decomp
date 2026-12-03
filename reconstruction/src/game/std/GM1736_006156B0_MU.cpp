unsigned short __cdecl FUN_008d0370_006156B0(unsigned a);
struct F1_6156_006156B0 { float v; };
extern F1_6156_006156B0 g_B4524C_006156B0;
struct V3_6156_006156B0 { F1_6156_006156B0 x, y, z; V3_6156_006156B0() : x(g_B4524C_006156B0), y(g_B4524C_006156B0), z(g_B4524C_006156B0) {}
    void Set(float a, float b, float c) { x.v = a; y.v = b; z.v = c; } };
struct Q_006156B0 {
    unsigned f0_006156B0; unsigned short s4, s6_006156B0;
    int f8_006156B0, fc_006156B0, f10;
    V3_6156_006156B0 a, b;
    unsigned short s2c;
    Q_006156B0(unsigned n);
};
#pragma code_seg(".text$006156B0")
Q_006156B0::Q_006156B0(unsigned n) : f0_006156B0(n), s6_006156B0(0), f8_006156B0(0), fc_006156B0(0), f10(0)
{
    a.Set(1.0f, 1.0f, 1.0f);
    b.Set(0, 0, 0);
    s2c = 0;
    s4 = FUN_008d0370_006156B0(f0_006156B0);
}
#pragma code_seg()


