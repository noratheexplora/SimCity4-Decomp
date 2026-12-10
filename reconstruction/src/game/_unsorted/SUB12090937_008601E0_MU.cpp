struct Surf_008601E0 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_008601E0 { int a, b, c, d, e; unsigned col, key; };
#pragma code_seg(".text$008601E0")
void FUN_008601e0_008601E0(unsigned *r, int n, Surf_008601E0 ds, Surf_008601E0 ss, Fl_008601E0 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p);
        unsigned short *s = (unsigned short *)(ss.pitch * y + ss.p);
        r += 2;
        d += x; s += x;
        for (int c = b - a; c; --c) {
            unsigned v = *s;
            if ((v & 0x7fff) != fl.key) *d = -(unsigned char)((v >> 15) & 1);
            ++d; ++s;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
