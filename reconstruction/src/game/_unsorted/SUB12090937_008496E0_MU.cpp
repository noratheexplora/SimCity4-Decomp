struct Surf_008496E0 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_008496E0 { unsigned uo, vo; int c, d, e; unsigned col, key; };
#pragma code_seg(".text$008496E0")
void FUN_008496e0_008496E0(unsigned *r, int n, Surf_008496E0 ds, Surf_008496E0 ss, Fl_008496E0 fl)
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
            if ((w & 0xfff) != fl.key)
                *d = w;
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
