struct G96S_0057B7B0 { virtual void d0(); virtual void AddRef(); virtual void Release(); };
struct G96P_0057B7B0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual G96S_0057B7B0 *Get(); };
struct G96F_0057B7B0 { void A(G96P_0057B7B0 *p); void B(G96S_0057B7B0 *s); bool Burn(G96P_0057B7B0 *p); };
#pragma code_seg(".text$0057B7B0")
bool G96F_0057B7B0::Burn(G96P_0057B7B0 *p)
{
    if (!p) return false;
    G96S_0057B7B0 *s = p->Get();
    if (s) s->AddRef();
    A(p);
    B(s);
    if (s) s->Release();
    return true;
}
#pragma code_seg()
