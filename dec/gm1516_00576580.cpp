//@@block 00576580
struct G153Sim_00576580 {
    virtual void a0();
    virtual void a4();
    virtual void a8();
    virtual void ac();
    virtual void a10();
    virtual void a14();
    virtual void a18();
    virtual void a1c();
    virtual void a20();
    virtual void a24();
    virtual void a28();
    virtual void a2c();
    virtual void a30();
    virtual void a34();
    virtual void a38();
    virtual void a3c();
    virtual void a40();
    virtual void a44();
    virtual void a48();
    virtual void a4c();
    virtual void a50();
    virtual void a54();
    virtual void a58();
    virtual void a5c();
    virtual void a60();
    virtual void a64();
    virtual void a68();
    virtual void a6c();
    virtual void a70();
    virtual void a74();
    virtual void a78();
    virtual void a7c();
    virtual void a80();
    virtual void a84();
    virtual void a88();
    virtual void a8c();
    virtual void a90();
    virtual void a94();
    virtual void a98();
    virtual void a9c();
    virtual void aa0();
    virtual void aa4();
    virtual void aa8();
    virtual void aac();
    virtual void ab0();
    virtual void ab4();
    virtual void ab8();
    virtual void abc();
    virtual void ac0();
    virtual void ac4();
    virtual void ac8();
    virtual void acc();
    virtual void ad0();
    virtual void ad4();
    virtual void ad8();
    virtual void adc();
    virtual void ae0();
    virtual void ae4();
    virtual void ae8();
    virtual void aec();
    virtual void af0();
    virtual void af4();
    virtual void af8();
    virtual void afc();
    virtual void a100();
    virtual void a104();
    virtual void a108();
    virtual void a10c();
    virtual void a110();
    virtual void a114();
    virtual void a118();
    virtual void a11c();
    virtual void a120();
    virtual void a124();
    virtual void a128();
    virtual void a12c();
    virtual void a130();
    virtual void a134();
    virtual void a138();
    virtual void a13c();
    virtual void a140();
    virtual void a144();
    virtual void a148();
    virtual void a14c();
    virtual void a150();
    virtual void a154();
    virtual void a158();
    virtual void a15c();
    virtual void a160();
    virtual float Get164();
};
extern G153Sim_00576580 *DAT_00b43cec;
extern float DAT_00b0a1ac;
struct G153P_00576580 { float x; float z; __forceinline G153P_00576580() : x(0.0f), z(0.0f) {} };
struct G153E_00576580 { bool f; G153P_00576580 pt; };
struct G153_00576580 {
    char pad[0x60];
    char f60, f61;
    char pad2[2];
    float f64;
    float f68;
    bool F00575ac0(G153E_00576580 *x, G153E_00576580 *y);
    void F00576490(G153P_00576580 *x);
    void SetState();
};
#pragma code_seg(".text$00576580")
void G153_00576580::SetState()
{
    float v = DAT_00b0a1ac;
    f60 = 0;
    f61 = 0;
    f68 = 0.0f;
    G153E_00576580 a, b;
    f64 = v / (DAT_00b43cec->Get164() * 3.0f);
    while (F00575ac0(&a, &b))
    {
        if (a.f)
            F00576490(&a.pt);
        if (b.f)
            F00576490(&b.pt);
    }
}
#pragma code_seg()






