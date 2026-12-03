struct G172A_00535760 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();
    virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
    virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14();
    virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24();
    virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29();
    virtual void d30(); virtual void d31(); virtual void d32();
    virtual void S84(int a, float b);
    virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38();
    virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43();
    virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51();
    virtual void SD0(int a, int b, float c, int d, int e, int f, int g);
};
struct G172B_00535760 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();
    virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8();
    virtual G172A_00535760* A24(void* p, float f);
    virtual G172A_00535760* A28(void* p, float f);
    virtual void A2c(int x);
};
struct G172C_00535760 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();
    virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8();
    virtual void d9(); virtual void d10();
    virtual void M2c(int x);
};
struct G172H_00535760 {
    char pad[0x40]; int f40;
    void F();
};
extern G172B_00535760* DAT_00b43d70;
#pragma code_seg(".text$00535760")
void G172H_00535760::F()
{
    G172B_00535760* s = DAT_00b43d70;
    G172A_00535760* a = s->A24(&f40, 20.0f);
    G172C_00535760* b = (G172C_00535760*)s->A28(&f40, 20.0f);
    if (b) {
        unsigned i = 0;
        while (b && i < 5) {
            i++;
            b->M2c(1);
            b = (G172C_00535760*)s->A28(&f40, 20.0f);
        }
    } else if (a) {
        a->S84(0, 0.2f);
        a->SD0(7, 0, 5000.0f, 1, 0, 0, 0);
    }
}
#pragma code_seg()
