struct G134Svc_005F81F0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual bool S28();
};
extern G134Svc_005F81F0 *DAT_00b43db8;
struct G134Cnt_005F81F0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6();
    virtual unsigned S1C();
};
struct G134P_005F81F0 {
    void A_005F7810();
    void B_005F7C80();
    void D_005F77C0();
    void E_005F8190();
};
struct G134C_005F81F0 {
    char pad0[0x2f];
    unsigned char f2f;
    char pad1[0x30];
    G134Cnt_005F81F0 cnt;
    char pad2[0x40];
    int fa4;
    int fa8;
    int fac;
    void H_005E8B90(unsigned fl);
    void F(unsigned fl);
};
#pragma code_seg(".text$005F81F0")
void G134C_005F81F0::F(unsigned fl)
{
    unsigned d = f2f ^ fl;
    if ((d & 2) && (fl & 2) && !DAT_00b43db8->S28()) {
        fl &= ~2u;
        d = f2f ^ fl;
    }
    H_005E8B90(fl);
    if (d & 2) {
        G134P_005F81F0 *p;
        if (fl & 2) {
            if (fa8 && fac) { p = (G134P_005F81F0 *)((char *)this - 0xc); p->A_005F7810(); }
            else { p = (G134P_005F81F0 *)((char *)this - 0xc); p->B_005F7C80(); }
            if (!fa4 && cnt.S1C() > 0)
                p->E_005F8190();
        } else
            ((G134P_005F81F0 *)((char *)this - 0xc))->D_005F77C0();
    }
}
#pragma code_seg()
