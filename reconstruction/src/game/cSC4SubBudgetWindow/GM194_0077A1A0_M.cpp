struct G194X_0077A1A0 {
    virtual void x0();
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void x3();
    virtual void x4();
    virtual void x5();
    virtual void x6();
    virtual void x7();
    virtual void x8();
    virtual void x9();
    virtual void x10();
    virtual void x11();
    virtual void x12();
    virtual void x13();
    virtual void x14();
    virtual void x15();
    virtual void x16();
    virtual void x17();
    virtual void x18();
    virtual void x19();
    virtual void x20();
    virtual void x21();
    virtual void x22();
    virtual void x23();
    virtual void x24();
    virtual void x25();
    virtual void x26();
    virtual void x27();
    virtual void x28();
    virtual void x29();
    virtual void x30();
    virtual void x31();
    virtual void x32();
    virtual void x33();
    virtual int S88();
    virtual void x35();
    virtual int S90();
};
struct G194W_0077A1A0 {
    virtual void w0();
    virtual void w1();
    virtual void w2();
    virtual void w3();
    virtual void w4();
    virtual void w5();
    virtual void w6();
    virtual void w7();
    virtual void w8();
    virtual void w9();
    virtual void w10();
    virtual void w11();
    virtual void w12();
    virtual void w13();
    virtual void w14();
    virtual void w15();
    virtual void w16();
    virtual void w17();
    virtual void w18();
    virtual void w19();
    virtual void w20();
    virtual void w21();
    virtual void w22();
    virtual void w23();
    virtual void w24();
    virtual void w25();
    virtual void w26();
    virtual void S6c(int a);
    virtual void w28();
    virtual void w29();
    virtual void w30();
    virtual void S7c();
};
struct G194S_0077A1A0 {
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
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual G194W_0077A1A0 *Sf8();
};
struct G194D_0077A1A0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void S34();
};
extern G194S_0077A1A0 *DAT_00b43cec;
extern G194D_0077A1A0 *DAT_00b43d5c;
struct G194E_0077A1A0 { int a; G194X_0077A1A0 *x; };
struct G194_0077A1A0 {
    char pad[0xc]; int *f0c; char pad0[0x20-0x10]; int f20; char pad1[0x68 - 0x24];
    G194E_0077A1A0 *b68, *e6c;
    unsigned Count() { return e6c - b68; }
    G194X_0077A1A0 *Get(unsigned i) { return (*(G194E_0077A1A0 *volatile *)&b68)[i].x; }
    bool F_00779850(int *a, unsigned id);
    bool M();
};
#pragma code_seg(".text$0077A1A0")
bool G194_0077A1A0::M()
{
    if (f20 == 2) {
        G194W_0077A1A0 *w = DAT_00b43cec->Sf8();
        for (unsigned i = 0; i < Count(); i++) {
            G194X_0077A1A0 *x = Get(i);
            if (x) x->AddRef();
            if (x->S90() & 1) x->S88();
            x->Release();
        }
        w->S6c(0);
        w->S7c();
    }
    DAT_00b43d5c->S34();
    if (f0c) return F_00779850(f0c, 0x42b7c353);
    return 1;
}
#pragma code_seg()


