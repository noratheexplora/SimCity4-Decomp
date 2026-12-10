struct Surf_00847610 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00847610 { unsigned uo, vo; int c, d, e; unsigned col, key; };
#pragma code_seg(".text$00847610")
void FUN_00847610_00847610(unsigned *r, int n, Surf_00847610 ds, Surf_00847610 ss, Fl_00847610 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned y = a >> 16;
        unsigned x = a & 0xffff;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        unsigned u = (x + fl.uo) % ss.w;
        unsigned v = (y + fl.vo) % ss.h;
        unsigned short *row = (unsigned short *)(v * ss.pitch + ss.p);
        unsigned short *s = row + u;
        for (int c = b - a; c; --c) {
            unsigned w = *s;
            if ((w & 0xfff) != fl.key) {
            unsigned g = (w & 0xf0) << 3;
            unsigned rb = (w & 0xf) + ((w & 0xf00) << 3);
            unsigned t = (((g >> 4) + g) & 0x7e0) + rb * 2;
            *d = ((t >> 4) & 0x801) + t;
            }
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
