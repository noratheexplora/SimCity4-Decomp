template<int N> struct Idx_007BF3C0 {};
template<int N> struct Fill : Fill<N-1> { virtual void f(Idx_007BF3C0<N>); };
template<> struct Fill<0> {};
struct Sub_7BF3C0_007BF3C0 : Fill<0x11c/4> { virtual bool IsOn(); virtual void g0_007BF3C0(); virtual void g1_007BF3C0(); virtual void g2_007BF3C0(); virtual void g3_007BF3C0(); virtual void g4_007BF3C0(); virtual void g5_007BF3C0(); virtual void g6_007BF3C0(); virtual void g7_007BF3C0(); virtual void g8_007BF3C0(); virtual void g9_007BF3C0(); virtual void g10_007BF3C0(); virtual void g11_007BF3C0(); virtual void g12_007BF3C0(); virtual void g13_007BF3C0(); virtual void g14_007BF3C0(); virtual void g15_007BF3C0(); virtual void g16_007BF3C0(); virtual void g17_007BF3C0(); virtual void g18_007BF3C0(); virtual void g19_007BF3C0(); virtual void Refresh(); };
struct Curve_7BF3C0_007BF3C0 { float Eval(float x); };   // 0x5F4250
struct C_7BF3C0_007BF3C0 {
    int vt;
    Sub_7BF3C0_007BF3C0 s;
    char pad[0xe4 - 8];
    float e4;
    float e8;
    float ec;
    char pad2[0xf8 - 0xf0];
    Curve_7BF3C0_007BF3C0 curve;
    void Step_007BF3C0(float dt);   // 0x7BEFF0
    void Update2(float x);
};
#pragma code_seg(".text$007BF3C0")
void C_7BF3C0_007BF3C0::Update2(float x)
{
    float oldv = e4;
    float oldd = ec;
    e8 = curve.Eval(x);
    if (e8 < 0.0)
        e8 = 0.0f;
    if (e8 > 1.0)
        e8 = 1.0f;
    ec = e8 - e4;
    Step_007BF3C0(0.01f);
    if (e4 != oldv || ec != oldd) {
        if (s.IsOn())
            s.Refresh();
    }
}
#pragma code_seg()
