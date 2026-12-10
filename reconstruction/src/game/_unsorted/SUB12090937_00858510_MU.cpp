struct Surf_00858510 { int p; int pitch; unsigned w, h; int e, f; };
struct UV_00858510 { unsigned u0, v0, du, dv; };
#pragma code_seg(".text$00858510")
void FUN_00858510_00858510(unsigned *r, int n, Surf_00858510 ds, Surf_00858510 ss, UV_00858510 t)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        unsigned short *s = (unsigned short *)(((t.dv * y + t.v0) >> 16) * ss.pitch + ss.p);
        r += 2;
        unsigned u = t.du * x + t.u0;
        for (int c = b - a; c; --c) {
            unsigned w = s[u >> 16];
            unsigned q = ((((w & 0x7c00) * 8 + (w & 0x3e0)) * 8 + (w & 0x1f)) * 8) + 0xff000000;
            *d++ = ((q >> 5) & 0x70707) + q;
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
