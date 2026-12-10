#pragma code_seg(".text$0085CAE0")
void __cdecl F0085CAE0(unsigned *r, int n, int dst, int dp, int, int, int, int, int src, int sp, int, int, int, int, int, int, int, int, int, int, unsigned key)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned hi = a >> 16;
        int x = (a & 0xffff) * 4;
        unsigned *p = (unsigned *)(dp * hi + x + dst);
        int off = sp * hi - (int)p + x + src;
        int c = b - a;
        if (c) do {
            unsigned v = *(unsigned *)((char *)p + off);
            v &= 0xffffff;
            if (v != key) *p = v + 0xff000000;
            ++p;
        } while (--c);
    } while (--n);
}
#pragma code_seg()

