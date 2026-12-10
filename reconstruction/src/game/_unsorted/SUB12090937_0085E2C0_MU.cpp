struct Surf_0085E2C0 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0085E2C0 { unsigned uo, vo; int c, d, e; unsigned col, key; };
#pragma code_seg(".text$0085E2C0")
void FUN_0085e2c0_0085E2C0(unsigned *r, int n, Surf_0085E2C0 ds, Surf_0085E2C0 ss, Fl_0085E2C0 fl)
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
        unsigned char *row = (unsigned char *)(v * ss.pitch + ss.p);
        unsigned char *s = row + u;
        for (int c = b - a; c; --c) {
            if (fl.key) *d = (*s << 24) + 0xffffff;
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
