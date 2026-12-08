#pragma code_seg(".text$008641F0")
struct Surf { char *p; int pitch; unsigned w, h; int e, f; };
extern "C" void FUN_008641f0(unsigned *p, int count, Surf ds, Surf ss, int ox, int oy)
{
    do {
        unsigned a = p[0];
        unsigned b = p[1];
        unsigned y = a >> 16;
        char *d = ds.pitch * y + ds.p;
        p += 2;
        unsigned x = a & 0xffff;
        d += x;
        unsigned sx = (x + ox) % ss.w;
        unsigned sy = (y + oy) % ss.h;
        char *srow = ss.p + sy * ss.pitch;
        char *s = srow + sx;
        for (unsigned n = b - a; n; n--) {
            *d++ = *s++;
            if (++sx >= ss.w) { sx = 0; s = srow; }
        }
    } while (--count);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 008641F0
