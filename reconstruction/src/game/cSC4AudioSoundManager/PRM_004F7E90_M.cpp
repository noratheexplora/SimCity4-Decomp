struct G165_Ref_004F7E90 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G165_Svc_004F7E90 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7();
    virtual void Stop(G165_Ref_004F7E90 *a);
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual bool Query(unsigned a, unsigned b, G165_Ref_004F7E90 **out, unsigned f, int c, int d, int e);
};
struct G165_Mgr_004F7E90 {
    char pad[0x5c];
    G165_Svc_004F7E90 *svc;
    bool StopAll(unsigned char flag);
};
#pragma code_seg(".text$004F7E90")
bool G165_Mgr_004F7E90::StopAll(unsigned char flag)
{
    G165_Svc_004F7E90 *s = svc;
    if (!s)
    {
        return false;
    }
    G165_Ref_004F7E90 *r = 0;
    if (!s->Query(0xcaa44ca7, 0x5b523ba4, &r, flag, 0, 0, 0))
    {
        if (r)
        {
            r->Release();
        }
        return false;
    }
    svc->Stop(r);
    if (r)
    {
        r->Release();
    }
    return true;
}
#pragma code_seg()
