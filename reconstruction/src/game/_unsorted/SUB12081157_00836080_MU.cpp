struct Surf_00836080 { int p; int pitch; unsigned w, h; int e, f; };
struct UV_00836080 { unsigned u0, v0, du, dv; };
#pragma code_seg(".text$00836080")
void G311Fill_00836080_00836080(unsigned *r, int n, Surf_00836080 ds, Surf_00836080 ss, UV_00836080 t, int, int, unsigned key)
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
            unsigned v = s[u >> 16];
            if ((v & 0x7fff) != key) *d = (unsigned short)((v & 0x7fff) + 0x8000);
            ++d;
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
