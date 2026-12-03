struct G109X_00579110 {
    virtual void s0();
    virtual void s1();
    virtual void Rel();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual bool Ext(int a,int b,int c);

};
struct G109Y_00579110 {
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
    virtual G109X_00579110 *Get();
    bool F(int a,int b,int c);
};
#pragma code_seg(".text$00579110")
bool G109Y_00579110::F(int a,int b,int c)
{
    bool r = false;
    G109X_00579110 *p = Get();
    if (p) {
        r = p->Ext(a, b, c);
        p->Rel();
    }
    return r;
}
#pragma code_seg()
