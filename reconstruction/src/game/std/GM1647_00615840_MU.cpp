//@@block 00615840
#include <string.h>
#pragma intrinsic(memset)
struct TT_00615840_00615840 {};
struct CV_00615840_00615840 {
    char *first; char *last; char *end;
    void grow_00615840(char *P, const char &X, const TT_00615840_00615840 &t, unsigned M, bool atend);
    void ins(char *P, unsigned M, const char &X);
};
__forceinline void ucopy_00615840_00615840(const char *f, const char *l, char *d)
{
    for (int n = l - f; n > 0; --n) { *d = *f; ++f; ++d; }
}
__forceinline void cpb_00615840_00615840(const char *f, const char *l, char *d)
{
    int n = l - f;
    if (n > 0) memmove(d - n, f, n);
}
__forceinline void fill_00615840_00615840(char *f, char *l, const char &v)
{
    memset(f, (unsigned char)v, l - f);
}
#pragma code_seg(".text$00615840")
void CV_00615840_00615840::ins(char *P, unsigned M, const char &X)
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
                ucopy_00615840_00615840(last - M, last, last);
                last += M;
                cpb_00615840_00615840(P, old - M, old);
                cnt = M;
                memset(P, (unsigned char)xc, cnt);
            }
            else
            {
                { char *d = last; for (unsigned n = M - after; n != 0; --n) *d++ = xc; }
                last += M - after;
                ucopy_00615840_00615840(P, old, last);
                last += after;
                cnt = old - P;
                memset(P, (unsigned char)xc, cnt);
            }
        }
        else
        {
            TT_00615840_00615840 t;
            grow_00615840(P, X, t, M, false);
        }
    }
}
#pragma code_seg()


