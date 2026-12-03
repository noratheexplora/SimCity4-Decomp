struct G165_S_006BD8D0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void PutBool(unsigned char b);
    virtual void v6();
    virtual void SetVer(int v);
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void PutInt(int v);
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual bool Ok();
};
void G165_Put_006BD8D0(G165_S_006BD8D0 *s, int v);
struct G165_W_006BD8D0 {
    char pad[0x1c];
    int f1c, f20;
    char pad2[4];
    int f28;
    bool f2c;
    char pad3[3];
    int f30;
    char pad4[0x6c - 0x34];
    unsigned char f6c;
    char pad5[3];
    int f70;
    bool Write(G165_S_006BD8D0 *s);
};
#pragma code_seg(".text$006BD8D0")
bool G165_W_006BD8D0::Write(G165_S_006BD8D0 *s)
{
    s->SetVer(1);
    G165_Put_006BD8D0(s, f1c);
    G165_Put_006BD8D0(s, f20);
    G165_Put_006BD8D0(s, f28);
    bool b;
    if (f2c || f30 != 9) b = 1; else b = 0;
    s->PutBool(b);
    s->PutBool(f6c);
    s->PutInt(f70);
    return !s->Ok();
}
#pragma code_seg()
