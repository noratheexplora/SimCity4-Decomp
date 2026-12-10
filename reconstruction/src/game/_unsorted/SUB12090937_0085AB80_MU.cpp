struct Surf_0085AB80 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0085AB80 { unsigned uo, vo; int c, d, e; unsigned col, key; };
#pragma code_seg(".text$0085AB80")
void FUN_0085AB80_0085AB80(unsigned *r, int n, Surf_0085AB80 ds, Surf_0085AB80 ss, Fl_0085AB80 fl)
{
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
            if ((w & 0xffff) != fl.key) {
                unsigned g = (w & 0x7e0) << 5;
                unsigned rb = (((w & 0xf800) + 0xff0000) << 5) + (w & 0x1f);
                unsigned t = (((g >> 6) + g) & 0xff00) + rb * 8;
                *d = ((t >> 5) & 0x70007) + t;
            }
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
