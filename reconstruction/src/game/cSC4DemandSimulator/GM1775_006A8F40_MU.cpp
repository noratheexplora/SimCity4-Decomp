//@@block 006A8F40
void __cdecl RZSTLFree_6A8_006A8F40(void *);
struct Nd_6A8_006A8F40 { int color; Nd_6A8_006A8F40 *parent; Nd_6A8_006A8F40 *left; Nd_6A8_006A8F40 *right; };
struct Set_6A8_006A8F40 {
    Nd_6A8_006A8F40 *header; unsigned int count; int cmp;
    Set_6A8_006A8F40(const Set_6A8_006A8F40 &o);
    void Erase(Nd_6A8_006A8F40 *n);
    __forceinline ~Set_6A8_006A8F40() {
        if (count != 0) {
            Erase(header->parent);
            header->left = header;
            header->parent = 0;
            header->right = header;
            count = 0;
        }
        if (header)
            RZSTLFree_6A8_006A8F40(header);
    }
};
struct Cmp_6A8_006A8F40 { Set_6A8_006A8F40 s; };
void __cdecl Introsort_6a8ae0_006A8F40(unsigned int *first, unsigned int *last, unsigned int *, int depth, Cmp_6A8_006A8F40 comp);
void __cdecl FinalInsertionSort_6a7f90_006A8F40(unsigned int *first, unsigned int *last, Cmp_6A8_006A8F40 comp);
template <class _Size> __forceinline _Size Lg_6A8_006A8F40(_Size n)
{
    _Size k;
    for (k = 0; n != 1; n >>= 1)
        ++k;
    return k;
}
#pragma code_seg(".text$006A8F40")
void __cdecl Sort_6A8_006A8F40(unsigned int *first, unsigned int *last, Cmp_6A8_006A8F40 comp)
{
    if (first != last)
    {
        Introsort_6a8ae0_006A8F40(first, last, (unsigned int *)0, Lg_6A8_006A8F40(last - first) * 2, comp);
        FinalInsertionSort_6a7f90_006A8F40(first, last, comp);
    }
}
#pragma code_seg()
