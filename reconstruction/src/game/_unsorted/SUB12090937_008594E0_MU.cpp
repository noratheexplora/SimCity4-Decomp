struct Surf_008594E0 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_008594E0 { unsigned uo, vo; int c, d, e; unsigned col, key; };
unsigned Blend_8576b0_008594E0(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$008594E0")
void FUN_008594E0_008594E0(unsigned *r, int n, Surf_008594E0 ds, Surf_008594E0 ss, Fl_008594E0 fl)
{
    unsigned al = fl.col >> 24;
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned y = a >> 16;
        unsigned x = a & 0xffff;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        unsigned u = (x + fl.uo) % ss.w;
        unsigned v = (y + fl.vo) % ss.h;
        unsigned short *row = (unsigned short *)(v * ss.pitch + ss.p);
        unsigned short *s = row + u;
        for (int c = b - a; c; --c) {
            unsigned w = *s;
            if ((w & 0x7fff) != fl.key) {
                unsigned t = ((((w & 0x7c00) * 8 + (w & 0x3e0)) * 8 + (w & 0x1f)) * 8) + 0xff000000;
                *d = Blend_8576b0_008594E0(*d, ((t >> 5) & 0x70707) + t, al);
            }
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
