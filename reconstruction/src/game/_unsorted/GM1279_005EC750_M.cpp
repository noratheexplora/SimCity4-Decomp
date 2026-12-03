//@@block 005EC750
struct G1279S14_005EC750 { int a, b, c; G1279S14_005EC750(const G1279S14_005EC750 &o); };
struct G1279S2c_005EC750 { int a, b, c; G1279S2c_005EC750(const G1279S2c_005EC750 &o); };
struct G1279X_005EC750 {
    int f4, f8, fc, f10;
    G1279S14_005EC750 s14;
    int f20, f24, f28;
    G1279S2c_005EC750 s2c;
    int f38, f3c;
    G1279X_005EC750(const G1279X_005EC750 &o);
    virtual void v0();
};
#pragma code_seg(".text$005EC750")
G1279X_005EC750::G1279X_005EC750(const G1279X_005EC750 &o)
    : f4(o.f4), f8(o.f8), fc(o.fc), f10(o.f10), s14(o.s14), f20(o.f20), f24(o.f24), f28(o.f28), s2c(o.s2c), f38(o.f38), f3c(o.f3c)
{
}
#pragma code_seg()



