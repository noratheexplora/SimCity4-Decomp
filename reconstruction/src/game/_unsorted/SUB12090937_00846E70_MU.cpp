struct Surf_00846E70 { int p; int pitch; unsigned w, h; int e, f; };
struct UV_00846E70 { unsigned u0, v0, du, dv; };
#pragma code_seg(".text$00846E70")
void FUN_00846e70_00846E70(unsigned *r, int n, Surf_00846E70 ds, Surf_00846E70 ss, UV_00846E70 t)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        unsigned short *s = (unsigned short *)(((t.dv * y + t.v0) >> 16) * ss.pitch + ss.p);
        unsigned u = t.du * x + t.u0;
        for (int c = b - a; c; --c) {
            unsigned w = s[u >> 16];
            unsigned g = (w & 0xf0) << 3;
            unsigned rb = ((w & 0xf00) << 3) + (w & 0xf);
            unsigned q = (((g >> 4) + g) & 0x7e0) + rb * 2;
            *d++ = ((q >> 4) & 0x801) + q;
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
