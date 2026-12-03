struct G154_O_00441E50 {
    virtual void v0(); virtual void AddRef(); virtual void Release();
    virtual void v3(); virtual void v4(); virtual void SetId(unsigned id);
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void SetFlag(int f);
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void V16();
    G154_O_00441E50 *Ctor_009134d6();
};
struct G154_Dst_00441E50 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Add(G154_O_00441E50 *o, int f); };
struct G154_Src_00441E50 { virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8();  virtual G154_O_00441E50 *Get(); };
extern G154_Dst_00441E50 *DAT_00b43ccc;
void *__cdecl G154_New_009133da(unsigned n);
struct G154_Cls_00441E50 { void F(bool b); };
#pragma code_seg(".text$00441E50")
void G154_Cls_00441E50::F(bool b)
{
    G154_O_00441E50 *e = ((G154_Src_00441E50 *)this)->Get();
    if (e) {
        e->AddRef();
        e->V16();
        G154_O_00441E50 *o = (G154_O_00441E50 *)G154_New_009133da(0x2c);
        o = o ? o->Ctor_009134d6() : 0;
        if (o) o->AddRef();
        e->V16();
        o->SetId(0xaa3840e6);
        o->SetFlag(!b);
        DAT_00b43ccc->Add(o, 0);
        o->Release();
        e->Release();
    }
}
#pragma code_seg()
