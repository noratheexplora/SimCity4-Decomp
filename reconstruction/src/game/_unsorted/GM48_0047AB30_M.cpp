struct R_0047AB30 { virtual void s0(); virtual void AddRef(); virtual void Release(); };
struct C_0047AB30 {
    char v[0x15c]; R_0047AB30 *p;
    void M(R_0047AB30 *n);
};
#pragma code_seg(".text$0047AB30")
void C_0047AB30::M(R_0047AB30 *n)
{
    R_0047AB30 *old = p;
    if (n != old) {
        if (n) n->AddRef();
        p = n;
        if (old) old->Release();
    }
}
#pragma code_seg()
