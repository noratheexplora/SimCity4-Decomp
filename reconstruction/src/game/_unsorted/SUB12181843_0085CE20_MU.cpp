struct Surf_0085CE20 { int p; int pitch; unsigned w, h; int e, f; };
struct UV_0085CE20 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
unsigned Blend_8576b0_0085CE20(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$0085CE20")
void FUN_0085ce20_0085CE20(unsigned *r, int n, Surf_0085CE20 ds, Surf_0085CE20 ss, UV_0085CE20 t)
{
    unsigned al = t.col >> 24;
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        r += 2;
        unsigned *s = (unsigned *)(((t.dv * y + t.v0) >> 16) * ss.pitch + ss.p);
        unsigned u = t.du * x + t.u0;
        for (int c = b - a; c; --c) {
            unsigned w = s[u >> 16];
            w &= 0xffffff;
            if (w != t.key)
                *d = Blend_8576b0_0085CE20(*d, w + 0xff000000, al);
            ++d;
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
