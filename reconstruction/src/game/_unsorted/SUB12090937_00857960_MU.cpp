struct Surf_00857960 { int p; int pitch; unsigned w, h; int e, f; };
struct UV_00857960 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
#pragma code_seg(".text$00857960")
void FUN_00857960_00857960(unsigned *r, int n, Surf_00857960 ds, Surf_00857960 ss, UV_00857960 t)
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
            if ((w & 0x7fff) != t.key)
            {
            unsigned q = (-(int)((w >> 15) & 1) & 0xff000000) + ((((w & 0x7c00) * 8 + (w & 0x3e0)) * 8 + (w & 0x1f)) * 8);
            *d = ((q >> 5) & 0x70707) + q;
            }
            ++d;
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
