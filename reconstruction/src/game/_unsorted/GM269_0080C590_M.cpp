struct G269I_0080C590 {
    virtual int Q0();
    virtual int AddRef();
    virtual int Release();
    virtual int V3(); virtual int V4(); virtual int V5(); virtual int V6(); virtual int V7();
    virtual int V8(); virtual int V9(); virtual int V10(); virtual int V11(); virtual int V12(); virtual int V13();
    virtual int V14(); virtual int V15(); virtual int V16(); virtual int V17(); virtual int V18(); virtual int V19();
    virtual int V20(); virtual int V21(); virtual int V22(); virtual int V23();
    virtual unsigned Count();
};
extern G269I_0080C590* DAT_00b43d98;
struct G269R_0080C590 {
    G269I_0080C590* p;
    void Set(G269I_0080C590* n) {
        if (n != p) {
            G269I_0080C590* old = p;
            if (n) n->AddRef();
            p = n;
            if (old) old->Release();
        }
    }
};
struct G269C_0080C590 {
    char pad[0xa0];
    G269R_0080C590 svc;
    bool Pre();
    int Check();
};
#pragma code_seg(".text$0080C590")
int G269C_0080C590::Check() {
    if (!svc.p) svc.Set(DAT_00b43d98);
    if (Pre()) {
        G269I_0080C590* s = svc.p;
        if (s && s->Count() > 0) return 1;
    }
    return 0;
}
#pragma code_seg()
