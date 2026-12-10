struct Surf_0085A840 { int p; int pitch; unsigned w, h; int e, f; };
struct UV_0085A840 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
unsigned Blend_8576b0_0085A840(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$0085A840")
void FUN_0085a840_0085A840(unsigned *r, int n, Surf_0085A840 ds, Surf_0085A840 ss, UV_0085A840 t)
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
            if ((w & 0xffff) != t.key) {
                unsigned g = (w & 0x7e0) << 5;
                unsigned rb = (((w & 0xf800) + 0xff0000) << 5) + (w & 0x1f);
                unsigned q = (((g >> 6) + g) & 0xff00) + rb * 8;
                *d = Blend_8576b0_0085A840(*d, ((q >> 5) & 0x70007) + q, al);
            }
            ++d;
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
