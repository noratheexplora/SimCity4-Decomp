struct G154_Q_00701E60 { virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9(); virtual void q10(); virtual void q11(); virtual void q12(); virtual void q13(); virtual void q14(); virtual void q15(); virtual void q16(); virtual void q17();  virtual void V18(int a, int b); };
struct G154_R_00701E60 { virtual void r0();  virtual void V1(); virtual void s0(); virtual void s1(); virtual void s2();  virtual void V5(unsigned a, unsigned b); virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4(); virtual void t5(); virtual void t6();  virtual void V13(const void *p);
    virtual void u0(); virtual void u1(); virtual void u2();  virtual G154_Q_00701E60 *V17(int a, int b); };
struct G154_F_00701E60 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24();  virtual G154_R_00701E60 *V25(unsigned a, unsigned b); virtual void g0(); virtual void g1();  virtual G154_R_00701E60 *V28(unsigned a); };
struct G154_L_00701E60 { virtual void l0(); virtual void l1(); virtual void l2(); virtual void l3(); virtual void l4();  virtual void V5(void *p, unsigned id); };
extern char DAT_00b0d454[];
struct G154_Sub_00701E60 { bool F006EA950(); };
struct G154_Cls_00701E60 {
    char pad[4];
    G154_Sub_00701E60 sub;
    int f8;
    char pad2[0x11 - 0xc];
    bool f11;
    char pad3[0x20 - 0x12];
    G154_L_00701E60 *l20;
    char pad4[0x30 - 0x24];
    G154_F_00701E60 *f30;
    G154_R_00701E60 *f34;
    void F00701BB0();
    bool Init();
};
#pragma code_seg(".text$00701E60")
bool G154_Cls_00701E60::Init()
{
    bool r = true;
    if (!f11) {
    r = sub.F006EA950();
    if (r) {
        f34 = f30->V28(0x4a4155ab);
        if (!f34) {
            f34 = f30->V25(0x4a4155ab, 0xaa369059);
            f34->V5(0x6a3ff01c, 0xca493af3);
            f34->V13(DAT_00b0d454);
            f34->V17(1, 0)->V18(1, 0);
        }
        f34->V1();
        l20->V5(&f8, 0x8a394dc4);
        l20->V5(&f8, 0x6a3b0afd);
        F00701BB0();
    }
    }
    return r;
}
#pragma code_seg()
