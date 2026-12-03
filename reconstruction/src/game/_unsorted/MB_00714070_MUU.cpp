struct E714_00714070_00714070 { char a[0xc]; int f[4]; E714_00714070_00714070 *m710ff0(E714_00714070_00714070 *s); };
#pragma code_seg(".text$00714070")
E714_00714070_00714070 *Fn_00714070_00714070_00714070(E714_00714070_00714070 *first, E714_00714070_00714070 *last, E714_00714070_00714070 *dest)
{
    for (int n = last - first; n > 0; --n) {
        --last; --dest;
        dest->m710ff0(last);
        dest->f[0] = last->f[0]; dest->f[1] = last->f[1]; dest->f[2] = last->f[2]; dest->f[3] = last->f[3];
    }
    return dest;
}
#pragma code_seg()
