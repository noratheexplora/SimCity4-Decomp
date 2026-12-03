typedef unsigned int u32;
struct G155Sa_004A3AF0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(u32 clsid, u32 iid, void *out); };
struct G155Sb_004A3AF0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct G155Hold_004A3AF0 { G155Sb_004A3AF0 *p; void Dtor411870(); };
G155Sa_004A3AF0 *__cdecl G155Srv_8793EC();
extern G155Sb_004A3AF0 *DAT_00b207e4;
struct G155Node_004A3AF0 { G155Node_004A3AF0 *next, *prev; };
struct G155List_004A3AF0 { G155Node_004A3AF0 *h; void Dtor413fe0(); };
struct G155_004A3AF0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual bool Op(G155List_004A3AF0 *l, int a, int b);
    void Use(G155List_004A3AF0 *l);
    bool Run(int a, int b);
};
#pragma code_seg(".text$004A3AF0")
bool G155_004A3AF0::Run(int a, int b)
{
    G155List_004A3AF0 l;
    l.h = 0;
    if (DAT_00b207e4 == 0) {
        G155Hold_004A3AF0 loc;
        loc.p = DAT_00b207e4;
        G155Sa_004A3AF0 *s = G155Srv_8793EC();
        if (s != 0)
            s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
        DAT_00b207e4 = loc.p;
        loc.Dtor411870();
    }
    G155Node_004A3AF0 *n = (G155Node_004A3AF0 *)DAT_00b207e4->Alloc(12);
    n->next = n;
    n->prev = n;
    l.h = n;
    if (Op(&l, a, b))
        Use(&l);
    l.Dtor413fe0();
    return true;
}
#pragma code_seg()
