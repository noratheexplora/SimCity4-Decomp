struct Surf_0085DFB0 { int p; int pitch; unsigned w, h; int e, f; };
struct UV_0085DFB0 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
#pragma code_seg(".text$0085DFB0")
void FUN_0085DFB0_0085DFB0(unsigned *r, int n, Surf_0085DFB0 ds, Surf_0085DFB0 ss, UV_0085DFB0 t)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        unsigned char *s = (unsigned char *)(((t.dv * y + t.v0) >> 16) * ss.pitch + ss.p);
        r += 2;
        unsigned u = t.du * x + t.u0;
        int c = b - a;
        if (c) for (int i = c; i; --i) {
            if (t.key) *d = (s[u >> 16] << 24) + 0xffffff;
            ++d;
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
