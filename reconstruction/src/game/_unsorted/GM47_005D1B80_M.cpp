struct G47R_005D1B80 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G47O_005D1B80 { char pad[16]; G47R_005D1B80 *p; void Set(G47R_005D1B80 *n); };
#pragma code_seg(".text$005D1B80")
void G47O_005D1B80::Set(G47R_005D1B80 *n)
{
    G47R_005D1B80 *old = p;
    if (n != old) {
        if (n) n->AddRef();
        p = n;
        if (old) old->Release();
    }
}
#pragma code_seg()
