struct Surf_008352A0 { int p; int pitch; unsigned w, h; int e, f; };
struct UV_008352A0 { unsigned u0, v0, du, dv; };
#pragma code_seg(".text$008352A0")
void FUN_008352a0_008352A0(unsigned *r, int n, Surf_008352A0 ds, Surf_008352A0 ss, UV_008352A0 t)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned y = a >> 16;
        unsigned x = a & 0xffff;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        unsigned short *s = (unsigned short *)(((t.dv * y + t.v0) >> 16) * ss.pitch + ss.p);
        r += 2;
        unsigned u = t.du * x + t.u0;
        for (int c = b - a; c; --c) {
            *d++ = (unsigned short)((s[u >> 16] & 0x7fff) + 0x8000);
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
