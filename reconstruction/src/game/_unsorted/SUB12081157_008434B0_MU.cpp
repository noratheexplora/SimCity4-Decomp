struct Surf_008434B0 { int p; int pitch; unsigned w, h; int e, f; };
struct UV_008434B0 { unsigned u0, v0, du, dv; };
#pragma code_seg(".text$008434B0")
void G311Fill_008434B0_008434B0(unsigned *r, int n, Surf_008434B0 ds, Surf_008434B0 ss, UV_008434B0 t, int, int, unsigned key)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned y = a >> 16;
        unsigned x = a & 0xffff;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        unsigned short *s = (unsigned short *)(((t.dv * y + t.v0) >> 16) * ss.pitch + ss.p);
        r += 2;
        unsigned u = t.du * x + t.u0;
        for (int c = b - a; c; --c) {
            unsigned v = s[u >> 16];
            if ((v & 0xffff) != key) *d = v;
            ++d;
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
