struct G47R_005F0D30 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G47O_005F0D30 { char pad[120]; G47R_005F0D30 *p; void Set(G47R_005F0D30 *n); };
#pragma code_seg(".text$005F0D30")
void G47O_005F0D30::Set(G47R_005F0D30 *n)
{
    G47R_005F0D30 *old = p;
    if (n != old) {
        if (n) n->AddRef();
        p = n;
        if (old) old->Release();
    }
}
#pragma code_seg()
