struct E_0050DC70 { int a, b, c; void F0050bcb0(const E_0050DC70 *s); };
#pragma code_seg(".text$0050DC70")
E_0050DC70 *F_0050DC70(const E_0050DC70 *f, const E_0050DC70 *l, E_0050DC70 *d)
{
    E_0050DC70 *r = d;
    for (; f != l; ++f, ++r)
        if (r) r->F0050bcb0(f);
    return r;
}
#pragma code_seg()
