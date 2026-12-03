struct G251E_005F3220;
struct G251E_005F3220 { char raw[16]; void FUN_005f2e30(const G251E_005F3220 &s); };
#pragma code_seg(".text$005F3220")
G251E_005F3220 *__cdecl G251F_005F3220(G251E_005F3220 *f, G251E_005F3220 *l, G251E_005F3220 *d)
{
    for (int n = l - f; n > 0; --n) { d->FUN_005f2e30(*f);
      *(short*)(d->raw+12) = *(const short*)(f->raw+12);
      ++f; ++d; }
    return d;
}
#pragma code_seg()
