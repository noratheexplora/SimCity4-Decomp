struct R431_00431320 { int a, b, c, d; R431_00431320() : a(-1), b(-1), c(-1), d(-1) {} };
struct C431_00431320 { int m0_00431320; float m4, m8; R431_00431320 r; bool m1c_00431320, m1d_00431320; int m20_00431320, m24_00431320; C431_00431320(); };
#pragma code_seg(".text$00431320")
C431_00431320::C431_00431320() : m0_00431320(0), m1c_00431320(true), m1d_00431320(false), m20_00431320(0), m24_00431320(0)
{
    m4 = (float)(r.a << 4);
    m8 = (float)(r.b << 4);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
