struct G187I_005D1DB0 { virtual void d0_005D1DB0(); virtual void d1_005D1DB0(); virtual void d2_005D1DB0(); virtual void d3_005D1DB0(); virtual void d4_005D1DB0(); virtual void d5_005D1DB0(); virtual void d6_005D1DB0(); virtual void d7_005D1DB0(); virtual void d8_005D1DB0(); virtual void d9_005D1DB0(); virtual void d10_005D1DB0(); virtual void d11_005D1DB0(); virtual void d12_005D1DB0(); virtual void d13_005D1DB0(); virtual void d14_005D1DB0(); virtual void d15(); virtual void d16(); virtual void d17_005D1DB0(); virtual void d18_005D1DB0(); virtual void d19_005D1DB0(); virtual void d20_005D1DB0(); virtual void d21_005D1DB0(); virtual void d22_005D1DB0(); virtual void d23_005D1DB0(); virtual void d24_005D1DB0(); virtual void d25_005D1DB0(); virtual void d26_005D1DB0(); virtual void d27_005D1DB0(); virtual void d28_005D1DB0(); virtual bool V(int a); };
struct G187S_005D1DB0 {
    int vp; bool flag; G187I_005D1DB0* obj;
    bool Fn(int a);
};
#pragma code_seg(".text$005D1DB0")
bool G187S_005D1DB0::Fn(int a) { flag = flag && obj->V(a); return false; }
#pragma code_seg()
