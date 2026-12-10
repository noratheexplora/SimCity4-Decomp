struct Surf_00847420 { int p; int pitch; unsigned w, h; int e, f; };
struct UV_00847420 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
#pragma code_seg(".text$00847420")
void FUN_00847420_00847420(unsigned *r, int n, Surf_00847420 ds, Surf_00847420 ss, UV_00847420 t)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        unsigned short *s = (unsigned short *)(((t.dv * y + t.v0) >> 16) * ss.pitch + ss.p);
        unsigned u = t.du * x + t.u0;
        for (int c = b - a; c; --c) {
            unsigned w = s[u >> 16];
            if ((w & 0xfff) != t.key)
            {
            unsigned g = (w & 0xf0) << 3;
            unsigned rb = ((w & 0xf00) << 3) + (w & 0xf);
            unsigned q = (((g >> 4) + g) & 0x7e0) + rb * 2;
            *d = ((q >> 4) & 0x801) + q;
            }
            ++d;
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
