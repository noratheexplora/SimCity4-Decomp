struct G163_R_004F7CB0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G163_Q_004F7CB0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); 
    virtual void Set(G163_R_004F7CB0 *p);
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); 
    virtual bool Query(unsigned a, unsigned b, G163_R_004F7CB0 **out, unsigned c, int d, int e, int f);
};
struct G163_S_004F7CB0 {
    char pad[0x5c];
    G163_Q_004F7CB0 *q;
    bool SetMasterVolume(unsigned vol);
};
#pragma code_seg(".text$004F7CB0")
bool G163_S_004F7CB0::SetMasterVolume(unsigned vol)
{
    G163_Q_004F7CB0 *c = q;
    if (c == 0) return false;
    G163_R_004F7CB0 *p = 0;
    if (!c->Query(0x2a5b69c0, 0x5b523ba4, &p, vol, 0, 0, 0)) {
        if (p) p->Release();
        return false;
    }
    q->Set(p);
    if (p) p->Release();
    return true;
}
#pragma code_seg()
