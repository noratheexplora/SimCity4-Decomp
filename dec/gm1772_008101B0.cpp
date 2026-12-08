struct U81 {
    virtual bool QI(unsigned id, void **out);
    virtual unsigned AddRef();
    virtual unsigned Release();
};
struct VB81 { int x; };
struct T81 : U81 {
    virtual void vT81_c();
    virtual void vT81_10();
    virtual void vT81_14();
    virtual void Add(VB81 *v, unsigned id);
};
struct Q81 : U81 {
    virtual T81 *Get();
};
struct Fw81 {
    virtual void vFw81_0();
    virtual void vFw81_4();
    virtual void vFw81_8();
    virtual void vFw81_c();
    virtual void vFw81_10();
    virtual bool GetSvc(unsigned a, unsigned b, void *out);
};
Fw81 *__cdecl RZGetFramework_8793ec();
struct SP81 { U81 *p; SP81() : p(0) {} ~SP81(); };   // dtor 0x5C3EE0
struct Sub81 { void Fn_80fe50(); };
struct Pre81 { void *vt; char pad[0xd8 - 4]; bool Shutdown_99d2fe(); };
struct Mid81 : virtual VB81 { };
struct C81 : Pre81, Mid81 {
    char pad0[0xf8 - 0xdc];
    Sub81 sub;
    char pad1[0x120 - 0xf9];
    U81 *m120;
    char pad2[0x178 - 0x124];
    U81 *m178;
    char pad3[0x190 - 0x17c];
    U81 *m190;
    char pad4[0x1f0 - 0x194];
    U81 *m1f0;
    U81 *m1f4;
    bool Shutdown();
};
#pragma code_seg(".text$008101B0")
bool C81::Shutdown()
{
    if (m120) {
        U81 *t = m120;
        m120 = 0;
        t->Release();
    }
    sub.Fn_80fe50();
    if (m190) {
        U81 *t = m190;
        m190 = 0;
        t->Release();
    }
    SP81 sp;
    Fw81 *fw = RZGetFramework_8793ec();
    if (fw)
        fw->GetSvc(0xa3460deb, 0x66b217a1, &sp);
    if (sp.p) {
        sp.p->AddRef();
        Q81 *q = 0;
        if (sp.p->QI(0x3ac7a210, (void **)&q)) {
            T81 *t = q->Get();
            if (t)
                t->Add(this, 0x1a10630a);
        }
        if (q)
            q->Release();
    }
    if (m1f4) {
        m1f4->Release();
        m1f4 = 0;
    }
    if (m1f0) {
        m1f0->Release();
        m1f0 = 0;
    }
    if (m178) {
        m178->Release();
        m178 = 0;
    }
    Shutdown_99d2fe();
    return true;
}
#pragma code_seg()
