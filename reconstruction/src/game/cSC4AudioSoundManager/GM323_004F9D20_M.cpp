struct Y323_004F9D20 {
    virtual void v0(); virtual void AddRef(); virtual void Release();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual unsigned S24(int a);
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual int S38();
};
struct X323_004F9D20 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual Y323_004F9D20 *S18();
};
struct C323_004F9D20 {
    void H_004F9AF0(unsigned);
    bool F(X323_004F9D20 *x);
};
#pragma code_seg(".text$004F9D20")
bool C323_004F9D20::F(X323_004F9D20 *x)
{
    if (!x) return false;
    Y323_004F9D20 *y = x->S18();
    if (y) {
        y->AddRef();
        int n = y->S38();
        H_004F9AF0(y->S24(n));
        y->Release();
        return true;
    }
    return false;
}
#pragma code_seg()
