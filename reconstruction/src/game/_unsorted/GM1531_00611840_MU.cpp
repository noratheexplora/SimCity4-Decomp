//@@block 00611840
#pragma code_seg(".text$00611840")
unsigned *__cdecl UnguardedPartition611_00611840(unsigned *first, unsigned *last, unsigned pivot)
{
    for (;;) {
        while (*first < pivot)
            ++first;
        --last;
        while (pivot < *last)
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
