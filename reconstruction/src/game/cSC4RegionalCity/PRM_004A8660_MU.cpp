//@@block 004A8660
struct G1519U_004A8660_004A8660 { virtual void v0_004A8660(); virtual void v1_004A8660(); virtual void Release(); };
struct G1519A_004A8660_004A8660 { virtual void v0_004A8660(); virtual void v1_004A8660(); virtual void v2_004A8660(); virtual void v3(); virtual void Free(void *p); };
struct G1519F_004A8660_004A8660 { virtual void v0_004A8660(); virtual void v1_004A8660(); virtual void v2_004A8660(); virtual void v3(); virtual void v4();
    virtual bool GetSystemService(unsigned clsid, unsigned iid, void **out); };
G1519F_004A8660_004A8660 *__cdecl RZGetFramework_008793EC_004A8660();
struct G1519H_004A8660_004A8660 { G1519A_004A8660_004A8660 *p; void F_00411870(); };
extern G1519A_004A8660_004A8660 *g_alloc_004A8660_004A8660;
struct G1519N_004A8660_004A8660 { G1519N_004A8660_004A8660 *next; G1519N_004A8660_004A8660 *prev; G1519U_004A8660_004A8660 *obj; };
struct G1519It_004A8660_004A8660 {
    G1519N_004A8660_004A8660 *n;
    G1519It_004A8660_004A8660(const G1519It_004A8660_004A8660 &o) : n(o.n) {}
};
struct G1519L_004A8660_004A8660 {
    G1519It_004A8660_004A8660 erase(G1519It_004A8660_004A8660 first, G1519It_004A8660_004A8660 last);
};
#pragma code_seg(".text$004A8660")
G1519It_004A8660_004A8660 G1519L_004A8660_004A8660::erase(G1519It_004A8660_004A8660 first, G1519It_004A8660_004A8660 last)
{
    while (first.n != last.n)
    {
        G1519N_004A8660_004A8660 *n = first.n;
        first.n = first.n->next;
        G1519N_004A8660_004A8660 *prev, *next;
        next = n->next;
        prev = n->prev;
        prev->next = next;
        next->prev = prev;
        {
            G1519U_004A8660_004A8660 *o = n->obj;
            if (o)
            {
                o->Release();
            }
        }
        if (!g_alloc_004A8660_004A8660)
        {
            G1519H_004A8660_004A8660 h;
            h.p = 0;
            G1519F_004A8660_004A8660 *fw = RZGetFramework_008793EC_004A8660();
            if (fw)
            {
                fw->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&h.p);
            }
            g_alloc_004A8660_004A8660 = h.p;
            h.F_00411870();
        }
        g_alloc_004A8660_004A8660->Free(n);
    }
    return last;
}
#pragma code_seg()
