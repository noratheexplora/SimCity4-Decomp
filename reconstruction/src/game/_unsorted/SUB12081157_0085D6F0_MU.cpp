struct Surf_0085D6F0 { int p; int pitch; unsigned w, h; int e, f; };
struct UV_0085D6F0 { unsigned u0, v0, du, dv; };
#pragma code_seg(".text$0085D6F0")
void G311Fill_0085D6F0_0085D6F0(unsigned *r, int n, Surf_0085D6F0 ds, Surf_0085D6F0 ss, UV_0085D6F0 t)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned y = a >> 16;
        unsigned x = a & 0xffff;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        unsigned char *s = (unsigned char *)(((t.dv * y + t.v0) >> 16) * ss.pitch + ss.p);
        r += 2;
        unsigned u = t.du * x + t.u0;
        for (int c = b - a; c; --c) {
            *d++ = (s[u >> 16] << 24) + 0xffffff;
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
