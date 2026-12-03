#include <string>
struct S1735_7E50_004D7E50 : std::_String_base<char, std::allocator<char> > {
    S1735_7E50_004D7E50(unsigned n, char c, const std::allocator<char> &a);
};
#pragma code_seg(".text$004D7E50")
S1735_7E50_004D7E50::S1735_7E50_004D7E50(unsigned n, char c, const std::allocator<char> &a)
    : std::_String_base<char, std::allocator<char> >(a, n + 1)
{
    char *p = _M_start;
    if (n > 0)
    {
        for (unsigned i = n; i; --i)
            *p++ = c;
    }
    _M_finish = p;
    *p = 0;
}
#pragma code_seg()
