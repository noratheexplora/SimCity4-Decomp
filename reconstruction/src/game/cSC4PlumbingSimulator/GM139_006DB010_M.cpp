extern "C" int __cdecl rand(void);
#pragma code_seg(".text$006DB010")
void __cdecl F006DB010(unsigned *first, unsigned *last)
{
    if (first == last) return;
    for (unsigned *i = first + 1; i != last; ++i) {
        unsigned *j = first + rand() % ((i - first) + 1);
        unsigned t = *i;
        *i = *j;
        *j = t;
    }
}
#pragma code_seg()
