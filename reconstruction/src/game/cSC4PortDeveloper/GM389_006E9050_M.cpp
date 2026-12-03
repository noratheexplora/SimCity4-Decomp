struct V9_006E9050 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
    virtual void S(unsigned a, int b);
    void F(int n);
};
#pragma code_seg(".text$006E9050")
void V9_006E9050::F(int n)
{
    S(1 << n, 0x1f);
}
#pragma code_seg()

