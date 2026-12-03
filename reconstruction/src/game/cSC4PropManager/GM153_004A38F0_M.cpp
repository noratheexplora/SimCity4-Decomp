typedef unsigned int u32;
struct G153Sa_004A38F0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(u32 clsid, u32 iid, void *out); };
struct G153Sb_004A38F0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct G153Hold_004A38F0 { G153Sb_004A38F0 *p; void F00411870(); };
G153Sa_004A38F0 *__cdecl GetSrv_8793EC();
extern G153Sb_004A38F0 *g_B207E4;
struct G153Node_004A38F0 { G153Node_004A38F0 *next, *prev; };
struct G153List_004A38F0 { G153Node_004A38F0 *head; void F00413fe0(); };
struct G153_004A38F0 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40();
    virtual bool Q(G153List_004A38F0 *l, int a);
    void F004a28a0(G153List_004A38F0 *l);
    bool RemoveCityProps(int a);
};
#pragma code_seg(".text$004A38F0")
bool G153_004A38F0::RemoveCityProps(int a)
{
    G153List_004A38F0 l;
    l.head = 0;
    if (g_B207E4 == 0) {
        G153Hold_004A38F0 loc;
        loc.p = g_B207E4;
        G153Sa_004A38F0 *s = GetSrv_8793EC();
        if (s != 0)
            s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
        g_B207E4 = loc.p;
        loc.F00411870();
    }
    G153Node_004A38F0 *n = (G153Node_004A38F0 *)g_B207E4->Alloc(12);
    n->next = n;
    n->prev = n;
    l.head = n;
    if (Q(&l, a))
        F004a28a0(&l);
    l.F00413fe0();
    return true;
}
#pragma code_seg()
