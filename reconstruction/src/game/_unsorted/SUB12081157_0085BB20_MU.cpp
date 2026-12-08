struct Surf_0085BB20 { int p; int pitch; unsigned w, h; int e, f; };
struct UV_0085BB20 { unsigned u0, v0, du, dv; };
#pragma code_seg(".text$0085BB20")
void G311Fill_0085BB20_0085BB20(unsigned *r, int n, Surf_0085BB20 ds, Surf_0085BB20 ss, UV_0085BB20 t, int, int, unsigned key)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned y = a >> 16;
        unsigned x = a & 0xffff;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        unsigned *s = (unsigned *)(((t.dv * y + t.v0) >> 16) * ss.pitch + ss.p);
        r += 2;
        unsigned u = t.du * x + t.u0;
        for (int c = b - a; c; --c) {
            unsigned v = s[u >> 16];
            if ((v & 0xffffff) != key) *d = v;
            ++d;
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
