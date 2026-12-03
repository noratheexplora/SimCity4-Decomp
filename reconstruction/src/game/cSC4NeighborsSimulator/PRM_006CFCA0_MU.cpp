//@@block 006CFCA0
struct G1519U_006CFCA0_006CFCA0 { virtual void v0_006CFCA0(); virtual void v1_006CFCA0(); virtual void Release(); };
struct G1519A_006CFCA0_006CFCA0 { virtual void v0_006CFCA0(); virtual void v1_006CFCA0(); virtual void v2_006CFCA0(); virtual void v3(); virtual void Free(void *p); };
struct G1519F_006CFCA0_006CFCA0 { virtual void v0_006CFCA0(); virtual void v1_006CFCA0(); virtual void v2_006CFCA0(); virtual void v3(); virtual void v4();
    virtual bool GetSystemService(unsigned clsid, unsigned iid, void **out); };
G1519F_006CFCA0_006CFCA0 *__cdecl RZGetFramework_008793EC_006CFCA0();
struct G1519H_006CFCA0_006CFCA0 { G1519A_006CFCA0_006CFCA0 *p; void F_00411870(); };
extern G1519A_006CFCA0_006CFCA0 *g_alloc_006CFCA0_006CFCA0;
struct G1519N_006CFCA0_006CFCA0 { G1519N_006CFCA0_006CFCA0 *next; G1519N_006CFCA0_006CFCA0 *prev; G1519U_006CFCA0_006CFCA0 *obj; };
struct G1519It_006CFCA0_006CFCA0 {
    G1519N_006CFCA0_006CFCA0 *n;
    G1519It_006CFCA0_006CFCA0(const G1519It_006CFCA0_006CFCA0 &o) : n(o.n) {}
};
struct G1519L_006CFCA0_006CFCA0 {
    G1519It_006CFCA0_006CFCA0 erase(G1519It_006CFCA0_006CFCA0 first, G1519It_006CFCA0_006CFCA0 last);
};
#pragma code_seg(".text$006CFCA0")
G1519It_006CFCA0_006CFCA0 G1519L_006CFCA0_006CFCA0::erase(G1519It_006CFCA0_006CFCA0 first, G1519It_006CFCA0_006CFCA0 last)
{
    while (first.n != last.n)
    {
        G1519N_006CFCA0_006CFCA0 *n = first.n;
        first.n = first.n->next;
        G1519N_006CFCA0_006CFCA0 *prev, *next;
        next = n->next;
        prev = n->prev;
        prev->next = next;
        next->prev = prev;
        {
            G1519U_006CFCA0_006CFCA0 *o = n->obj;
            if (o)
            {
                o->Release();
            }
        }
        if (!g_alloc_006CFCA0_006CFCA0)
        {
            G1519H_006CFCA0_006CFCA0 h;
            h.p = 0;
            G1519F_006CFCA0_006CFCA0 *fw = RZGetFramework_008793EC_006CFCA0();
            if (fw)
            {
                fw->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&h.p);
            }
            g_alloc_006CFCA0_006CFCA0 = h.p;
            h.F_00411870();
        }
        g_alloc_006CFCA0_006CFCA0->Free(n);
    }
    return last;
}
#pragma code_seg()
