//@@block 00612690
struct G1314Sa_00612690_00612690 { virtual void s0_00612690(); virtual void s1(); virtual void s2(); virtual void s3_00612690(); virtual void s4_00612690();
    virtual int Create(unsigned clsid, unsigned iid, void *out); };
struct G1314Sb_00612690_00612690 { virtual void s0_00612690(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct G1314Hold_00612690_00612690 { G1314Sb_00612690_00612690 *p; void F00411870(); };
G1314Sa_00612690_00612690 *__cdecl GetSrv_8793EC_00612690();
extern G1314Sb_00612690_00612690 *g_B207E4_00612690;
struct G1314X_00612690_00612690 { virtual void d0_00612690(); virtual void d1_00612690(); virtual void Release(); virtual void d3_00612690();virtual void d4_00612690();virtual void d5_00612690();virtual void d6_00612690();virtual void d7_00612690();virtual void d8_00612690();virtual void d9_00612690();virtual void d10_00612690();virtual void d11_00612690();virtual void d12_00612690();virtual void d13_00612690();virtual void d14_00612690();virtual void d15();virtual void d16();virtual void d17_00612690();virtual void d18_00612690();virtual void d19_00612690();virtual void d20_00612690();virtual void d21_00612690();virtual void d22_00612690();virtual void d23_00612690();virtual void d24_00612690();virtual void d25_00612690();virtual void d26_00612690();virtual void d27_00612690();virtual void d28_00612690();virtual void d29_00612690();virtual void d30_00612690();virtual void d31_00612690();virtual void d32_00612690();virtual void d33_00612690();virtual void d34_00612690();virtual void d35_00612690();virtual void d36_00612690();virtual void d37_00612690();virtual void d38_00612690();virtual void d39_00612690();virtual void d40_00612690();virtual void d41_00612690();virtual void d42_00612690();virtual void d43_00612690();virtual void d44_00612690();virtual void d45_00612690();virtual void d46(); };
struct G1314U_00612690_00612690 { virtual bool QI(unsigned iid, G1314X_00612690_00612690 **out); virtual void d1_00612690(); virtual void Release(); };
struct G1314Node_00612690_00612690 { G1314Node_00612690_00612690 *next, *prev; G1314U_00612690_00612690 *val; };
struct G1314L_00612690_00612690 { G1314Node_00612690_00612690 *h; char Dtor_00413fe0(); };
struct G1314Q_00612690_00612690 {  virtual void d0_00612690(); virtual void d1_00612690(); virtual void d2_00612690(); virtual void d3_00612690(); virtual void d4_00612690(); virtual void d5_00612690(); virtual void d6_00612690(); virtual void d7_00612690(); virtual void d8_00612690(); virtual void d9_00612690(); virtual void d10_00612690(); virtual void d11_00612690(); virtual void d12_00612690(); virtual void d13_00612690(); virtual void d14_00612690(); virtual void d15(); virtual void d16(); virtual void d17_00612690(); virtual void d18_00612690(); virtual void d19_00612690(); virtual void d20_00612690(); virtual void d21_00612690(); virtual void d22_00612690(); virtual void d23_00612690(); virtual void d24_00612690(); virtual void d25_00612690(); virtual void d26_00612690(); virtual void d27_00612690(); virtual void d28_00612690(); virtual void d29_00612690(); virtual void d30_00612690(); virtual void d31_00612690(); virtual void d32_00612690(); virtual void d33_00612690(); virtual void d34_00612690(); virtual void d35_00612690(); virtual void d36_00612690(); virtual void m94(G1314L_00612690_00612690 *l, int a, int b, unsigned id, int c); };
extern G1314Q_00612690_00612690 *g_B43D0C_00612690;
#pragma code_seg(".text$00612690")
void __stdcall FUN_00612690_00612690(int a, int b)
{
    G1314L_00612690_00612690 l;
    if (a != b)
    {
        G1314Q_00612690_00612690 *q = g_B43D0C_00612690;
        if (q != 0)
        {
            l.h = 0;
            if (g_B207E4_00612690 == 0)
            {
                G1314Hold_00612690_00612690 loc;
                loc.p = 0;
                G1314Sa_00612690_00612690 *s = GetSrv_8793EC_00612690();
                if (s != 0)
                {
                    s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
                }
                g_B207E4_00612690 = loc.p;
                loc.F00411870();
            }
            G1314Node_00612690_00612690 *n = (G1314Node_00612690_00612690 *)g_B207E4_00612690->Alloc(0xc);
            n->next = n;
            n->prev = n;
            l.h = n;
            q->m94(&l, 0, 0, 0xc772bf98, -1);
            G1314Node_00612690_00612690 *h = l.h;
            for (G1314Node_00612690_00612690 *p = h->next; p != h; p = p->next)
            {
                G1314U_00612690_00612690 *o = p->val;
                G1314X_00612690_00612690 *x;
                if (o->QI(0xa821ef94, &x))
                {
                    x->d46();
                    x->Release();
                }
                o->Release();
            }
            l.Dtor_00413fe0();
        }
    }
}
#pragma code_seg()
