struct G108F_0057B930 {
    virtual void v0(); virtual void v1(); virtual void Release();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Init(void *o, int a, int b, int c);
};
struct G108P_0057B930 { G108F_0057B930 *Make(); };
struct G108C_0057B930 {
    bool Ignite(void *occ);
};
#pragma code_seg(".text$0057B930")
bool G108C_0057B930::Ignite(void *occ)
{
    if (!occ) return false;
    G108F_0057B930 *f = ((G108P_0057B930 *)((char *)this - 0x24))->Make();
    if (f) {
        f->Init(occ, 0, 0, 1);
        f->Release();
        return true;
    }
    return false;
}
#pragma code_seg()
