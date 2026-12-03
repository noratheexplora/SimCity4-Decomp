#include <string.h>
struct Tag7D_007D0500 {};
struct AP_007D0500 { char *c; AP_007D0500(char *x) : c(x) {} };
struct SB_007D0500 { char *b, *e; AP_007D0500 c; SB_007D0500() : b(0), e(0), c(0) {} };
struct Str_007D0500 : SB_007D0500 { void RangeInit_007D0500(const char *f, const char *l, const Tag7D_007D0500 &t); Str_007D0500(const char *s) { Tag7D_007D0500 t; RangeInit_007D0500(s, s + strlen(s), t); } };
struct S7D0500_007D0500 { Str_007D0500 s; int d; char e, f; int g[26]; S7D0500_007D0500(); };
#pragma code_seg(".text$007D0500")
S7D0500_007D0500::S7D0500_007D0500() : s("unknown")
{
    d = 0; e = 0; f = 0;
    g[0] = 0; g[1] = 0; g[2] = 0; g[3] = 0; g[4] = 0; g[5] = 0; g[6] = 0;
    g[7] = 0; g[8] = 0; g[9] = 0; g[10] = 0; g[11] = 0; g[12] = 0; g[13] = 0;
    g[14] = 0; g[15] = 0; g[16] = 0; g[17] = 0; g[18] = 0; g[19] = 0; g[20] = 0;
    g[21] = 0; g[22] = 0; g[23] = 0; g[24] = 0; g[25] = 0;
}

#pragma code_seg()
