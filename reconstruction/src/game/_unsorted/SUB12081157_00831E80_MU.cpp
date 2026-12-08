struct Surf_00831E80 { int p; int pitch; unsigned w, h; int e, f; };
#pragma code_seg(".text$00831E80")
void FUN_00831e80_00831E80(unsigned *r, int n, Surf_00831E80 ds, Surf_00831E80 ss, unsigned uo, unsigned vo)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned y = a >> 16;
        unsigned x = a & 0xffff;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        unsigned u = (x + uo) % ss.w;
        unsigned v = (y + vo) % ss.h;
        unsigned short *row = (unsigned short *)(v * ss.pitch + ss.p);
        unsigned short *s = row + u;
        for (int c = b - a; c; --c) {
            unsigned w = *s;
            unsigned q = ((((w & 0xf00) * 2 + (w & 0xf0)) * 2 + (w & 0xf)) * 2) + (w & 0x8000);
            *d = (unsigned short)(((q >> 4) & 0x421) + q);
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
