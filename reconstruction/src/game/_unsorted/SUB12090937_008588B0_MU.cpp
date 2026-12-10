struct Surf_008588B0 { int p; int pitch; unsigned w, h; int e, f; };
#pragma code_seg(".text$008588B0")
void FUN_008588B0_008588B0(unsigned *r, int n, Surf_008588B0 ds, Surf_008588B0 ss, unsigned uo, unsigned vo)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned y = a >> 16;
        unsigned x = a & 0xffff;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        unsigned u = (x + uo) % ss.w;
        unsigned v = (y + vo) % ss.h;
        unsigned short *row = (unsigned short *)(v * ss.pitch + ss.p);
        unsigned short *s = row + u;
        for (int c = b - a; c; --c) {
            unsigned w = *s;
            unsigned t = ((((w & 0x7c00) * 8 + (w & 0x3e0)) * 8 + (w & 0x1f)) * 8) + 0xff000000;
            *d = ((t >> 5) & 0x70707) + t;
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
