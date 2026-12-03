typedef bool (__cdecl *Cmp_7054E0)(unsigned, unsigned);
#pragma code_seg(".text$007054E0")
unsigned *__cdecl FUN_007054e0_007054E0(unsigned *first, unsigned *last, unsigned pivot, Cmp_7054E0 comp)
{
    for (;;) {
        while (comp(*first, pivot))
            ++first;
        --last;
        while (comp(pivot, *last))
            --last;
        if (!(first < last))
            return first;
        unsigned t = *first;
        *first = *last;
        *last = t;
        ++first;
    }
}
#pragma code_seg()
