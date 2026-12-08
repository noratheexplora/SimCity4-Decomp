struct S323 {
    virtual void v00(); virtual void AddRef(); virtual void Release(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual unsigned GetId(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual int IsLoop();
};
struct X323 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual S323 *GetSound();
};
struct C323 {
    bool Stop(unsigned id, bool b);
    char F(X323 *x);
};
#pragma code_seg(".text$004F9990")
char C323::F(X323 *x)
{
    if (!x) return 0;
    S323 *s = x->GetSound();
    if (s) {
        s->AddRef();
        Stop(s->GetId(), s->IsLoop() != 0);
        s->Release();
        return 1;
    }
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
