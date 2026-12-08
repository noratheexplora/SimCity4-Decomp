struct Surf_0083E5B0 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0083E5B0 { int a, b, c, d, e; unsigned col, key; };
unsigned short Blend_83c490_0083E5B0(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$0083E5B0")
void FUN_0083e5b0_0083E5B0(unsigned *r, int n, Surf_0083E5B0 ds, Surf_0083E5B0 ss, Fl_0083E5B0 fl)
{
    unsigned al = fl.col >> 27;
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
                if ((v & 0x7fff) != fl.key) { unsigned dp = *d; *d = Blend_83c490_0083E5B0(dp, (((v >> 4) & 0x20) + v + (v & ~0x1f)) & 0xffff, al); }
                ++d; ++s;
            }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
