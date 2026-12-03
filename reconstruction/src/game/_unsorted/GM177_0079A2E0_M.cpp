struct G177_Rf_0079A2E0 {
    virtual void v0();
    virtual void v1();
    virtual void Release();
};
struct G177_Bo_0079A2E0 {
    virtual void v0();
    virtual void v1();
    virtual void Release();
    virtual int Get();
};
struct G177_Em_0079A2E0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void M1c();
    virtual bool M20();
};
struct G177_Pri_0079A2E0 {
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
    virtual void M2c();
};
struct G177_S_0079A2E0 {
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
    virtual void M40(int a);
    char pad[0x100 - 4];
    G177_Rf_0079A2E0 *a;
    G177_Bo_0079A2E0 *b;
    G177_Rf_0079A2E0 *c;
    G177_Em_0079A2E0 em;
    bool Fn_0099BC31();
    bool Fn_0099D2FE();
    bool Shutdown();
};
#pragma code_seg(".text$0079A2E0")
bool G177_S_0079A2E0::Shutdown()
{
    if (Fn_0099BC31()) {
    if (em.M20()) em.M1c();
    ((G177_Pri_0079A2E0 *)((char *)this - 4))->M2c();
    if (a) { G177_Rf_0079A2E0 *t = a; a = 0; t->Release(); }
    if (b) M40(b->Get());
    if (b) { G177_Bo_0079A2E0 *t = b; b = 0; t->Release(); }
    if (c) { G177_Rf_0079A2E0 *t = c; c = 0; t->Release(); }
    return Fn_0099D2FE();
    }
    return true;
}
#pragma code_seg()
