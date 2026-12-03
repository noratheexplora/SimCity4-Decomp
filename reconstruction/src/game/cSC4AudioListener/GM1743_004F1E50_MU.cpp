struct G174_Obj_004F1E50_004F1E50 { virtual void o0_004F1E50(); virtual void o1(); virtual void Release(); };
struct G174_Rf_004F1E50_004F1E50 {
    G174_Obj_004F1E50_004F1E50* p;
    G174_Obj_004F1E50_004F1E50** Addr_004F20A0();
};
struct G174_H_004F1E50_004F1E50 {
    virtual void a0_004F1E50(); virtual void a1_004F1E50(); virtual void a2(); virtual void a3_004F1E50(); virtual void a4_004F1E50(); virtual void a5_004F1E50(); virtual void a6_004F1E50(); virtual void a7_004F1E50(); virtual void a8(); virtual void a9_004F1E50(); virtual void a10_004F1E50(); virtual void a11_004F1E50();
    virtual void Use(G174_Obj_004F1E50_004F1E50* o);
    virtual void Get(unsigned a, unsigned b, G174_Obj_004F1E50_004F1E50** out, int c, int d, int e, int f);
};
struct G174_Msg_004F1E50_004F1E50 {
    virtual void a0_004F1E50(); virtual void a1_004F1E50(); virtual void a2(); virtual void a3_004F1E50();
    virtual unsigned Type();
};
struct G174_L_004F1E50_004F1E50 {
    char pad[0x74];
    G174_H_004F1E50_004F1E50* h;
    void A();
    void B();
    void C(G174_Msg_004F1E50_004F1E50* m);
    void D(G174_Msg_004F1E50_004F1E50* m);
    void E();
    bool F(G174_Msg_004F1E50_004F1E50* m);
};
#pragma code_seg(".text$004F1E50")
bool G174_L_004F1E50_004F1E50::F(G174_Msg_004F1E50_004F1E50* m)
{
    if (!m) return false;
    switch (m->Type()) {
    case 0x230e27ac:
        C(m);
        return true;
    case 0x26d31ec1:
    case 0x26d31ec2:
        D(m);
        return true;
    case 0xc53d10aa:
        A();
        B();
        {
            G174_Rf_004F1E50_004F1E50 r;
            G174_H_004F1E50_004F1E50* hh = h;
            if (hh) {
                r.p = 0;
                hh->Get(0xaa36d9b6, 0x5b523ba4, r.Addr_004F20A0(), 0, 0, 0, 0);
                h->Use(r.p);
                if (r.p) r.p->Release();
            }
        }
    case 0xa6b79602:
    case 0xa6b79612:
        E();
        break;
    }
    return true;
}
#pragma code_seg()

