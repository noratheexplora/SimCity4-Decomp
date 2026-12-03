template<int N> struct Idx_007BED10 {};
template<int N> struct Fill : Fill<N-1> { virtual void f(Idx_007BED10<N>); };
template<> struct Fill<0> {};
struct Sub_7BED10_007BED10 : Fill<0x11c/4> { virtual bool IsOn(); virtual void g0_007BED10(); virtual void g1_007BED10(); virtual void g2_007BED10(); virtual void g3_007BED10(); virtual void g4_007BED10(); virtual void g5_007BED10(); virtual void g6_007BED10(); virtual void g7_007BED10(); virtual void g8_007BED10(); virtual void g9_007BED10(); virtual void g10_007BED10(); virtual void g11_007BED10(); virtual void g12_007BED10(); virtual void g13_007BED10(); virtual void g14_007BED10(); virtual void g15_007BED10(); virtual void g16_007BED10(); virtual void g17_007BED10(); virtual void g18_007BED10(); virtual void g19_007BED10(); virtual void Refresh(); };
struct Curve_7BED10_007BED10 { float Eval(float x); };   // 0x5F4250
struct C_7BED10_007BED10 {
    int vt;
    Sub_7BED10_007BED10 s;
    char pad[0xe4 - 8];
    float e4;
    float e8;
    float ec;
    char pad2[0xf8 - 0xf0];
    Curve_7BED10_007BED10 curve;
    void Update(float x);
};
#pragma code_seg(".text$007BED10")
void C_7BED10_007BED10::Update(float x)
{
    float oldv = e4;
    float oldd = ec;
    e4 = curve.Eval(x);
    if (e4 < 0.0)
        e4 = 0.0f;
    if (e4 > 1.0)
        e4 = 1.0f;
    ec = e4 - oldv;
    if (e4 != oldv || ec != oldd) {
        if (s.IsOn())
            s.Refresh();
    }
}
#pragma code_seg()
