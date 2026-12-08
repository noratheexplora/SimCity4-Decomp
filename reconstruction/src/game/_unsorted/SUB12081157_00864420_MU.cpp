struct Surf_00864420 { int p; int pitch; unsigned w, h; int e, f; };
#pragma code_seg(".text$00864420")
void F864420_00864420(unsigned *r, int n, Surf_00864420 ds, Surf_00864420 ss, int, int, int, int, int, int, int flag)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p);
        r += 2;
        d += x;
        int c = b - a;
        if (c) {
            unsigned char *s = (unsigned char *)(ss.pitch * y + ss.p) + x;
            do {
                if (flag) *d = *s;
                ++d; ++s;
            } while (--c);
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
