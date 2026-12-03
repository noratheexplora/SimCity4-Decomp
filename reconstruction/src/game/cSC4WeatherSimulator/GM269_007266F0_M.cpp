struct G269K_007266F0 { int a; int b; int c; int d; };
#pragma code_seg(".text$007266F0")
G269K_007266F0 *__cdecl G269Copy_007266F0(G269K_007266F0 *first, G269K_007266F0 *last, G269K_007266F0 *dst)
{
    if (first != last) {
        do {
            if (dst) { dst->a = first->a; dst->b = first->b; dst->c = first->c; dst->d = first->d; }
            ++first; ++dst;
        } while (first != last);
    }
    return dst;
}
#pragma code_seg()
