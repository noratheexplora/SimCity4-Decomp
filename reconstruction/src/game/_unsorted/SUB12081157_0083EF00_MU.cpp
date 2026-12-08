struct Surf_0083EF00 { int p; int pitch; unsigned w, h; int e, f; };
unsigned short Blend_83c490_0083EF00(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$0083EF00")
void FUN_0083ef00_0083EF00(unsigned *r, int n, Surf_0083EF00 ds, Surf_0083EF00 ss, unsigned al, int, int, int, int, unsigned col)
{
    al = col >> 27;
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
                unsigned g = (v & 0xf0) << 3;
                unsigned rb = ((v & 0xf00) << 3) + (v & 0xf);
                unsigned t = (((g >> 4) + g) & 0x7e0) + rb * 2;
                *d = Blend_83c490_0083EF00(dp, (((t >> 4) & 0x801) + t) | 0xffff0000, al);
                ++d; ++s;
            }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
