struct Surf_008604E0 { int p; int pitch; unsigned w, h; int e, f; };
struct UV_008604E0 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
#pragma code_seg(".text$008604E0")
void FUN_008604e0_008604E0(unsigned *r, int n, Surf_008604E0 ds, Surf_008604E0 ss, UV_008604E0 t)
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
            unsigned v = s[u >> 16];
            if ((v & 0x7fff) != t.key) *d = -(unsigned char)((v >> 15) & 1);
            ++d;
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
