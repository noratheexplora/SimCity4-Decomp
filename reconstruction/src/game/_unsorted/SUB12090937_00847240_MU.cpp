struct Surf_00847240 { int p; int pitch; unsigned w, h; int e, f; };
#pragma code_seg(".text$00847240")
void FUN_00847240_00847240(unsigned *r, int n, Surf_00847240 ds, Surf_00847240 ss, int, int, int, int, int, int, unsigned key)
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
            for (int i = c; i; --i) {
                unsigned v = *s;
                if ((v & 0xfff) != key) {
                    unsigned g = (v & 0xf0) << 3;
                    unsigned rb = (v & 0xf) + ((v & 0xf00) << 3);
                    unsigned t = (((g >> 4) + g) & 0x7e0) + rb * 2;
                    *d = ((t >> 4) & 0x801) + t;
                }
                ++d; ++s;
            }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
