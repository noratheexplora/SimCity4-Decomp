struct R_00458E60 { virtual void s0(); virtual void AddRef(); virtual void Release(); };
struct C_00458E60 {
    int v; R_00458E60 *p;
    void M(R_00458E60 *n);
};
#pragma code_seg(".text$00458E60")
void C_00458E60::M(R_00458E60 *n)
{
    R_00458E60 *old = p;
    if (n != old) {
        if (n) n->AddRef();
        p = n;
        if (old) old->Release();
    }
}
#pragma code_seg()
