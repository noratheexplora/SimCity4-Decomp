struct G169P_00441BD0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void f5c(struct G169I_00441BD0*);
};
struct G169I_00441BD0 {
    virtual void v0(); virtual void v1(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual G169P_00441BD0* f18();
};
struct G169_00441BD0 {
    char pad[0x18];
    G169I_00441BD0 *a18, *a1c, *a20;
    void F();
};
#pragma code_seg(".text$00441BD0")
void G169_00441BD0::F()
{
    if (a18) { G169I_00441BD0 *t = a18; a18 = 0; t->Release(); }
    if (a1c) {
        G169P_00441BD0 *p = a1c->f18();
        if (p) p->f5c(a1c);
        if (a1c) { G169I_00441BD0 *t = a1c; a1c = 0; t->Release(); }
    }
    if (a20) {
        G169P_00441BD0 *p = a20->f18();
        if (p) p->f5c(a20);
        if (a20) { G169I_00441BD0 *t = a20; a20 = 0; t->Release(); }
    }
}
#pragma code_seg()
