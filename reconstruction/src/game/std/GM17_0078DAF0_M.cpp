struct G17I { virtual void s0(); virtual void AddRef(); virtual void Release(); };
struct G17Ho { int pad[12]; G17I *p; void Set(G17I *n); };
#pragma code_seg(".text$0078DAF0")
void G17Ho::Set(G17I *n)
{
    G17I *old = p;
    if (n != old) {
        if (n) n->AddRef();
        p = n;
        if (old) old->Release();
    }
}
#pragma code_seg()
