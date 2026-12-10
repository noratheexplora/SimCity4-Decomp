struct Surf_00856E00 { int p; int pitch; unsigned w, h; int e, f; };
struct UV_00856E00 { unsigned u0, v0, du, dv; int e; unsigned col; };
unsigned Blend_8576b0_00856E00(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$00856E00")
void FUN_00856e00_00856E00(unsigned *r, int n, Surf_00856E00 ds, Surf_00856E00 ss, UV_00856E00 t)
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
            unsigned q = (-(int)((w >> 15) & 1) & 0xff000000) + ((((w & 0x7c00) * 8 + (w & 0x3e0)) * 8 + (w & 0x1f)) * 8);
            *d = Blend_8576b0_00856E00(*d, ((q >> 5) & 0x70707) + q, al);
            ++d;
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
