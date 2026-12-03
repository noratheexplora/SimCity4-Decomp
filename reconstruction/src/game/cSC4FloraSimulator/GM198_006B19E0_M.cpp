struct G198Sa_006B19E0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(unsigned clsid, unsigned iid, void *out); };
struct G198Sb_006B19E0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct G198Hold_006B19E0 { G198Sb_006B19E0 *p; void F00411870(); };
G198Sa_006B19E0 *__cdecl GetSrv_8793EC();
extern G198Sb_006B19E0 *g_B207E4;
struct G198U_006B19E0 { virtual void d0(); virtual void d1(); virtual void Release(); };
struct G198Node_006B19E0 { G198Node_006B19E0 *next, *prev; G198U_006B19E0 *val; };
struct G198L_006B19E0 { G198Node_006B19E0 *h; void Dtor_00413fe0(); };
struct G198Q_006B19E0 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual bool ma4(G198L_006B19E0 *l, int a, int b, unsigned id, int c); };
struct G198_006B19E0 {
     virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void m4c(G198U_006B19E0 *o, int a);
    char pad[0x14 - 4];
    G198Q_006B19E0 *m14;
    char pad2[0x2c - 0x18];
    bool m2c;
    void F(bool en);
};
#pragma code_seg(".text$006B19E0")
void G198_006B19E0::F(bool en)
{
    if (m2c != en) {
        m2c = en;
        if (!en) {
            G198L_006B19E0 l;
            l.h = 0;
            if (g_B207E4 == 0) {
                G198Hold_006B19E0 loc;
                loc.p = 0;
                G198Sa_006B19E0 *s = GetSrv_8793EC();
                if (s != 0)
                    s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
                g_B207E4 = loc.p;
                loc.F00411870();
            }
            G198Node_006B19E0 *n = (G198Node_006B19E0 *)g_B207E4->Alloc(0xc);
            n->next = n;
            n->prev = n;
            l.h = n;
            if (m14->ma4(&l, 0, 0, 0x74758926, -1)) {
                G198Node_006B19E0 *h = l.h;
                for (G198Node_006B19E0 *p = h->next; p != h; p = p->next) {
                    G198U_006B19E0 *o = p->val;
                    m4c(o, 0);
                    o->Release();
                }
            }
            l.Dtor_00413fe0();
        }
    }
}
#pragma code_seg()
