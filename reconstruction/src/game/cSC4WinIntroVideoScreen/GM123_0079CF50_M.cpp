struct G123_C_0079CF50 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G123_W_0079CF50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void Remove(G123_C_0079CF50 *c);
    char pad[0xd8 - 4];
    G123_C_0079CF50 *c1, *c2, *c0;
    bool Base_0099BC31();
    void Base_0099D2FE();
    bool Shutdown();
};
#pragma code_seg(".text$0079CF50")
bool G123_W_0079CF50::Shutdown()
{
    if (Base_0099BC31()) {
        if (c2) {
            Remove(c2);
            c2->Release();
            c2 = 0;
        }
        if (c0) {
            Remove(c0);
            c0->Release();
            c0 = 0;
        }
        if (c1) {
            Remove(c1);
            c1->Release();
            c1 = 0;
        }
        Base_0099D2FE();
    }
    return true;
}
#pragma code_seg()
