struct G47R_005B26B0 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G47O_005B26B0 { char pad[492]; G47R_005B26B0 *p; void Set(G47R_005B26B0 *n); };
#pragma code_seg(".text$005B26B0")
void G47O_005B26B0::Set(G47R_005B26B0 *n)
{
    G47R_005B26B0 *old = p;
    if (n != old) {
        if (n) n->AddRef();
        p = n;
        if (old) old->Release();
    }
}
#pragma code_seg()
