struct G251E_00686410;
struct G251E_00686410 { char raw[32]; void FUN_00686290(const G251E_00686410 &s); };
#pragma code_seg(".text$00686410")
G251E_00686410 *__cdecl G251F_00686410(G251E_00686410 *f, G251E_00686410 *l, G251E_00686410 *d)
{
    for (int n = l - f; n > 0; --n) { d->FUN_00686290(*f);
      ++f; ++d; }
    return d;
}
#pragma code_seg()
