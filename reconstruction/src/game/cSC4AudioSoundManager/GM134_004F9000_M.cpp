struct G134Y_004F9000 {
    virtual void v0(); virtual void AddRef(); virtual void Release();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual unsigned S24();
};
struct G134X_004F9000 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual G134Y_004F9000 *S18();
};
struct G134C_004F9000 {
    void H_004F8DD0(unsigned);
    bool F(G134X_004F9000 *x);
};
#pragma code_seg(".text$004F9000")
bool G134C_004F9000::F(G134X_004F9000 *x)
{
    if (!x) return false;
    G134Y_004F9000 *y = x->S18();
    if (y) {
        y->AddRef();
        H_004F8DD0(y->S24());
        y->Release();
        return true;
    }
    return false;
}
#pragma code_seg()
