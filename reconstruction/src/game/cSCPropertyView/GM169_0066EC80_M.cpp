struct G169L_0066EC80 { char b[20]; G169L_0066EC80(); ~G169L_0066EC80(); };
struct G169O_0066EC80 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void f1c(G169L_0066EC80*);
};
struct G169T_0066EC80 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void f10(unsigned);
    virtual void v5(); virtual void v6();
    virtual void f1c(G169L_0066EC80*);
};
struct G169M_0066EC80 { G169O_0066EC80 **operator[](const unsigned &k); };
struct G169_0066EC80 {
    char pad[0xe8];
    G169M_0066EC80 m;
    char pad2[0x114 - 0xe8 - 1];
    G169T_0066EC80 *t;
    void F(unsigned id);
};
#pragma code_seg(".text$0066EC80")
void G169_0066EC80::F(unsigned id)
{
    if (*m[id]) {
        G169L_0066EC80 l;
        (*m[id])->f1c(&l);
        t->f10(id);
        t->f1c(&l);
    }
}
#pragma code_seg()
