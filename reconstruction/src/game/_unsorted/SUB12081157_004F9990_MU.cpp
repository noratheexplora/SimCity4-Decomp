struct S323_004F9990 {
    virtual void v00_004F9990(); virtual void AddRef(); virtual void Release(); virtual void v0c_004F9990();
    virtual void v10_004F9990(); virtual void v14_004F9990(); virtual void v18_004F9990(); virtual void v1c_004F9990();
    virtual void v20_004F9990(); virtual unsigned GetId(); virtual void v28_004F9990(); virtual void v2c_004F9990();
    virtual void v30_004F9990(); virtual void v34_004F9990(); virtual int IsLoop();
};
struct X323_004F9990 {
    virtual void v00_004F9990(); virtual void v04_004F9990(); virtual void v08_004F9990(); virtual void v0c_004F9990();
    virtual void v10_004F9990(); virtual void v14_004F9990(); virtual S323_004F9990 *GetSound();
};
struct C323_004F9990 {
    bool Stop_004F9990(unsigned id, bool b);
    char F(X323_004F9990 *x);
};
#pragma code_seg(".text$004F9990")
char C323_004F9990::F(X323_004F9990 *x)
{
    if (!x) return 0;
    S323_004F9990 *s = x->GetSound();
    if (s) {
        s->AddRef();
        Stop_004F9990(s->GetId(), s->IsLoop() != 0);
        s->Release();
        return 1;
    }
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
