struct Surf_0083F710 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0083F710 { int a, b, c, d, e; unsigned col, key; };
unsigned short Blend_845450_0083F710(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$0083F710")
void FUN_0083F710_0083F710(unsigned *r, int n, Surf_0083F710 ds, Surf_0083F710 ss, Fl_0083F710 fl)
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
                if ((v & 0xfff) != fl.key) {
                    unsigned dp = *d;
                    unsigned g = (v & 0xf0) << 3;
                    unsigned rb = ((v & 0xf00) << 3) + (v & 0xf);
                    unsigned t = (((g >> 4) + g) & 0x7e0) + rb * 2;
                    *d = Blend_845450_0083F710(dp, (((t >> 4) & 0x801) + t) | 0xffff0000, al);
                }
                ++d; ++s;
            }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
