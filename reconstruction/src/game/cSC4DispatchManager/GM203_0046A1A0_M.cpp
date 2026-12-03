struct G203U_0046A1A0 { virtual void a0(); virtual void a1(); virtual void Release(); };
struct G203X_0046A1A0 { virtual void a0(); virtual void a1(); virtual void Release(); virtual void a3(); virtual void a4(); virtual void V14(); };
struct G203G_0046A1A0 { virtual void a0(); virtual void a1(); virtual void Release(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void V18(void* g, unsigned id); };
struct G203S_0046A1A0 { virtual void a0(); virtual void a1(); virtual void Release(); };
struct G203P_0046A1A0 { void Fin(); };
struct G203R_0046A1A0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15();
    virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23();
    virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31();
    virtual void a32(); virtual void V84(G203P_0046A1A0* p);
};
extern G203R_0046A1A0* DAT_00b43dd0;
struct G203D_0046A1A0 {
    int vp; char guid[8]; bool on; char pad[0x18 - 0xd]; G203G_0046A1A0* g; G203S_0046A1A0* s; char pad2[0x28 - 0x20]; G203P_0046A1A0* p; G203X_0046A1A0* x;
    void Fin2();
    bool Shutdown();
};
#pragma code_seg(".text$0046A1A0")
bool G203D_0046A1A0::Shutdown() {
    if (on) {
        if (g) {
            g->V18(&guid, 0xa6b79602);
            g->V18(&guid, 0x99ef1143);
            g->V18(&guid, 0xaa1b2002);
            g->Release();
            g = 0;
        }
        if (x) {
            x->V14();
            x->Release();
            x = 0;
        }
        Fin2();
        if (p) {
            DAT_00b43dd0->V84(p);
            p->Fin();
            ((G203U_0046A1A0*)p)->Release();
            p = 0;
        }
        if (s) {
            s->Release();
            s = 0;
        }
        on = false;
    }
    return true;
}
#pragma code_seg()
