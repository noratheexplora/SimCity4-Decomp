struct G251E_00738800;
struct G251E_00738800 { char raw[4]; void FUN_00737db0(const G251E_00738800 &s); };
#pragma code_seg(".text$00738800")
G251E_00738800 *__cdecl G251F_00738800(G251E_00738800 *f, G251E_00738800 *l, G251E_00738800 *d)
{
    for (int n = l - f; n > 0; --n) { d->FUN_00737db0(*f);
      ++f; ++d; }
    return d;
}
#pragma code_seg()
