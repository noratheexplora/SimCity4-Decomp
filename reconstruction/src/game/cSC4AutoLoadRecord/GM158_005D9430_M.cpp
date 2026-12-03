struct G158B_005D9430 {
    virtual void v0(); virtual void v1(); virtual void Release();
    virtual G158B_005D9430 *Get();
};
struct G158A_005D9430 {
    virtual void v0(); virtual void v1(); virtual void Release();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23();
    virtual bool Test(G158B_005D9430 *p);
};
struct G158_005D9430 {
    int pad;
    G158A_005D9430 *a;
    G158B_005D9430 *b;
    void Close();
};
#pragma code_seg(".text$005D9430")
void G158_005D9430::Close()
{
    if (a) {
        if (b) {
            G158B_005D9430 *p = b->Get();
            if (a->Test(p)) p->Release();
        }
        a->Release();
        a = 0;
    } else {
        if (b) b->Release();
    }
    b = 0;
}
#pragma code_seg()
