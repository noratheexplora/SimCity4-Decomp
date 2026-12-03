struct B373c_007D0750 { char raw[4]; void A(const B373c_007D0750 &s); };
struct E373c_007D0750 { int a; B373c_007D0750 b; int c, d; };
#pragma code_seg(".text$007D0750")
E373c_007D0750 *__cdecl F373_007D0750(E373c_007D0750 *f, E373c_007D0750 *l, E373c_007D0750 *d)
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
