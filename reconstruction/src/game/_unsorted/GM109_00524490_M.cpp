struct G109R_00524490 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void Rd(short *s);

};
struct G109C_00524490 { bool Go(G109R_00524490 *r); bool F(G109R_00524490 *r); };
#pragma code_seg(".text$00524490")
bool G109C_00524490::F(G109R_00524490 *r)
{
    short s;
    r->Rd(&s);
    if (s != 1) return false;
    return Go(r);
}
#pragma code_seg()
