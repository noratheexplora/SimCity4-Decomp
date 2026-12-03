struct G165_S_006E9850 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void P6(unsigned short v);
    virtual void P7(unsigned short v);
    virtual void v8();
    virtual void P9(int v);
};
struct G165_Ex_006E9850 { char pad[8]; unsigned short a; };
struct G165_El_006E9850 { int pad; int k; G165_Ex_006E9850 *x; unsigned short pad2; unsigned short m; unsigned short n; };
struct G165_Ln_006E9850 { G165_Ln_006E9850 *next; G165_Ln_006E9850 *prev; G165_El_006E9850 *v; };
struct G165_W_006E9850 {
    char pad[0xc];
    int f0c;
    char pad2[0x2c - 0x10];
    unsigned short f2c;
    char pad3[0x3c - 0x2e];
    G165_Ln_006E9850 *head;
    bool Write(G165_S_006E9850 *s);
};
#pragma code_seg(".text$006E9850")
bool G165_W_006E9850::Write(G165_S_006E9850 *s)
{
    s->P7(1);
    s->P9(f0c);
    s->P7(f2c);
    unsigned n = 0;
    for (G165_Ln_006E9850 *p = head->next; p != head; p = p->next) n++;
    s->P7(n);
    if ((unsigned short)n > 0) {
        for (G165_Ln_006E9850 *p = head->next; p != head; p = p->next) {
            G165_El_006E9850 *e = p->v;
            s->P9(e->k);
            s->P7(e->x->a);
            s->P6(e->m);
            s->P6(e->n);
        }
    }
    return true;
}
#pragma code_seg()
