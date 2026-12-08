struct Surf_008637B0 { int p; int pitch; unsigned w, h; int e, f; };
#pragma code_seg(".text$008637B0")
void F8637B0_008637B0(unsigned *r, int n, Surf_008637B0 ds, Surf_008637B0 ss, int, int, int, int, int, int, unsigned key)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned *s = (unsigned *)(ss.pitch * y + ss.p) + x;
        r += 2;
        int c = b - a;
        if (c) do {
            unsigned v = *s;
            if ((v & 0xffffff) != key) *d = 0xff;
            ++d; ++s;
        } while (--c);
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
