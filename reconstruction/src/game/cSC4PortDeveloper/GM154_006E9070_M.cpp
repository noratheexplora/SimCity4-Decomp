struct G154_O_006E9070 {
    virtual void v0(); virtual void AddRef(); virtual void Release();
    virtual void v3(); virtual void v4(); virtual void SetId(unsigned id);
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void SetA(int a);
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void SetB(int b);
    G154_O_006E9070 *Ctor_009134d6();
};
struct G154_Dst_006E9070 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Add(G154_O_006E9070 *o); };
struct G154_Cls_006E9070 {
    char pad[0x1c];
    G154_Dst_006E9070 *dst;
    void F(int a, int b);
};
void *__cdecl G154_New_009133da(unsigned n);
#pragma code_seg(".text$006E9070")
void G154_Cls_006E9070::F(int a, int b)
{
    if (dst) {
        G154_O_006E9070 *o = (G154_O_006E9070 *)G154_New_009133da(0x2c);
        o = o ? o->Ctor_009134d6() : 0;
        o->AddRef();
        o->SetId(0x89efa536);
        o->SetA(a);
        o->SetB(b);
        dst->Add(o);
        o->Release();
    }
}
#pragma code_seg()
