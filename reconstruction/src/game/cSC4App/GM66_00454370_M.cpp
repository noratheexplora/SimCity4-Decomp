struct G66N_P_00454370 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9();
    virtual void p10(); virtual void p11(); virtual void p12();
    virtual bool Fn();
};
struct G66N_0_00454370 {
 virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();

    virtual void Fn(int a);
    char pad[0x4c - 4];
    int f4c;
    void* f50;
    bool F(int a);
};
#pragma code_seg(".text$00454370")
bool G66N_0_00454370::F(int a) {
    if (f50) {
        Fn(1);
    }
    if (!f50) {
        f4c = a;
        return ((G66N_P_00454370*)((char*)this - 0xc))->Fn();
    }
    return false;
}
#pragma code_seg()
