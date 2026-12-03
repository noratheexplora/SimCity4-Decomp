//@@block 007B6E80
extern "C" unsigned strlen(const char *);
extern "C" int memcmp(const void *, const void *, unsigned);
template <class T> inline const T &min7B6_007B6E80(const T &a, const T &b) { return b < a ? b : a; }
struct S007B6E80_007B6E80 { const char *b; const char *e; int F(const char *s); };
#pragma code_seg(".text$007B6E80")
int S007B6E80_007B6E80::F(const char *s)
{
    int n = (int)strlen(s);
    int m = (int)(e - b);
    int k = min7B6_007B6E80(m, n);
    int r = memcmp(b, s, k);
    if (r != 0)
    {
        return r;
    }
    if (m < n)
    {
        return -1;
    }
    r = m > n;
    return r;
}
#pragma code_seg()












