#include <string>
struct HT51C_0051C9B0 { int hf; void **bb; void **be; unsigned bkt(const std::string &s) const; };
#pragma code_seg(".text$0051C9B0")
unsigned HT51C_0051C9B0::bkt(const std::string &s) const
{
    unsigned h = 0;
    unsigned n = s.size();
    const char *p = s.data();
    for (unsigned i = 0; i < n; ++i)
        h = 5 * h + p[i];
    return h % (unsigned)(be - bb);
}
#pragma code_seg()
