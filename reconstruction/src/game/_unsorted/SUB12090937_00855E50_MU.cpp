struct Surf_00855E50 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00855E50 { int a, b, c, d, e; unsigned col, key; };
unsigned Blend_8576b0_00855E50(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$00855E50")
void FUN_00855e50_00855E50(unsigned *r, int n, Surf_00855E50 ds, Surf_00855E50 ss, Fl_00855E50 fl)
{
    unsigned al = fl.col >> 24;
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p);
        unsigned short *s = (unsigned short *)(ss.pitch * y + ss.p);
        r += 2;
        d += x; s += x;
        for (int c = b - a; c; --c) {
            unsigned w = *s;
            if ((w & 0xfff) != fl.key) {
                unsigned dp = *d;
                unsigned t = (((((((w >> 12) << 12) << 4) + (w & 0xf00)) << 4) + (w & 0xf0)) << 4) + (w & 0xf);
                t <<= 4;
                *d = Blend_8576b0_00855E50(dp, ((t >> 4) & 0xf0f0f0f) + t, al);
            }
            ++d; ++s;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
