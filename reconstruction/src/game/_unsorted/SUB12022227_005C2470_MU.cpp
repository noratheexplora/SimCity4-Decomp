#include <string.h>
void *__cdecl FUN_0090cf54_005C2470(unsigned);
void __cdecl FUN_0090cf63_005C2470(void *);
char *__cdecl FUN_009eeb70_005C2470(char *d, const char *s, unsigned n);     // memmove copy
void __cdecl G105_Copy_006D6880_005C2470(const char *f, const char *l, char *d);
__forceinline char *ucp2470_005C2470(const char *f, const char *l, char *d)
{
    char *cur = d;
    for (int n = l - f; n > 0; --n) { *cur = *f; ++f; ++cur; }
    return cur;
}
template<class T> __forceinline const T &Max2470_005C2470(const T &a, const T &b) { return a < b ? b : a; }
struct Str2470_005C2470 {
    char *b, *e, *eos;
    void insert(char *pos, const char *f, const char *l, int);
};
#pragma code_seg(".text$005C2470")
void Str2470_005C2470::insert(char *pos, const char *f, const char *l, int)
{
    if (f != l) {
        int n = l - f;
        if (eos - e >= n + 1) {
            const int after = e - pos;
            char *old = e;
            if (after >= n) {
                G105_Copy_006D6880_005C2470(e - n + 1, e + 1, e + 1);
                e += n;
                unsigned c = after - n + 1;
                if (c)
                    FUN_009eeb70_005C2470(pos + n, pos, c);
                if (n)
                    memcpy(pos, f, n);
            } else {
                const char *mid = f + after + 1;
                if (l != mid)
                    FUN_009eeb70_005C2470(e + 1, mid, l - mid);
                e += n - after;
                G105_Copy_006D6880_005C2470(pos, old + 1, e);
                e += after;
                unsigned m = mid - f;
                if (m)
                    memcpy(pos, f, m);
            }
        } else {
            const unsigned osz = e - b;
            const unsigned len = osz + Max2470_005C2470(osz, (unsigned)n) + 1;
            char *ns = len ? (char *)FUN_0090cf54_005C2470(len) : 0;
            char *nf = ucp2470_005C2470(b, pos, ns);
            nf = FUN_009eeb70_005C2470(nf, f, n);
            nf += n;
            nf = ucp2470_005C2470(pos, e, nf);
            *nf = 0;
            if (b)
                FUN_0090cf63_005C2470(b);
            b = ns;
            e = nf;
            eos = ns + len;
        }
    }
}
#pragma code_seg()
// submitted: exp-f; model claude-opus-5-5
