struct G153St_006CF080 {
    virtual void a0();
    virtual void a4();
    virtual void a8();
    virtual void ac();
    virtual void a10();
    virtual void W14(bool v);
    virtual void W18();
    virtual void W1c(int v);
    virtual void W20(int v);
    virtual void W24(int v);
    virtual void b28();
    virtual void b2c();
    virtual void b30();
    virtual void b34();
    virtual void b38();
    virtual void b3c();
    virtual void b40();
    virtual void b44();
    virtual bool W48();
};
struct G153Sub_006CF080 { void F005fd990(G153St_006CF080 *s); };
struct G153_006CF080 {
    char pad[4];
    G153Sub_006CF080 sub;
    char pad2[0x20 - 5];
    int f20, f24, f28, f2c, f30;
    bool f34;
    bool Write(G153St_006CF080 *s);
};
#pragma code_seg(".text$006CF080")
bool G153_006CF080::Write(G153St_006CF080 *s)
{
    s->W1c(1);
    s->W24(f20);
    s->W20(f24);
    s->W20(f28);
    s->W20(f2c);
    s->W20(f30);
    s->W14(f34);
    sub.F005fd990(s);
    return !s->W48();
}
#pragma code_seg()
