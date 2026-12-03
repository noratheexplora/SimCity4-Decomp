#define D4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct G183_S_006DA480 {
    D4(a) D4(b) D4(c) D4(d) D4(e) D4(f) D4(g) D4(h) D4(i) D4(j) D4(k) D4(l) D4(m) D4(n) D4(o) D4(p) D4(q) D4(r) D4(s) D4(t) D4(u) D4(v)
    virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4();
    virtual int Wd();
    virtual int Ht();
};
struct G183_O_006DA480 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Get(int *x, int *y);
};

struct G183_C_006DA480 {
    char pad[0x18]; G183_S_006DA480 *svc;
    void F(G183_O_006DA480 *o, int *x, int *y);
};
#pragma code_seg(".text$006DA480")
void G183_C_006DA480::F(G183_O_006DA480 *o, int *x, int *y)
{
    if (o) {
        int mx = svc->Wd() - 1;
        int my = svc->Ht() - 1;
        o->Get(x, y);
        if (*x < 0) *x = 0;
        if (*y < 0) *y = 0;
        if (*x > mx) *x = mx;
        if (*y > my) *y = my;
    }
}
#pragma code_seg()
