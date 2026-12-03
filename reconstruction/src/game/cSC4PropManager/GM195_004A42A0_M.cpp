struct G195_Key_004A42A0 { unsigned a, b, c; };
struct G195_Ex_004A42A0 {
    virtual void v0(); virtual void v1(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void* GetHolder();
};
struct G195_RM_004A42A0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual bool Get(G195_Key_004A42A0* k, unsigned type, G195_Ex_004A42A0** out, int a, int b);
};
struct G195_PM_004A42A0 {
    bool F(G195_Key_004A42A0* key, G195_Ex_004A42A0* ex);
};
extern G195_RM_004A42A0* DAT_00b43ca8;
bool __cdecl G195_Chk_005FD480(void* a, int b, unsigned* out);
#pragma code_seg(".text$004A42A0")
void G195_Fn_004A42A0(G195_Key_004A42A0* key, G195_PM_004A42A0* pm)
{
    G195_Ex_004A42A0* ex;
    unsigned n;
    if (DAT_00b43ca8->Get(key, 0xa52160f5, &ex, 0, 0)) {
        void* h = ex->GetHolder();
        n = 0;
        if (G195_Chk_005FD480(h, 0x10, &n) && n == 0x1e)
            pm->F(key, ex);
        ex->Release();
    }
}
#pragma code_seg()
