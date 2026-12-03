typedef unsigned int u32;
struct Sa_0057AB20 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(u32 clsid, u32 iid, void *out); };
struct G194W_0057AB20 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void *Alloc(int n);
};
struct G194I_0057AB20 {
    virtual void i0();
    virtual unsigned AddRef();
};
struct Hold_0057AB20 { G194W_0057AB20 *p; void F00411870(); };
Sa_0057AB20 *__cdecl GetSrv_8793EC();
extern G194W_0057AB20 *g_B207E4;
struct G194N_0057AB20 { G194N_0057AB20 *next, *prev; G194I_0057AB20 *val; };
struct G194R_0057AB20 { int F_009136b1(int n); };
struct G194_0057AB20 {
    char pad0[0x18]; G194R_0057AB20 rng; char pad[0xec - 0x19];
    G194N_0057AB20 *head;
    void M(G194I_0057AB20 *a);
};
#pragma code_seg(".text$0057AB20")
void G194_0057AB20::M(G194I_0057AB20 *a)
{
    G194N_0057AB20 *h = head;
    int r = 0;
    int n = 0;
    G194N_0057AB20 *c = h->next;
    if (c != h) {
        do { c = c->next; ++n; } while (c != h);
        if (n != 0) {
            G194N_0057AB20 *h2 = (*(G194N_0057AB20 *volatile *)&head);
            int k = 0;
            G194N_0057AB20 *d = h2->next;
            if (d != h2) {
                do { d = d->next; ++k; } while (d != h2);
            }
            r = rng.F_009136b1(k);
        }
    }
    G194N_0057AB20 *pos = (*(G194N_0057AB20 *volatile *)&head)->next;
    if (r > 0) {
        do { pos = pos->next; } while (--r != 0);
    }
    a->AddRef();
    if (g_B207E4 == 0) {
        Hold_0057AB20 loc;
        loc.p = 0;
        Sa_0057AB20 *s = GetSrv_8793EC();
        if (s != 0)
            s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
        g_B207E4 = loc.p;
        loc.F00411870();
    }
    G194N_0057AB20 *p = (G194N_0057AB20 *)g_B207E4->Alloc(12);
    if (&p->val) p->val = a;
    G194N_0057AB20 *q = pos->prev;
    p->next = pos;
    p->prev = q;
    q->next = p;
    pos->prev = p;
}
#pragma code_seg()

