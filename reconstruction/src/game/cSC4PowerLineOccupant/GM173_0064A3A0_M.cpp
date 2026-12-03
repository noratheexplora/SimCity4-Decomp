struct G173_S_0064A3A0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void RdU16(unsigned short *p);
    virtual void RdI32(int *p);
    virtual void w9();
    virtual void w10();
    virtual void w11();
    virtual void RdF(void *p);
    virtual void x13();
    virtual void x14();
    virtual void x15();
    virtual void x16();
    virtual void x17();
    virtual bool Ok();
};
void __cdecl FUN_005d9fa0(G173_S_0064A3A0 *s, void *out);
void __cdecl FUN_005d9730(G173_S_0064A3A0 *s, unsigned iid, void *out, int z);
struct G173_0064A3A0 {
    char pad[0x30];
    int f30, f34, f38, f3c, f40, f44, f48, f4c;
    bool Fn005e8d60(G173_S_0064A3A0 *s);
    bool Read(G173_S_0064A3A0 *s);
};
#pragma code_seg(".text$0064A3A0")
bool G173_0064A3A0::Read(G173_S_0064A3A0 *s)
{
    unsigned short ver;
    s->RdU16(&ver);
    if (ver != 2)
        return false;
    if (Fn005e8d60(s)) {
        s->RdF(&f30);
        s->RdF(&f34);
        s->RdF(&f38);
        int t;
        s->RdI32(&t);
        f3c = t;
        s->RdI32(&t);
        f40 = t;
        FUN_005d9fa0(s, &f4c);
        FUN_005d9730(s, 0xa8c86142, &f44, 0);
        FUN_005d9730(s, 0xa8c86142, &f48, 0);
    }
    return !s->Ok();
}
#pragma code_seg()
