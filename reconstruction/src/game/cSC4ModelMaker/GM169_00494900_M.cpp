struct G169B_00494900 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual bool f0c(unsigned);
};
struct G169A_00494900 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual G169B_00494900* f18();
    virtual int f1c();
};
struct G169C_00494900 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual G169A_00494900* f0c();
};
struct G169_00494900 {
    char pad[0x20];
    int a20, a24;
    void M1(G169A_00494900*, int, int);
    void M2(G169A_00494900*, int);
    void M3(G169A_00494900*, int, int, int, int);
    void F(G169C_00494900*, int);
};
#pragma code_seg(".text$00494900")
void G169_00494900::F(G169C_00494900* p, int u)
{
    G169A_00494900 *s = p->f0c();
    if (s->f18()->f0c(0x4a70d491)) {
        M1(s, 0, 2);
        return;
    }
    int r = s->f1c();
    M2(s, r);
    M3(s, a20, a24, r, 1);
}
#pragma code_seg()
