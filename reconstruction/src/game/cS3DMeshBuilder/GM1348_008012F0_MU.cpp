//@@block 008012F0
struct A80_008012F0 { void Release(); };
struct C80_008012F0 { void Release(); };
extern float g_b4e708_008012F0;
struct PA80_008012F0 { A80_008012F0* p; __forceinline PA80_008012F0() { p = 0; } };
struct PC80_008012F0 { C80_008012F0* p; __forceinline PC80_008012F0() { p = 0; } };
struct PI80_008012F0 { int v; __forceinline PI80_008012F0() { v = 0; } };
struct F80_008012F0 {
    float f[10];
    __forceinline F80_008012F0()
    {
        f[0] = g_b4e708_008012F0;
        f[1] = g_b4e708_008012F0;
        f[2] = g_b4e708_008012F0;
        f[3] = g_b4e708_008012F0;
        f[4] = g_b4e708_008012F0;
        f[5] = g_b4e708_008012F0;
        f[6] = g_b4e708_008012F0;
        f[7] = g_b4e708_008012F0;
        f[8] = g_b4e708_008012F0;
        f[9] = g_b4e708_008012F0;
    }
};
struct MB80_008012F0 {
    PA80_008012F0 a; PI80_008012F0 b; PC80_008012F0 c; F80_008012F0 f; int x34; bool f38;
    MB80_008012F0();
};
#pragma code_seg(".text$008012F0")
MB80_008012F0::MB80_008012F0()
{
    f38 = false;
    if (a.p) { A80_008012F0* t = a.p; a.p = 0; t->Release(); }
    if (c.p) { C80_008012F0* t = c.p; c.p = 0; t->Release(); }
}
#pragma code_seg()








