struct G251E_00518580;
struct G251E_00518580 { char raw[4]; void FUN_0064b660(const G251E_00518580 &s); };
#pragma code_seg(".text$00518580")
G251E_00518580 *__cdecl G251F_00518580(G251E_00518580 *f, G251E_00518580 *l, G251E_00518580 *d)
{
    for (int n = l - f; n > 0; --n) { d->FUN_0064b660(*f);
      ++f; ++d; }
    return d;
}
#pragma code_seg()
