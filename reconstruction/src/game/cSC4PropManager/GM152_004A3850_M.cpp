typedef unsigned int u32;
struct G152Sa_004A3850 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(u32 clsid, u32 iid, void *out); };
struct G152Sb_004A3850 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct G152Hold_004A3850 { G152Sb_004A3850 *p; void F00411870(); };
G152Sa_004A3850 *__cdecl G152Get_008793EC();
extern G152Sb_004A3850 *DAT_00b207e4;
struct G152Node_004A3850 { G152Node_004A3850 *next, *prev; };
struct G152List_004A3850 { G152Node_004A3850 *h; void Dtor_00413FE0(); };
struct G152Pm_004A3850;
struct G152Pm_004A3850 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual char Get(G152List_004A3850 *l, unsigned a);
    void Fn_004A28A0(G152List_004A3850 *l);
    bool Remove(unsigned a);
};
#pragma code_seg(".text$004A3850")
bool G152Pm_004A3850::Remove(unsigned a)
{
    G152List_004A3850 l;
    l.h = 0;
    if (DAT_00b207e4 == 0) {
        G152Hold_004A3850 loc;
        loc.p = DAT_00b207e4;
        G152Sa_004A3850 *s = G152Get_008793EC();
        if (s != 0)
            s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
        DAT_00b207e4 = loc.p;
        loc.F00411870();
    }
    G152Node_004A3850 *n = (G152Node_004A3850 *)DAT_00b207e4->Alloc(12);
    n->next = n;
    n->prev = n;
    l.h = n;
    if (Get(&l, a))
        Fn_004A28A0(&l);
    l.Dtor_00413FE0();
    return true;
}
#pragma code_seg()
