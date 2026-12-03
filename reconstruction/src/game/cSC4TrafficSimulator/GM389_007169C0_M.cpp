struct UV_007169C0 {
    unsigned *first, *last, *cap;
    void Ins(unsigned *pos, unsigned n, const unsigned &x);
    void Resize(unsigned n, const unsigned &x);
};
#pragma code_seg(".text$007169C0")
void UV_007169C0::Resize(unsigned n, const unsigned &x)
{
    unsigned sz = last - first;
    if (n < sz) {
        unsigned *src = last;
        int cnt = last - src;
        unsigned *dst = first + n;
        if (cnt > 0) {
            do {
                *dst = *src;
                ++src;
                ++dst;
            } while (--cnt);
        }
        last = dst;
    } else {
        Ins(last, n - sz, x);
    }
}
#pragma code_seg()

