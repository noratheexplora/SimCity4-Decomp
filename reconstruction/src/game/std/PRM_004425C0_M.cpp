extern const char DAT_00a806f0[];
void __cdecl G159_Xout_004425C0(const char*);
void* __cdecl memmove(void*, const void*, unsigned);
struct G159_S_004425C0 {
    char* start; char* finish;
    G159_S_004425C0& F(unsigned pos, unsigned n);
};
#pragma code_seg(".text$004425C0")
G159_S_004425C0& G159_S_004425C0::F(unsigned pos, unsigned n)
{
    if (pos > (unsigned)(finish - start))
    {
        G159_Xout_004425C0(DAT_00a806f0);
    }
    unsigned rem = (finish - start) - pos;
    unsigned cnt = *((rem < n) ? &rem : &n);
    char* last = start + pos + cnt;
    char* first = start + pos;
    if (first != last)
    {
        unsigned tail = finish - last + 1;
        if (tail)
        {
            memmove(first, last, tail);
        }
        finish = finish + (first - last);
    }
    return *this;
}
#pragma code_seg()
