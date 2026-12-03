struct R_005D7C40 { virtual void s0(); virtual void AddRef(); virtual void Release(); };
struct C_005D7C40 {
    int v[14]; R_005D7C40 *p;
    void M(R_005D7C40 *n);
};
#pragma code_seg(".text$005D7C40")
void C_005D7C40::M(R_005D7C40 *n)
{
    R_005D7C40 *old = p;
    if (n != old) {
        if (n) n->AddRef();
        p = n;
        if (old) old->Release();
    }
}
#pragma code_seg()
