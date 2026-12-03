struct Sub588_005883C0 { int a, b, c; void Assign_464760(const Sub588_005883C0 *s); };
struct El588_005883C0 { int a, b; Sub588_005883C0 s1; Sub588_005883C0 s2; int c, d; };
#pragma code_seg(".text$005883C0")
El588_005883C0 * F5883C0(El588_005883C0 *f, El588_005883C0 *l, El588_005883C0 *d)
{
    El588_005883C0 * c_203 = d;
    for (; f != l; ++f, ++c_203)
    {
        if (c_203)
        {
            c_203->a = f->a;
            c_203->b = f->b;
            c_203->s1.Assign_464760(&f->s1);
            c_203->s2.Assign_464760(&f->s2);
            c_203->c = f->c;
            c_203->d = f->d;
        }
    }
    return c_203;
}
#pragma code_seg()
