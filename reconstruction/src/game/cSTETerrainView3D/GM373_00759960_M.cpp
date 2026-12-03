struct B373a_00759960 { char raw[4]; void A(const B373a_00759960 &s); };
struct E373b_00759960 { int a; B373a_00759960 b; };
#pragma code_seg(".text$00759960")
E373b_00759960 *__cdecl F373_00759960(E373b_00759960 *f, E373b_00759960 *l, E373b_00759960 *d)
{
    for (int n = l - f; n > 0; --n) {
        d->a = f->a;
        d->b.A(f->b);
        ++f;
        ++d;
    }
    return d;
}
#pragma code_seg()
