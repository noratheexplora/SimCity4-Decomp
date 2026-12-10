struct Surf_00855970 { int p; int pitch; unsigned w, h; int e, f; };
#pragma code_seg(".text$00855970")
void FUN_00855970_00855970(unsigned *r, int n, Surf_00855970 ds, Surf_00855970 ss, unsigned uo, unsigned vo)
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
            unsigned t = (((((((w >> 12) << 12) << 4) + (w & 0xf00)) << 4) + (w & 0xf0)) << 4) + (w & 0xf);
            t <<= 4;
            *d = ((t >> 4) & 0xf0f0f0f) + t;
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
