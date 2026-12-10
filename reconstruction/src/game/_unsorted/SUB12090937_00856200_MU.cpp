struct Surf_00856200 { int p; int pitch; unsigned w, h; int e, f; };
struct UV_00856200 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
unsigned Blend_8576b0_00856200(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$00856200")
void FUN_00856200_00856200(unsigned *r, int n, Surf_00856200 ds, Surf_00856200 ss, UV_00856200 t)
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
            if ((w & 0xfff) != t.key) {
                unsigned q = (((((((w >> 12) << 12) << 4) + (w & 0xf00)) << 4) + (w & 0xf0)) << 4) + (w & 0xf);
                q <<= 4;
                *d = Blend_8576b0_00856200(*d, ((q >> 4) & 0xf0f0f0f) + q, al);
            }
            ++d;
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
