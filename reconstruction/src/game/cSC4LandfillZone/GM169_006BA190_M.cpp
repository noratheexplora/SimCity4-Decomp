struct G169I_006BA190 {
    virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3();
    virtual void f10(int); virtual void v5(); virtual void v6(); virtual void f1c(G169I_006BA190*);
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void f48(int);
};
struct G169_006BA190 {
    char pad[0x48];
    G169I_006BA190 *a48, *a4c, *a50, *a54;
    void F();
};
#pragma code_seg(".text$006BA190")
void G169_006BA190::F()
{
    if (a50) { a50->f10(1); a50->Release(); a50 = 0; }
    if (a54) {
        a54->AddRef();
        if (a48) { a48->f48(0); a54->f1c(a48); a48->Release(); a48 = 0; }
        if (a4c) { a4c->f48(0); a54->f1c(a4c); a4c->Release(); a4c = 0; }
        a54->Release();
    }
}
#pragma code_seg()
