struct Surf_0085B910 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0085B910 { int a, b, c, d, e; unsigned col, key; };
unsigned Blend_8576b0_0085B910(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$0085B910")
void FUN_0085b910_0085B910(unsigned *r, int n, Surf_0085B910 ds, Surf_0085B910 ss, Fl_0085B910 fl)
{
    unsigned al = fl.col >> 24;
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        r += 2;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        int c = b - a;
        if (c) {
            unsigned *s = (unsigned *)(ss.pitch * y + ss.p) + x;
            for (int i = c; i; --i) {
                unsigned sv = *s;
                if ((sv & 0xffffff) != fl.key) {
                    unsigned dv = *d;
                    *d = Blend_8576b0_0085B910(dv, sv, al);
                }
                ++d; ++s;
            }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
