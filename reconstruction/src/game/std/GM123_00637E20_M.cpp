inline void *operator new(unsigned, void *p) { return p; }
struct G123_S_00637E20 { int a, b, c, d; };
#pragma code_seg(".text$00637E20")
G123_S_00637E20 *__cdecl G123_Copy_00637E20(G123_S_00637E20 *first, G123_S_00637E20 *last, G123_S_00637E20 *dst)
{
    for (; first != last; ++first, ++dst)
        if (dst)
            new (dst) G123_S_00637E20(*first);
    return dst;
}
#pragma code_seg()
