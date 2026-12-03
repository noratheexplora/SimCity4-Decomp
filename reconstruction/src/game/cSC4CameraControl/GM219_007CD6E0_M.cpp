struct G219M_007CD6E0 {
    virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4();
    virtual void SetType(unsigned t);
    virtual void x6();
    virtual void x7();
    virtual void x8();
    virtual void x9();
    virtual void x10();
    virtual void x11();
    virtual void SetC(void *p);
    virtual void y13();
    virtual void y14();
    virtual void y15();
    virtual void y16();
    virtual void SetD(void *p);
    G219M_007CD6E0 *Ctor_009134d6();
};
struct G219O_007CD6E0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Post(G219M_007CD6E0 *m); };
struct G219Sw_007CD6E0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void Get(unsigned a, unsigned b, void *out);
};
struct G219P_007CD6E0 { G219O_007CD6E0 *p; void Dtor_004495c0(); };
G219Sw_007CD6E0 *__cdecl G219F_008793ec();
void *__cdecl G219Heap_009133da(int n);
struct G219H_007CD6E0 { void Fn_007f83f0(void *t); };
extern G219H_007CD6E0 *DAT_00b43dd8;
struct G219W_007CD6E0 {
    char pad0[0xc - 0]; void *p0c; char pad1[0xf0 - 0x10]; float mag;
    char pad2[0x100 - 0xf4]; int c100[4]; int c110[4];
    char pad3[0x14c - 0x120]; int a14c, a150;
    void A_007cbe40(); void B_007cc290(); void C_007ccc60();
    void F(float f);
};
#pragma code_seg(".text$007CD6E0")
void G219W_007CD6E0::F(float f)
{
    if (mag != f && mag > 0.0f && mag < 1000.0f) {
        mag = f;
        if (p0c) {
            A_007cbe40();
            B_007cc290();
            if (DAT_00b43dd8) {
                DAT_00b43dd8->Fn_007f83f0(this);
                if (a14c == a150) C_007ccc60();
            }
            G219P_007CD6E0 b;
            b.p = 0;
            G219Sw_007CD6E0 *w = G219F_008793ec();
            if (w) w->Get(0x4fa845b, 0x652294c7, &b);
            void *m0 = G219Heap_009133da(0x2c);
            G219M_007CD6E0 *msg = m0 ? ((G219M_007CD6E0*)m0)->Ctor_009134d6() : 0;
            if (msg) msg->AddRef();
            msg->SetType(0xa6b79621);
            msg->SetC(c100);
            msg->SetD(c110);
            b.p->Post(msg);
            msg->Release();
            b.Dtor_004495c0();
        }
    }
}
#pragma code_seg()

