struct G141M_00579400;
struct G141M_00579400 {
    virtual int Q0();
    virtual int AddRef();
    virtual int Release();
    virtual int V3();
    virtual int V4();
    virtual void SetType(unsigned t);
    virtual int V6();
    virtual int V7();
    virtual int V8();
    virtual int V9();
    virtual int V10();
    virtual void SetSub(unsigned t);
    virtual int V12();
    virtual int V13();
    virtual int V14();
    virtual int V15();
    virtual void SetData(int d);
    virtual int V17();
    virtual int V18();
    virtual int V19();
    virtual int V20();
    virtual int V21();
    virtual int V22();
    virtual int V23();
    virtual int V24();
    virtual int V25();
    virtual int V26();
    virtual int V27();
    virtual int V28();
    virtual int V29();
    virtual int V30();
    virtual int V31();
    virtual int V32();
    virtual void SetSrc(void* s);
    G141M_00579400* Ctor();
};
struct G141Srv_00579400 {
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    virtual void Post(G141M_00579400* m, int f);
};
void* G141Alloc_00579400(unsigned n);
extern G141Srv_00579400* DAT_00b43ccc;
struct G141F_00579400 {
    char pad[0xcc];
    int phase;
    void SetPhase(int v);
};
#pragma code_seg(".text$00579400")
void G141F_00579400::SetPhase(int v) {
    if (phase != v) {
        phase = v;
        G141M_00579400* m = (G141M_00579400*)G141Alloc_00579400(0x2c);
        G141M_00579400* o = m ? m->Ctor() : 0;
        o->AddRef();
        o->SetType(0xa9c7cab6);
        o->SetSrc(this);
        o->SetSub(0x621cda33);
        o->SetData(v);
        DAT_00b43ccc->Post(o, 0);
        o->Release();
    }
}
#pragma code_seg()
