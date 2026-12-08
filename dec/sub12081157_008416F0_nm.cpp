struct Surf { int p; int pitch; unsigned w, h; int e, f; };
#pragma code_seg(".text$008416F0")
void FUN_008416f0(unsigned *r, int n, Surf ds, Surf ss, int, int, int, int, int, int, unsigned key)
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
                if ((v & 0x7fff) != key) { unsigned g = (v & 0x3e0) << 1; *d = (unsigned short)((((g >> 5) + g) & 0x7e0) + (((v & 0x7c00) << 1) & 0xf800) + (v & 0x1f)); }
                ++d; ++s;
            }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 008416F0
