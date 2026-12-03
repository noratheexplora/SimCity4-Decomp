struct E_004789C0 { int a[13]; void F004788d0(const E_004789C0 *s); };
#pragma code_seg(".text$004789C0")
E_004789C0 *F_004789C0(const E_004789C0 *f, const E_004789C0 *l, E_004789C0 *d)
{
    E_004789C0 *r = d;
    for (; f != l; ++f, ++r)
        if (r) r->F004788d0(f);
    return r;
}
#pragma code_seg()
