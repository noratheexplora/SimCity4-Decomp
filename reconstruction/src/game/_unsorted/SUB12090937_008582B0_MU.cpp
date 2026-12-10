struct Surf_008582B0 { int p; int pitch; unsigned w, h; int e, f; };
unsigned Blend_8576b0_008582B0(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$008582B0")
void FUN_008582b0_008582B0(unsigned *r, int n, Surf_008582B0 ds, Surf_008582B0 ss, unsigned al, int, int, int, int, unsigned col)
{
    al = col >> 24;
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p);
        unsigned short *s = (unsigned short *)(ss.pitch * y + ss.p);
        r += 2;
        d += x; s += x;
        int c = b - a;
        if (c) do {
            unsigned dp = *d;
            unsigned v = *s;
            unsigned t = ((((v & 0x7c00) * 8 + (v & 0x3e0)) * 8 + (v & 0x1f)) * 8) + 0xff000000;
            *d = Blend_8576b0_008582B0(dp, ((t >> 5) & 0x70707) + t, al);
            ++d; ++s;
        } while (--c);
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
