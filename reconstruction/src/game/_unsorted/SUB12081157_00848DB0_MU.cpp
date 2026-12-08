struct Surf_00848DB0 { int p; int pitch; unsigned w, h; int e, f; };
#pragma code_seg(".text$00848DB0")
void FUN_00848DB0_00848DB0(unsigned *r, int n, Surf_00848DB0 ds, Surf_00848DB0 ss, int, int, int, int, int, int, unsigned key)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        r += 2;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        int c = b - a;
        if (c) {
            unsigned short *s = (unsigned short *)(ss.pitch * y + ss.p) + x;
            do {
                unsigned v = *s;
                if ((v & 0xfff) != key) *d = v;
                ++d; ++s;
            } while (--c);
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
