struct Surf_0085B0A0 { int p; int pitch; unsigned w, h; int e, f; };
unsigned Blend_8576b0_0085B0A0(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$0085B0A0")
void FUN_0085b0a0_0085B0A0(unsigned *r, int n, Surf_0085B0A0 ds, Surf_0085B0A0 ss, unsigned al, int, int, int, int, unsigned col)
{
    al = col >> 24;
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
                unsigned dv = *d;
                unsigned sv = *s;
                *d = Blend_8576b0_0085B0A0(dv, sv, al);
                ++d; ++s;
            }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
