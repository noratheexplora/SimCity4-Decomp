struct G123_Strm_005E2AB0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6();
    virtual void M1c(int a);
    virtual void M20(int a);
    virtual void M24(int a);
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16();
    virtual unsigned char M48();
};
struct G123_Occ_005E2AB0 {
    char pad[0x30];
    int f30, f34, f38;
    int f3c[4];
    char s4c[12];
    char s58[12];
    bool Pre_005E8CD0(G123_Strm_005E2AB0 *s);
    bool Write(G123_Strm_005E2AB0 *s);
};
void __cdecl G123_Sub_005DA580(G123_Strm_005E2AB0 *s, void *p);
void __cdecl G123_Sub_005D99A0(G123_Strm_005E2AB0 *s, int v);
#pragma code_seg(".text$005E2AB0")
bool G123_Occ_005E2AB0::Write(G123_Strm_005E2AB0 *s)
{
    s->M1c(2);
    if (Pre_005E8CD0(s)) {
        s->M24(f30);
        s->M20(f38);
        for (int i = 0; i < 4; i++)
            s->M20(f3c[i]);
        G123_Sub_005DA580(s, s4c);
        G123_Sub_005DA580(s, s58);
        G123_Sub_005D99A0(s, f34);
    }
    return !s->M48();
}
#pragma code_seg()
