struct G149Ref_00580550 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G149Svc_00580550 {
    virtual void v0(); virtual void AddRef(); virtual void Release();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void Use(G149Ref_00580550* r);
    virtual void Make(unsigned a, unsigned id, G149Ref_00580550** out, unsigned b, unsigned c, unsigned d, int z);
};
extern G149Svc_00580550* DAT_00b43cb8;
struct G149Torch_00580550 {
    void Send(unsigned a, unsigned b, unsigned c, unsigned d);
};
#pragma code_seg(".text$00580550")
void G149Torch_00580550::Send(unsigned a, unsigned b, unsigned c, unsigned d)
{
    G149Svc_00580550* s = DAT_00b43cb8;
    G149Ref_00580550 *r;
    if (s != 0)
    {
        s->AddRef();
        r = 0;
        s->Make(a, 0x5b523ba4, &r, b, c, d, 0);
        s->Use(r);
        if (r != 0)
        {
            r->Release();
        }
        s->Release();
    }
}
#pragma code_seg()
