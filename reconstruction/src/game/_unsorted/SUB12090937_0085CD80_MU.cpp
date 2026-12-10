struct Surf_0085CD80 { int p; int pitch; unsigned w, h; int e, f; };
struct UV_0085CD80 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
#pragma code_seg(".text$0085CD80")
void FUN_0085CD80_0085CD80(unsigned *r, int n, Surf_0085CD80 ds, Surf_0085CD80 ss, UV_0085CD80 t)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        unsigned *s = (unsigned *)(((t.dv * y + t.v0) >> 16) * ss.pitch + ss.p);
        r += 2;
        unsigned u = t.du * x + t.u0;
        int c = b - a;
        if (c) for (int i = c; i; --i) {
            unsigned v = s[u >> 16] & 0xffffff;
            if (v != t.key) *d = v + 0xff000000;
            ++d;
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
