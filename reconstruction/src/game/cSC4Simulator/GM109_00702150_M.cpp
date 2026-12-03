struct G109D_00702150 {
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
    virtual int D();
    virtual int E();
    virtual int G();
    virtual int H();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual int J();

};
struct G109C_00702150 {
    char p0[0xf0]; G109D_00702150 dt;
    void F(int *a, int *b, int *c, int *d, int *e);
};
#pragma code_seg(".text$00702150")
void G109C_00702150::F(int *a, int *b, int *c, int *d, int *e)
{
    if (a) *a = dt.E();
    if (b) *b = dt.J();
    if (c) *c = dt.H();
    if (d) *d = dt.G();
    if (e) *e = dt.D();
}
#pragma code_seg()
