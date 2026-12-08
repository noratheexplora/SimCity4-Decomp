struct Surf_008315B0 { int p; int pitch; unsigned w, h; int e, f; };
unsigned short Blend_83c490_008315B0(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$008315B0")
void FUN_008315b0_008315B0(unsigned *r, int n, Surf_008315B0 ds, Surf_008315B0 ss, unsigned al, int, int, int, int, unsigned col)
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
                unsigned t = ((((v & 0xf00) * 2 + (v & 0xf0)) * 2 + (v & 0xf)) * 2) + (v & 0x8000);
                *d = Blend_83c490_008315B0(dp, (((t >> 4) & 0x421) + t) | 0xffff0000, al);
                ++d; ++s;
            }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
