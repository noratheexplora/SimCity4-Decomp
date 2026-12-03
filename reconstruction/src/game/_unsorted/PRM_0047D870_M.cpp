//@@block 0047D870
#pragma code_seg(".text$0047D870")
void __cdecl InsSort_D870(unsigned *first, unsigned *last)
{
    if (first == last)
    {
        return;
    }
    for (unsigned *i = first + 1; i != last; ++i)
    {
        unsigned v = *i;
        if (v < *first)
        {
            unsigned *dst = i + 1;
            unsigned *src = i;
            for (int n = i - first; n > 0; --n)
            {
                *--dst = *--src;
            }
            *first = v;
        }
        else
        {
            unsigned *p = i, *prev = i - 1;
            while (v < *prev)
            {
                *p = *prev;
                p = prev;
                --prev;
            }
            *p = v;
        }
    }
}
#pragma code_seg()
