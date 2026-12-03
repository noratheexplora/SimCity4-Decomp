struct G165_S_006B3960 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6();
    virtual void SetVer(int v);
    virtual void P8(int v);
    virtual void P9(int v);
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual bool Ok();
};
void G165_Put_006B3960(G165_S_006B3960 *s, int v);
struct G165_W_006B3960 {
    char pad[0xfc];
    int f0, f1, f2;
    char pad2[4];
    int f3, f4, f5, f6;
    unsigned char Write(G165_S_006B3960 *s);
};
#pragma code_seg(".text$006B3960")
unsigned char G165_W_006B3960::Write(G165_S_006B3960 *s)
{
    s->SetVer(1);
    s->P8(f0);
    s->P9(f1);
    G165_Put_006B3960(s, f2);
    G165_Put_006B3960(s, f3);
    G165_Put_006B3960(s, f4);
    G165_Put_006B3960(s, f5);
    G165_Put_006B3960(s, f6);
    return !s->Ok();
}
#pragma code_seg()
