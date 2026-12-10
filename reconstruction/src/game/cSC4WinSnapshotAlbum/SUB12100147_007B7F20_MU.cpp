#include <string>
struct Z7B7F20_007B7F20 { void *vt; std::string s; };
struct W7B7F20_007B7F20 {
    int pad0;
    std::string s;
    int pad1;
    W7B7F20_007B7F20(const std::string &src, const std::allocator<char> &al) : s(src, 0, std::string::npos, al) {}
};
#pragma code_seg(".text$007B7F20")
bool F7B7F20_007B7F20(Z7B7F20_007B7F20 *a, Z7B7F20_007B7F20 *b)
{
    std::string *q;
    if (a) q = &a->s; else q = 0;
    W7B7F20_007B7F20 w(*q, *(const std::allocator<char>*)&a);
    for (unsigned i = 0; i < w.s.size(); i++)
        w.s[i] ^= 0x7b;
    if (&w.s != &b->s)
        b->s.assign(w.s.begin(), w.s.end());
    return true;
}
#pragma code_seg()
// submitted: s1-c; model claude-fable-5-2
