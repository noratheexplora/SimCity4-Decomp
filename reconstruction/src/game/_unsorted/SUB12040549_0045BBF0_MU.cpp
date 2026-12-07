//@@block 0045BBF0
#include <string.h>
#pragma intrinsic(memset)
struct TT_0045BBF0_0045BBF0 {};
struct CV_0045BBF0_0045BBF0 {
    char *first; char *last; char *end;
    void grow_0045BBF0(char *P, const char &X, const TT_0045BBF0_0045BBF0 &t, unsigned M, bool atend);
    void ins(char *P, unsigned M, const char &X);
};
__forceinline void ucopy_0045BBF0_0045BBF0(const char *f, const char *l, char *d)
{
    for (int n = l - f; n > 0; --n) { *d = *f; ++f; ++d; }
}
__forceinline void cpb_0045BBF0_0045BBF0(const char *f, const char *l, char *d)
{
    int n = l - f;
    if (n > 0) memmove(d - n, f, n);
}
__forceinline void fill_0045BBF0_0045BBF0(char *f, char *l, const char &v)
{
    memset(f, (unsigned char)v, l - f);
}
__forceinline char *fill_n_0045BBF0_0045BBF0(char *f, unsigned n, const char &v)
{
    for (; n > 0; --n, ++f) *f = v;
    return f;
}
#pragma code_seg(".text$0045BBF0")
void CV_0045BBF0_0045BBF0::ins(char *P, unsigned M, const char &X)
{
    if (M != 0)
    {
        if ((unsigned)(end - last) >= M)
        {
            char xc = X;
            unsigned after = last - P;
            char *old = last;
            unsigned cnt;
            if (after > M)
            {
                ucopy_0045BBF0_0045BBF0(last - M, last, last);
                last += M;
                cpb_0045BBF0_0045BBF0(P, old - M, old);
                cnt = M;
                memset(P, (unsigned char)xc, cnt);
            }
            else
            {
                fill_n_0045BBF0_0045BBF0(last, M - after, xc);
                last += M - after;
                ucopy_0045BBF0_0045BBF0(P, old, last);
                last += after;
                cnt = old - P;
                memset(P, (unsigned char)xc, cnt);
            }
        }
        else
        {
            TT_0045BBF0_0045BBF0 t;
            grow_0045BBF0(P, X, t, M, false);
        }
    }
}
// submitted: wave26-a; model claude-opus-5-5
