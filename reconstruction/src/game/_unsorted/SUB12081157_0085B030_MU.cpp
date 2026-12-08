struct Surf_0085B030 { int p; int pitch; unsigned w, h; int e, f; };
#pragma code_seg(".text$0085B030")
void F0085B030_0085B030(unsigned *r, int n, Surf_0085B030 ds, Surf_0085B030 ss, int, int, int, int, int, int, unsigned key)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        r += 2;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        int c = b - a;
        if (c) {
            unsigned *s = (unsigned *)(ss.pitch * y + ss.p) + x;
            do {
                unsigned v = *s;
                *d = v;
                ++d; ++s;
            } while (--c);
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
