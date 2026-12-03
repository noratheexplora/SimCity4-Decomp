struct G251E_0075AF30;
struct G251E_0075AF30 { char raw[4]; void FUN_0075ae00(const G251E_0075AF30 &s); };
#pragma code_seg(".text$0075AF30")
G251E_0075AF30 *__cdecl G251F_0075AF30(G251E_0075AF30 *f, G251E_0075AF30 *l, G251E_0075AF30 *d)
{
    for (int n = l - f; n > 0; --n) { d->FUN_0075ae00(*f);
      ++f; ++d; }
    return d;
}
#pragma code_seg()
