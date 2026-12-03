extern "C" int __cdecl rand(void);
#pragma code_seg(".text$0049CBE0")
void __cdecl F0049CBE0(unsigned short *first, unsigned short *last)
{
    if (first == last) return;
    for (unsigned short *i = first + 1; i != last; ++i) {
        unsigned short *j = first + rand() % ((i - first) + 1);
        unsigned short t = *i;
        *i = *j;
        *j = t;
    }
}
#pragma code_seg()
