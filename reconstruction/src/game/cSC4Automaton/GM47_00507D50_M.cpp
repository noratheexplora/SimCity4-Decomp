struct G47R_00507D50 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G47O_00507D50 { char pad[176]; G47R_00507D50 *p; void Set(G47R_00507D50 *n); };
#pragma code_seg(".text$00507D50")
void G47O_00507D50::Set(G47R_00507D50 *n)
{
    G47R_00507D50 *old = p;
    if (n != old) {
        if (n) n->AddRef();
        p = n;
        if (old) old->Release();
    }
}
#pragma code_seg()
