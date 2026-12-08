struct Surf_0085F050 { int p; int pitch; unsigned w, h; int e, f; };
#pragma code_seg(".text$0085F050")
void F85F050_0085F050(unsigned *r, int n, Surf_0085F050 ds, Surf_0085F050 ss, int, int, int, int, int, int, unsigned key)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned short *s = (unsigned short *)(ss.pitch * y + ss.p) + x;
        r += 2;
        int c = b - a;
        if (c) do {
            unsigned v = *s;
            if ((v & 0xfff) != key) *d = 0xff;
            ++d; ++s;
        } while (--c);
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
