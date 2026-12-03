struct E_0058B2D0 { int a[14]; void F0058a8c0(const E_0058B2D0 *s); };
#pragma code_seg(".text$0058B2D0")
E_0058B2D0 *F_0058B2D0(const E_0058B2D0 *f, const E_0058B2D0 *l, E_0058B2D0 *d)
{
    E_0058B2D0 *r = d;
    for (; f != l; ++f, ++r)
        if (r) r->F0058a8c0(f);
    return r;
}
#pragma code_seg()
