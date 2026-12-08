struct Surf_008481D0 { int p; int pitch; unsigned w, h; int e, f; };
unsigned short Blend_83c490_008481D0(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$008481D0")
void FUN_008481D0_008481D0(unsigned *r, int n, Surf_008481D0 ds, Surf_008481D0 ss, unsigned al, int, int, int, int, unsigned col)
{
    al = col >> 28;
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        r += 2;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        int c = b - a;
        if (c) {
            unsigned short *s = (unsigned short *)(ss.pitch * y + ss.p) + x;
            for (int i = c; i; --i) {
                unsigned v = *s;
                unsigned dp = *d;
                *d = Blend_83c490_008481D0(dp, v | 0xffff0000, al);
                ++d; ++s;
            }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
