struct Surf_008641F0_008641F0 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_008641F0_008641F0 { unsigned uo, vo; int c, d, e; unsigned col, key; };
#pragma code_seg(".text$008641F0")
void FUN_008641F0_008641F0_008641F0(unsigned *r, int n, Surf_008641F0_008641F0 ds, Surf_008641F0_008641F0 ss, Fl_008641F0_008641F0 fl)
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
        unsigned char *row = (unsigned char *)(v * ss.pitch + ss.p);
        unsigned char *s = row + u;
        for (int c = b - a; c; --c) {
            *d = *s;
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: c3-a; model opus
