struct Surf_00864630 { int p; int pitch; unsigned w, h; int e, f; };
struct UV_00864630 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
#pragma code_seg(".text$00864630")
void FUN_00864630_00864630(unsigned *r, int n, Surf_00864630 ds, Surf_00864630 ss, UV_00864630 t)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned char *s = (unsigned char *)(((t.dv * y + t.v0) >> 16) * ss.pitch + ss.p);
        r += 2;
        unsigned u = t.du * x + t.u0;
        int c = b - a;
        if (c) for (int i = c; i; --i) {
            if (t.key) *d = s[u >> 16];
            ++d;
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
