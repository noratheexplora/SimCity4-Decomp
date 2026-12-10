struct Surf_0085F380 { int p; int pitch; unsigned w, h; int e, f; };
struct UV_0085F380 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
#pragma code_seg(".text$0085F380")
void FUN_0085F380_0085F380(unsigned *r, int n, Surf_0085F380 ds, Surf_0085F380 ss, UV_0085F380 t)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned short *s = (unsigned short *)(((t.dv * y + t.v0) >> 16) * ss.pitch + ss.p);
        r += 2;
        unsigned u = t.du * x + t.u0;
        int c = b - a;
        if (c) for (int i = c; i; --i) {
            if ((s[u >> 16] & 0xfff) != t.key) *d = 0xff;
            ++d;
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
