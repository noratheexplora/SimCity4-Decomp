struct Surf_0085D180 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0085D180 { unsigned uo, vo; int c, d, e; unsigned col, key; };
unsigned Blend_8576b0_0085D180(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$0085D180")
void FUN_0085D180_0085D180(unsigned *r, int n, Surf_0085D180 ds, Surf_0085D180 ss, Fl_0085D180 fl)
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
        unsigned *row = (unsigned *)(v * ss.pitch + ss.p);
        unsigned *s = row + u;
        for (int c = b - a; c; --c) {
            unsigned w = *s & 0xffffff;
            if (w != fl.key)
                *d = Blend_8576b0_0085D180(*d, w + 0xff000000, al);
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
