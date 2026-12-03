struct G165_Ref_00742860 { virtual void v0(); virtual void v1(); virtual void Release(); virtual void v3(); virtual bool Read(int a, void **out, int n); };
struct G165_Svc_00742860 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Get(unsigned a, unsigned b, G165_Ref_00742860 **out); };
G165_Svc_00742860 *G165_GetSvc_00742860();
struct G165_T_00742860 {
    bool Create(void *p);
    bool FromImage(int arg);
};
#pragma code_seg(".text$00742860")
bool G165_T_00742860::FromImage(int arg)
{
    void *a = 0;
    G165_Ref_00742860 *b = 0;
    G165_GetSvc_00742860()->Get(0xa2ffb5d3, 0x2ffbb60, &b);
    if (!b->Read(arg, &a, 2)) {
        b->Release();
        return false;
    }
    b->Release();
    void *t = a;
    b = 0;
    return Create(t);
}
#pragma code_seg()
