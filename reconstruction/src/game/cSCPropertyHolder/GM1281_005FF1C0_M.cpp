//@@block 005FF1C0
struct __declspec(novtable) G1281A_F1C0 {
    int a, b, c, d;
    virtual void a0() = 0;
    G1281A_F1C0() : a(0), b(0), c(0), d(0) {}
};
struct G1281B_F1C0 {
    virtual void b0();
    G1281B_F1C0() {}
};
struct G1281P_F1C0 { int p; G1281P_F1C0() : p(0) {} };
struct G1281D_F1C0 : G1281A_F1C0, G1281B_F1C0 {
    G1281P_F1C0 m18;
    void a0(); void b0();
    G1281D_F1C0();
};
#pragma code_seg(".text$005FF1C0")
G1281D_F1C0::G1281D_F1C0()
{
}
#pragma code_seg()

















