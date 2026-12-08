//@@block 004081D0
void *__cdecl G221Alloc_004081D0(unsigned);   // 0x90CF54
void __cdecl G221Free_004081D0(void *);       // 0x90CF63
void __cdecl G221Throw_004081D0(const char *); // 0x9DD1D0
extern const char DAT_00a806f0[];
struct G221_004081D0 {
    char *b, *e, *c;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    G221_004081D0 &append(const char *f, const char *l, int tag);
};
#pragma code_seg(".text$004081D0")
G221_004081D0 &G221_004081D0::append(const char *f, const char *l, int tag)
{
    if (f != l)
    {
        unsigned sz = e - b;
        unsigned n = l - f;
        if (n > 0xfffffffeu || sz > 0xfffffffeu - n)
        {
            G221Throw_004081D0(DAT_00a806f0);
        }
        if (sz + n > (unsigned)(c - b) - 1)
        {
            unsigned len = sz + Max(sz, n) + 1;
            char *nb = len ? (char *)G221Alloc_004081D0(len) : 0;
            char *d = nb;
            const char *s = b;
            int k;
            k = e - b;
            while (k > 0)
            {
                *d = *s;
                ++s;
                ++d;
                --k;
            }
            int m = n;
            s = f;
            while (m > 0)
            {
                *d = *s;
                ++s;
                ++d;
                --m;
            }
            *d = 0;
            if (b)
            {
                G221Free_004081D0(b);
            }
            b = nb;
            e = d;
            c = nb + len;
        }
        else
        {
            char *d = e + 1;
            const char *s = f + 1;
            int k = l - s;
            while (0 < k)
            {
                *d = *s;
                ++s;
                --k;
                ++d;
            }
            e[n] = 0;
            *e = *f;
            e = e + n;
        }
    }
    return *this;
}
#pragma code_seg()



