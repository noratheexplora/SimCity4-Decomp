struct Surf_0085A050 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0085A050 { unsigned uo, vo; int c, d, e; unsigned col, key; };
unsigned Blend_8576b0_0085A050(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$0085A050")
void FUN_0085A050_0085A050(unsigned *r, int n, Surf_0085A050 ds, Surf_0085A050 ss, Fl_0085A050 fl)
{
    unsigned al = fl.col >> 24;
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        unsigned u = (x + fl.uo) % ss.w;
        unsigned v = (y + fl.vo) % ss.h;
        unsigned short *row = (unsigned short *)(v * ss.pitch + ss.p);
        unsigned short *s = row + u;
        for (int c = b - a; c; --c) {
            unsigned w = *s;
            unsigned g = (w & 0x7e0) << 5;
            unsigned rb = (((w & 0xf800) + 0xff0000) << 5) + (w & 0x1f);
            unsigned t = (((g >> 6) + g) & 0xff00) + rb * 8;
            *d = Blend_8576b0_0085A050(*d, ((t >> 5) & 0x70007) + t, al);
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
