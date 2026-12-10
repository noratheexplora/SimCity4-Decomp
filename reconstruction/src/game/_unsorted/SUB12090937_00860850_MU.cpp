struct Surf_00860850 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00860850 { unsigned uo, vo; int c, d, e; unsigned col, key; };
#pragma code_seg(".text$00860850")
void FUN_00860850_00860850(unsigned *r, int n, Surf_00860850 ds, Surf_00860850 ss, Fl_00860850 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned y = a >> 16;
        unsigned x = a & 0xffff;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned u = (x + fl.uo) % ss.w;
        unsigned v = (y + fl.vo) % ss.h;
        unsigned short *row = (unsigned short *)(v * ss.pitch + ss.p);
        unsigned short *s = row + u;
        for (int c = b - a; c; --c) {
            unsigned v = *s;
            if ((v & 0x7fff) != fl.key) *d = -(unsigned char)((v >> 15) & 1);
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
