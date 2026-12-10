struct Surf_0085C470 { int p; int pitch; unsigned w, h; int e, f; };
struct UV_0085C470 { unsigned u0, v0, du, dv; };
#pragma code_seg(".text$0085C470")
void FUN_0085C470_0085C470(unsigned *r, int n, Surf_0085C470 ds, Surf_0085C470 ss, UV_0085C470 t)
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
        for (int c = b - a; c; --c) {
            *d++ = (s[u >> 16] & 0xffffff) + 0xff000000;
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
