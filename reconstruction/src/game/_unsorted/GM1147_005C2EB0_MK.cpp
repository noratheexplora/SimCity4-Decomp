//@@block 005C2EB0
#include <string.h>
#pragma intrinsic(strlen)
void __cdecl Thr_009dd0a0(const char *);
void __cdecl Thr_009dd1d0(const char *);
struct Tag_5C2 { Tag_5C2() {} };
__forceinline const unsigned &Mn_5C2(const unsigned &a, const unsigned &b) { return b < a ? b : a; }
struct Str_5C2 {
    char *b, *e, *c;
    Str_5C2 &rep_005c29d0(char *f, char *l, const char *sf, const char *sl, const Tag_5C2 &t);
    Str_5C2 &replace(unsigned pos, unsigned n, const char *s);
};
#pragma code_seg(".text$005C2EB0")
Str_5C2 &Str_5C2::replace(unsigned pos, unsigned n, const char *s)
{
    if (pos > (unsigned)(e - b))
        Thr_009dd0a0("basic_string");
    unsigned sz = e - b;
    unsigned len = Mn_5C2(n, sz - pos);
    unsigned sl = strlen(s);
    if (sl > 0xfffffffe || sz - len >= 0xfffffffe - sl)
        Thr_009dd1d0("basic_string");
    return rep_005c29d0(b + pos, b + pos + len, s, s + strlen(s), Tag_5C2());
}
#pragma code_seg()







