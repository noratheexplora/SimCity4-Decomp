struct G141I_0080EC90 {
    virtual int Q0();
    virtual int AddRef();
    virtual int Release();
    virtual int V3(); virtual int V4(); virtual int V5(); virtual int V6(); virtual int V7();
    virtual int V8(); virtual int V9(); virtual int V10(); virtual int V11(); virtual int V12(); virtual int V13();
    virtual int V14(); virtual int V15(); virtual int V16(); virtual int V17(); virtual int V18(); virtual int V19();
    virtual int V20(); virtual int V21(); virtual int V22(); virtual int V23(); virtual int V24(); virtual int V25();
    virtual int V26(); virtual int V27(); virtual int V28(); virtual int V29(); virtual int V30(); virtual int V31();
    virtual int V32();
    virtual float* GetF();
};
extern G141I_0080EC90* DAT_00b43d9c;
struct G141R_0080EC90 {
    G141I_0080EC90* p;
    void Set(G141I_0080EC90* n) {
        if (n != p) {
            G141I_0080EC90* old = p;
            if (n) n->AddRef();
            p = n;
            if (old) old->Release();
        }
    }
};
struct G141C_0080EC90 {
    char pad[0xa0];
    G141R_0080EC90 svc;
    bool Pre();
    int Check();
};
#pragma code_seg(".text$0080EC90")
int G141C_0080EC90::Check() {
    if (!svc.p) svc.Set(DAT_00b43d9c);
    if (Pre()) {
        G141I_0080EC90* s = svc.p;
        if (s && *s->GetF() * 100.0f > 0.0f) return 1;
    }
    return 0;
}
#pragma code_seg()
