struct G173_R_00532C40 {
    virtual void v0(); virtual void AddRef(); virtual void Release();
};
struct G173_M_00532C40 {
    virtual void v0(); virtual void AddRef(); virtual void Release();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual bool Has(int k);
    virtual void v8(); virtual void v9();
    virtual int *Get(int *out, int k);
};
struct G173_S_00532C40 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void Add(G173_R_00532C40 *p);
};
struct G173_G_00532C40 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual G173_S_00532C40 *Svc();
};
struct G173_C_00532C40 : G173_R_00532C40 {
    G173_C_00532C40 *Ctor_0054a2a0(void *owner);
    void Fn00546cb0(int *p);
    void Fn00547ef0();
};
extern G173_M_00532C40 *DAT_00b43d78;
extern int DAT_00b09b18;
extern G173_G_00532C40 *DAT_00b43cec;
void *__cdecl GlobalHeapAlloc_00544890(int n);
struct G173_00532C40 {
    char pad[0x2c4];
    int f2c4;
    char pad2[0x2e0 - 0x2c8];
    G173_C_00532C40 *c;
    void Do();
};
#pragma code_seg(".text$00532C40")
void G173_00532C40::Do()
{
    if (c == 0) {
        void *m = GlobalHeapAlloc_00544890(0x2c4);
        G173_C_00532C40 *n = m ? ((G173_C_00532C40 *)m)->Ctor_0054a2a0(this) : 0;
        G173_C_00532C40 *o = c;
        if (n != o) {
            if (n) n->AddRef();
            c = n;
            if (o) o->Release();
        }
        G173_M_00532C40 *mgr = DAT_00b43d78;
        int v = DAT_00b09b18;
        if (mgr) mgr->AddRef();
        if (f2c4) {
            if (mgr->Has(f2c4)) {
                int t;
                v = *mgr->Get(&t, f2c4);
            }
        }
        c->Fn00546cb0(&v);
        DAT_00b43cec->Svc()->Add(c);
        c->Fn00547ef0();
        if (mgr) mgr->Release();
    }
}
#pragma code_seg()
