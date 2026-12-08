struct Surf_00836590 { int p; int pitch; unsigned w, h; int e, f; };
#pragma code_seg(".text$00836590")
void FUN_00836590_00836590(unsigned *r, int n, Surf_00836590 ds, Surf_00836590 ss, unsigned uo, unsigned vo, int, int, int, int, unsigned key)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned y = a >> 16;
        unsigned x = a & 0xffff;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        unsigned u = (x + uo) % ss.w;
        unsigned v = (y + vo) % ss.h;
        r += 2;
        unsigned short *row = (unsigned short *)(v * ss.pitch + ss.p);
        unsigned short *s = row + u;
        for (int c = b - a; c; --c) {
            unsigned w = *s;
            if ((w & 0x7fff) != key) *d = (unsigned short)((w & 0x7fff) + 0x8000);
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
