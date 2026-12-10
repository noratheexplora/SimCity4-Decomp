struct Surf_008590D0 { int p; int pitch; unsigned w, h; int e, f; };
struct UV_008590D0 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
unsigned Blend_8576b0_008590D0(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$008590D0")
void FUN_008590d0_008590D0(unsigned *r, int n, Surf_008590D0 ds, Surf_008590D0 ss, UV_008590D0 t)
{
    unsigned al = t.col >> 24;
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        unsigned short *s = (unsigned short *)(((t.dv * y + t.v0) >> 16) * ss.pitch + ss.p);
        unsigned u = t.du * x + t.u0;
        for (int c = b - a; c; --c) {
            unsigned w = s[u >> 16];
            if ((w & 0x7fff) != t.key) {
                unsigned q = ((((w & 0x7c00) * 8 + (w & 0x3e0)) * 8 + (w & 0x1f)) * 8) + 0xff000000;
                *d = Blend_8576b0_008590D0(*d, ((q >> 5) & 0x70707) + q, al);
            }
            ++d;
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
