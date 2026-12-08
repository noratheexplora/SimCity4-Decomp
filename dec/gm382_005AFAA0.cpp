struct E_005AFAA0 { int a[8]; };
#pragma code_seg(".text$005AFAA0")
E_005AFAA0 *__cdecl F_005AFAA0(E_005AFAA0 *first, E_005AFAA0 *last, E_005AFAA0 *dest)
{
    int n = last - first;
    while (n > 0) {
        --last;
        --dest;
        *dest = *last;
        --n;
    }
    return dest;
}
#pragma code_seg()
