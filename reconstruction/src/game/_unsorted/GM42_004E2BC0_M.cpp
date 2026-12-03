struct G42Fx_004e2bc0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9();
    virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9();
    virtual void c0(); virtual void c1();
    virtual int Get();
};
extern G42Fx_004e2bc0 *DAT_00b43dc4;
#pragma code_seg(".text$004E2BC0")
bool G42F_004E2BC0() { return DAT_00b43dc4->Get() == 3; }
#pragma code_seg()
