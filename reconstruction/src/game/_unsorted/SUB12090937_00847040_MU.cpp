struct Surf_00847040 { int p; int pitch; unsigned w, h; int e, f; };
#pragma code_seg(".text$00847040")
void FUN_00847040_00847040(unsigned *r, int n, Surf_00847040 ds, Surf_00847040 ss, unsigned uo, unsigned vo)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned y = a >> 16;
        unsigned x = a & 0xffff;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        unsigned u = (x + uo) % ss.w;
        unsigned v = (y + vo) % ss.h;
        unsigned short *row = (unsigned short *)(v * ss.pitch + ss.p);
        unsigned short *s = row + u;
        for (int c = b - a; c; --c) {
            unsigned w = *s;
            unsigned g = (w & 0xf0) << 3;
            unsigned rb = (w & 0xf) + ((w & 0xf00) << 3);
            unsigned t = (((g >> 4) + g) & 0x7e0) + rb * 2;
            *d = ((t >> 4) & 0x801) + t;
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
