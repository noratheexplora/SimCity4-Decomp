struct Surf_0085B5F0 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0085B5F0 { unsigned uo, vo; int c, d, e; unsigned col, key; };
unsigned Blend_8576b0_0085B5F0(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$0085B5F0")
void FUN_0085B5F0_0085B5F0(unsigned *r, int n, Surf_0085B5F0 ds, Surf_0085B5F0 ss, Fl_0085B5F0 fl)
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
            *d = Blend_8576b0_0085B5F0(*d, *s, al);
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
