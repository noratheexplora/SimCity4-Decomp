struct G177_Strm_00472990 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void M10(unsigned char a);
    virtual void M14(unsigned char a);
    virtual void v6();
    virtual void M1c(int a);
    virtual void v8();
    virtual void M24(int a);
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual unsigned char M48();
};
struct G177_Occ_00472990 {
    char pad[0x30];
    int f30, f34;
    char v38[12];
    int f44, f48, f4c;
    unsigned char f50, f51;
    bool Pre_005E8CD0(G177_Strm_00472990 *s);
    bool Write(G177_Strm_00472990 *s);
};
void __cdecl G177_Sub_005DA580(G177_Strm_00472990 *s, void *p);
#pragma code_seg(".text$00472990")
bool G177_Occ_00472990::Write(G177_Strm_00472990 *s)
{
    s->M1c(3);
    if (Pre_005E8CD0(s)) {
        s->M24(f30);
        G177_Sub_005DA580(s, v38);
        s->M24(f44);
        s->M24(f48);
        s->M10(f50);
        s->M14(f51);
        s->M24(f34);
    }
    return !s->M48();
}
#pragma code_seg()
