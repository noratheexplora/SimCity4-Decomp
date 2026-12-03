#pragma code_seg(".text$005BEB40")
unsigned* G187Copy_005BEB40(unsigned* first, unsigned* last, unsigned* dst)
{
    for (; first != last; ++first, ++dst)
        if (dst) *dst = *first;
    return dst;
}
#pragma code_seg()
