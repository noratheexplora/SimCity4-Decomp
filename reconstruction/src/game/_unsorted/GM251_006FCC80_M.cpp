struct G251E_006FCC80;
struct G251E_006FCC80 { char raw[4]; void FUN_006e5660(const G251E_006FCC80 &s); };
#pragma code_seg(".text$006FCC80")
G251E_006FCC80 *__cdecl G251F_006FCC80(G251E_006FCC80 *f, G251E_006FCC80 *l, G251E_006FCC80 *d)
{
    for (int n = l - f; n > 0; --n) { d->FUN_006e5660(*f);
      ++f; ++d; }
    return d;
}
#pragma code_seg()
