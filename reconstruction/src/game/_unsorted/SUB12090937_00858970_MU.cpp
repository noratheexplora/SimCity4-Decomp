struct Surf_00858970 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00858970 { unsigned uo, vo; int c, d, e; unsigned col, key; };
unsigned Blend_8576b0_00858970(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$00858970")
void FUN_00858970_00858970(unsigned *r, int n, Surf_00858970 ds, Surf_00858970 ss, Fl_00858970 fl)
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
            unsigned t = ((((w & 0x7c00) * 8 + (w & 0x3e0)) * 8 + (w & 0x1f)) * 8) + 0xff000000;
            *d = Blend_8576b0_00858970(*d, ((t >> 5) & 0x70707) + t, al);
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
