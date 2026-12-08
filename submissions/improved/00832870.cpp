struct Surf { int p; int pitch; unsigned w, h; int e, f; };
struct UV { unsigned u0, v0, du, dv; };
#pragma code_seg(".text$00832870")
void G311Fill_00832870(unsigned *r, int n, Surf ds, Surf ss, UV t, int, int, unsigned key)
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
            if ((v & 0xfff) != key) { unsigned q = ((((v & 0xf00) * 2 + (v & 0xf0)) * 2 + (v & 0xf)) * 2) + (v & 0x8000); *d = (unsigned short)(((q >> 4) & 0x421) + q); }
            ++d;
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 00832870
