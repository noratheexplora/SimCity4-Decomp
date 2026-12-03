//@@block 004FA4C0
struct Y_4FA4C0_004FA4C0 {
    virtual void v0_004FA4C0();
    virtual void AddRef();
    virtual void Release();
    virtual void v3();
    virtual void v4();
    virtual void v5_004FA4C0();
    virtual void v6_004FA4C0();
    virtual void v7_004FA4C0();
    virtual void v8_004FA4C0();
    virtual int S9();
    virtual void v10_004FA4C0();
    virtual void v11_004FA4C0();
    virtual void v12_004FA4C0();
    virtual void v13_004FA4C0();
    virtual int S14();
    virtual void v15_004FA4C0();
    virtual void v16_004FA4C0();
    virtual void v17_004FA4C0();
    virtual void v18_004FA4C0();
    virtual int S19();
    virtual void v20_004FA4C0();
    virtual void v21_004FA4C0();
    virtual void v22_004FA4C0();
    virtual void v23_004FA4C0();
    virtual int S24();
};
struct X_4FA4C0_004FA4C0 {
    virtual void v0_004FA4C0();
    virtual void v1_004FA4C0();
    virtual void v2_004FA4C0();
    virtual void v3();
    virtual void v4();
    virtual void v5_004FA4C0();
    virtual Y_4FA4C0_004FA4C0 *S6();
};
struct C_4FA4C0_004FA4C0 {
    bool H_004FA260_004FA4C0(int a, float b, float c, float d);
    bool F(X_4FA4C0_004FA4C0 *x);
};
#pragma code_seg(".text$004FA4C0")
bool C_4FA4C0_004FA4C0::F(X_4FA4C0_004FA4C0 *x)
{
    if (!x) return false;
    Y_4FA4C0_004FA4C0 *y = x->S6();
    if (y) {
        y->AddRef();
        H_004FA260_004FA4C0(y->S9(), (float)y->S14(), (float)y->S19(), (float)y->S24());
        y->Release();
        return true;
    }
    return false;
}
#pragma code_seg()













