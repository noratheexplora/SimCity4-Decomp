struct G183_S_0070E0B0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void W8(unsigned char v);
    virtual void W16(unsigned short v);
    virtual void v7(); virtual void v8();
    virtual void W32(unsigned v);
    virtual void v10(); virtual void v11();
    virtual void W30(unsigned v);
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual bool Err();
};
struct G183_T_0070E0B0 {
    char p0[0xc];
    char sub[0xc];
    unsigned f18;
    unsigned char b1c, b1d, b1e, b1f;
    unsigned short s20, s22;
    unsigned f24, f28;
    bool Write(G183_S_0070E0B0 *s);
};
void __cdecl FUN_005dada0(G183_S_0070E0B0 *s, void *o);
#pragma code_seg(".text$0070E0B0")
bool G183_T_0070E0B0::Write(G183_S_0070E0B0 *s)
{
    s->W32(2);
    FUN_005dada0(s, this);
    FUN_005dada0(s, sub);
    s->W32(f18);
    s->W8(b1c);
    s->W8(b1d);
    s->W8(b1e);
    s->W8(b1f);
    s->W16(s20);
    s->W16(s22);
    s->W30(f24);
    s->W32(f28);
    return !s->Err();
}
#pragma code_seg()
