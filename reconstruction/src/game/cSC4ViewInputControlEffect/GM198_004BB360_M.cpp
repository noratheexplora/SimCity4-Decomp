void FUN_0090cf63(void *);
struct G198S_004BB360 {
    char *b, *e, *c;
    G198S_004BB360() {}
    bool Ne() const { char *x = b; char *y = e; return x != y; }

    G198S_004BB360(const G198S_004BB360 &o) : b(o.b), e(o.e), c(o.c) {}
};
G198S_004BB360 *FUN_0041e270(G198S_004BB360 *o, const G198S_004BB360 *a, const char *s);
struct G198U_004BB360 {  virtual void d0(); virtual void d1(); virtual unsigned Release(); virtual void m0c(int a); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void m20(void *p); };
struct G198P_004BB360 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void m18(int a, int b, G198U_004BB360 **o); virtual void m1c(const char *s, G198U_004BB360 **o); };
struct G198_004BB360 {
    char pad[0x38];
    char m38[0x38];
    G198P_004BB360 *m70;
    int m74;
    G198S_004BB360 s78;
    char pad2[0x88 - 0x84];
    int m88;
    void F(int u);
};
#pragma code_seg(".text$004BB360")
void G198_004BB360::F(int u)
{
    G198U_004BB360 *o = 0;
    if (s78.Ne()) {
        G198P_004BB360 *p = m70;
        G198S_004BB360 t;
        p->m1c(FUN_0041e270(&t, &m74 ? &s78 : 0, "_trigger")->b, &o);
        if (t.b) FUN_0090cf63(t.b);
    } else {
        if (!m88) return;
        m70->m18(m88, 3, &o);
    }
    if (o) {
        o->m20(m38);
        o->m0c(0);
        if (o) o->Release();
    }
}
#pragma code_seg()



