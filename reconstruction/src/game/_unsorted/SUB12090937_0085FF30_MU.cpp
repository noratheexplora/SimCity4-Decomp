struct Surf_0085FF30 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0085FF30 { unsigned uo, vo; int c, d, e; unsigned col, key; };
#pragma code_seg(".text$0085FF30")
void FUN_0085FF30_0085FF30(unsigned *r, int n, Surf_0085FF30 ds, Surf_0085FF30 ss, Fl_0085FF30 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned y = a >> 16;
        unsigned x = a & 0xffff;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned u = (x + fl.uo) % ss.w;
        unsigned v = (y + fl.vo) % ss.h;
        unsigned short *row = (unsigned short *)(v * ss.pitch + ss.p);
        unsigned short *s = row + u;
        for (int c = b - a; c; --c) {
            *d = -(unsigned char)((*s >> 15) & 1);
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
