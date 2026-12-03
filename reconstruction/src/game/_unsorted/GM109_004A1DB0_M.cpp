struct G109T_004A1DB0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual bool Q(int a, int *b, int *c, void *d, int e);

};
struct G109D_004A1DB0 { char pad[0xc]; int flag; };
struct G109C_004A1DB0 {
    char p0[0x14]; G109T_004A1DB0 *t; char p1[4]; G109D_004A1DB0 *d;
    bool F(int a, int *b);
};
#pragma code_seg(".text$004A1DB0")
bool G109C_004A1DB0::F(int a, int *b)
{
    if (t) {
        d->flag = 1;
        return t->Q(a, b, b + 2, d, -1);
    }
    return false;
}
#pragma code_seg()
