struct R431 { int a, b, c, d; R431() : a(-1), b(-1), c(-1), d(-1) {} };
struct C431 { int m0; float m4, m8; R431 r; bool m1c, m1d; int m20, m24; C431(); };
#pragma code_seg(".text$00431320")
C431::C431() : m0(0), m1c(true), m1d(false), m20(0), m24(0)
{
    m4 = (float)(r.a << 4);
    m8 = (float)(r.b << 4);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
