struct Surf_0085BF00 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0085BF00 { unsigned uo, vo; int c, d, e; unsigned col, key; };
unsigned Blend_8576b0_0085BF00(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$0085BF00")
void FUN_0085BF00_0085BF00(unsigned *r, int n, Surf_0085BF00 ds, Surf_0085BF00 ss, Fl_0085BF00 fl)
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
            unsigned w = *s;
            if ((w & 0xffffff) != fl.key)
                *d = Blend_8576b0_0085BF00(*d, w, al);
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
