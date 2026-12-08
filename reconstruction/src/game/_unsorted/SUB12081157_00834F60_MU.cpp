struct Surf_00834F60 { int p; int pitch; unsigned w, h; int e, f; };
unsigned short Blend_83c490_00834F60(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$00834F60")
void FUN_00834f60_00834F60(unsigned *r, int n, Surf_00834F60 ds, Surf_00834F60 ss, unsigned al, int, int, int, int, unsigned col)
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
                unsigned v = *s & 0x7fff;
                v += 0x8000;
                unsigned dp = *d;
                *d = Blend_83c490_00834F60(dp, v | 0xffff0000, al);
                ++d; ++s;
            }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
