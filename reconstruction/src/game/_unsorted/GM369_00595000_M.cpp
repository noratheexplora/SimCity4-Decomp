struct Sub369j_00595000 { char d[12]; void C(const Sub369j_00595000 *s); };
struct E369j_00595000 { char p[0x14]; Sub369j_00595000 s; void A(); void B(const E369j_00595000 *x); };
#pragma code_seg(".text$00595000")
E369j_00595000 *__cdecl G369_595000(E369j_00595000 *f, E369j_00595000 *l, E369j_00595000 *d)
{
    for (int n = l - f; n > 0; --n)
    {
        if (f != d)
        {
            d->A();
            d->B(f);
        }
        d->s.C(&f->s);
        ++f;
        ++d;
    }
    return d;
}
#pragma code_seg()
