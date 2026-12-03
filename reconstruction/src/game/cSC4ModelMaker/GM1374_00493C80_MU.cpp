//@@block 00493C80
struct G194R_00493C80_00493C80 {
    virtual void r0_00493C80();
    virtual void r1_00493C80();
    virtual unsigned Release();
    virtual void r3_00493C80();
    virtual void r4_00493C80();
    virtual void r5_00493C80();
    virtual void r6_00493C80();
    virtual void r7_00493C80();
    virtual void r8_00493C80();
    virtual int S24();
};
struct G194S_00493C80_00493C80 {
    virtual bool QI(unsigned id, void *out);
};
struct G194H_00493C80_00493C80 {
    G194R_00493C80_00493C80 *p;
    void *F_004f20a0();
    ~G194H_00493C80_00493C80() { if (p) p->Release(); }
};
struct G194_00493C80_00493C80 {
    bool Base_004933a0_00493C80(G194S_00493C80_00493C80 *s, unsigned msg, int a, int b);
    bool M(G194S_00493C80_00493C80 *s, unsigned msg, int a, int b);
};
#pragma code_seg(".text$00493C80")
bool G194_00493C80_00493C80::M(G194S_00493C80_00493C80 *s, unsigned msg, int a, int b)
{
    switch (msg) {
    case 0x8a13918a:
    case 0x278128a0:
    case 0x2a183167:
    case 0xa823821e:
    case 0xc772bf98:
        return Base_004933a0_00493C80(s, msg, a, b);
    case 0x68fd0c69: {
        G194H_00493C80_00493C80 h;
        h.p = 0;
        s->QI(0xc8fce101, h.F_004f20a0());
        if (h.p->S24() == 1) {
            bool r = Base_004933a0_00493C80(s, 0x68fd0c69, a, b);
            return r;
        }
        break;
    }
    }
    return 1;
}
#pragma code_seg()







