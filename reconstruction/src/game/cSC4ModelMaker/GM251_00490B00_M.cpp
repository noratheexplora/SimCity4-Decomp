struct G251O_00490B00 { virtual void v0(); virtual void AddRef(); virtual void Rel(); };
struct G251E_00490B00 { G251O_00490B00 *p; char c0; char c1; char c2;
  void operator=(const G251E_00490B00 &s) {
    if (&s != this) {
        G251O_00490B00 *n = s.p; G251O_00490B00 *o = p;
        if (n != o) { if (n) n->AddRef(); p = n; if (o) o->Rel(); }
    }
    c0 = s.c0; c1 = s.c1; c2 = s.c2; }
};
#pragma code_seg(".text$00490B00")
G251E_00490B00 *__cdecl G251F_00490B00(G251E_00490B00 *f, G251E_00490B00 *l, G251E_00490B00 *d)
{
    for (int n = l - f; n > 0; --n) { *d = *f; ++f; ++d; }
    return d;
}
#pragma code_seg()
