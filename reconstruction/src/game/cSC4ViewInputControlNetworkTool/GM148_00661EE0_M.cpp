struct G148_W_00661EE0 { virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void Nop(); };
struct G148_E_00661EE0 { virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void Set(int); virtual bool Is(); };
struct G148_D_00661EE0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual int Get(); virtual void d6(); virtual void d7(); virtual void d8(); virtual bool Down(int,int,int); };
struct G148_G_00661EE0 { void Show_005FB2D0(int); };
struct G148_C_00661EE0 {
    virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4(); virtual void t5(); virtual void t6(); virtual void t7(); virtual void Use(int);
    char pad[0x1c-4];
    G148_W_00661EE0* f1c;
    char pad2[0x40-0x20];
    G148_E_00661EE0* f40;
    G148_G_00661EE0 f44;
    char pad3[0x4c-0x45];
    G148_D_00661EE0* f4c;
    char pad4[0x54-0x50];
    bool f54;
    void Cap_005FB130();
    bool F(int a, int b, int c);
};
#pragma code_seg(".text$00661EE0")
bool G148_C_00661EE0::F(int a, int b, int c)
{
    f1c->Nop();
    Cap_005FB130();
    f54 = true;
    if (f40 && f40->Is()) f40->Set(0);
    f44.Show_005FB2D0(0);
    bool r = f4c->Down(a, b, c);
    Use(f4c->Get());
    return r;
}
#pragma code_seg()
