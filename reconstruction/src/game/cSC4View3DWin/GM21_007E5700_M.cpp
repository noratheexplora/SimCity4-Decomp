struct G21Ob { virtual void s0(); virtual void AddRef(); virtual void Release(); };
struct G21K { char pad[0x120]; G21Ob *o; void Set(G21Ob *n); };
#pragma code_seg(".text$007E5700")
void G21K::Set(G21Ob *n)
{
    if (o != n) {
        if (n) n->AddRef();
        if (o) o->Release();
        o = n;
    }
}
#pragma code_seg()
