struct Surf_0085C500 { int p; int pitch; unsigned w, h; int e, f; };
struct UV_0085C500 { unsigned u0, v0, du, dv; int e; unsigned col; };
unsigned Blend_8576b0_0085C500(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$0085C500")
void FUN_0085c500_0085C500(unsigned *r, int n, Surf_0085C500 ds, Surf_0085C500 ss, UV_0085C500 t)
{
    unsigned al = t.col >> 24;
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        unsigned *s = (unsigned *)(((t.dv * y + t.v0) >> 16) * ss.pitch + ss.p);
        unsigned u = t.du * x + t.u0;
        for (int c = b - a; c; --c) {
            *d = Blend_8576b0_0085C500(*d, (s[u >> 16] & 0xffffff) + 0xff000000, al);
            ++d;
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
