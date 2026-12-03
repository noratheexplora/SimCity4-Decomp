struct G88K_0050A2D0 { int a; int b; int c; };
#pragma code_seg(".text$0050A2D0")
G88K_0050A2D0 *__cdecl G88Copy_0050A2D0(G88K_0050A2D0 *first, G88K_0050A2D0 *last, G88K_0050A2D0 *dst)
{
    if (first != last) {
        do {
            if (dst) { dst->a = first->a; dst->b = first->b; dst->c = first->c; }
            ++first; ++dst;
        } while (first != last);
    }
    return dst;
}
#pragma code_seg()
