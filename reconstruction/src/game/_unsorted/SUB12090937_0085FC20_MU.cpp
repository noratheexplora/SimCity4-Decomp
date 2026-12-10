struct Surf_0085FC20 { int p; int pitch; unsigned w, h; int e, f; };
struct UV_0085FC20 { unsigned u0, v0, du, dv; };
#pragma code_seg(".text$0085FC20")
void FUN_0085fc20_0085FC20(unsigned *r, int n, Surf_0085FC20 ds, Surf_0085FC20 ss, UV_0085FC20 t)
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
            *d++ = -(unsigned char)((s[u >> 16] >> 15) & 1);
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
