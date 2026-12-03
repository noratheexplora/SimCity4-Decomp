struct G251E_006F1EF0;
struct G251E_006F1EF0 { char raw[4]; void FUN_006f1e10(const G251E_006F1EF0 &s); };
#pragma code_seg(".text$006F1EF0")
G251E_006F1EF0 *__cdecl G251F_006F1EF0(G251E_006F1EF0 *f, G251E_006F1EF0 *l, G251E_006F1EF0 *d)
{
    for (int n = l - f; n > 0; --n) { d->FUN_006f1e10(*f);
      ++f; ++d; }
    return d;
}
#pragma code_seg()
