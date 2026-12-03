struct G251O_007B3220 { virtual void v0(); virtual void AddRef(); virtual void Rel(); };
struct G251E_007B3220 { G251O_007B3220 *p; char c0;
  void operator=(const G251E_007B3220 &s) {
    if (&s != this) {
        G251O_007B3220 *n = s.p; G251O_007B3220 *o = p;
        if (n != o) { if (n) n->AddRef(); p = n; if (o) o->Rel(); }
    }
    c0 = s.c0; }
};
#pragma code_seg(".text$007B3220")
G251E_007B3220 *__cdecl G251F_007B3220(G251E_007B3220 *f, G251E_007B3220 *l, G251E_007B3220 *d)
{
    for (int n = l - f; n > 0; --n) { *d = *f; ++f; ++d; }
    return d;
}
#pragma code_seg()
