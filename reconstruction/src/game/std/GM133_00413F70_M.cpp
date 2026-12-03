typedef unsigned int u32;
struct G133Sa_00413F70 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(u32 clsid, u32 iid, void *out); };
struct G133Sb_00413F70 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct G133Hold_00413F70 { G133Sb_00413F70 *p; void F00411870(); };
G133Sa_00413F70 *__cdecl GetSrv_8793EC();
extern G133Sb_00413F70 *g_B207E4;
struct G133Node_00413F70 { G133Node_00413F70 *next, *prev; };
struct G133It_00413F70 { G133Node_00413F70 *p; };
struct G133L_00413F70 { G133It_00413F70 Erase(G133Node_00413F70 *n); };
#pragma code_seg(".text$00413F70")
G133It_00413F70 G133L_00413F70::Erase(G133Node_00413F70 *n)
{
    G133Node_00413F70 *nx = n->next;
    G133Node_00413F70 *pv = n->prev;
    pv->next = nx;
    nx->prev = pv;
    if (g_B207E4 == 0) {
        G133Hold_00413F70 loc;
        loc.p = g_B207E4;
        G133Sa_00413F70 *s = GetSrv_8793EC();
        if (s != 0)
            s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
        g_B207E4 = loc.p;
        loc.F00411870();
    }
    g_B207E4->Free(n);
    G133It_00413F70 r; r.p = nx; return r;
}
#pragma code_seg()
