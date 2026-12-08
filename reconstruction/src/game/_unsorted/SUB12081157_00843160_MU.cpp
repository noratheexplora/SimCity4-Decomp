struct Surf_00843160 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00843160 { int a, b, c, d, e; unsigned col, key; };
unsigned short Blend_83c490_00843160(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$00843160")
void FUN_00843160_00843160(unsigned *r, int n, Surf_00843160 ds, Surf_00843160 ss, Fl_00843160 fl)
{
    unsigned al = fl.col >> 27;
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
                if ((v & 0xffff) != fl.key) { unsigned dp = *d; *d = Blend_83c490_00843160(dp, v | 0xffff0000, al); }
                ++d; ++s;
            }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
