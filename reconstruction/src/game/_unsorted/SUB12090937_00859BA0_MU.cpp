struct Surf_00859BA0 { int p; int pitch; unsigned w, h; int e, f; };
struct UV_00859BA0 { unsigned u0, v0, du, dv; };
#pragma code_seg(".text$00859BA0")
void FUN_00859ba0_00859BA0(unsigned *r, int n, Surf_00859BA0 ds, Surf_00859BA0 ss, UV_00859BA0 t)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        unsigned short *s = (unsigned short *)(((t.dv * y + t.v0) >> 16) * ss.pitch + ss.p);
        unsigned u = t.du * x + t.u0;
        for (int c = b - a; c; --c) {
            unsigned w = s[u >> 16];
            unsigned g = (w & 0x7e0) << 5;
            unsigned rb = (((w & 0xf800) + 0xff0000) << 5) + (w & 0x1f);
            unsigned q = (((g >> 6) + g) & 0xff00) + rb * 8;
            *d++ = ((q >> 5) & 0x70007) + q;
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
