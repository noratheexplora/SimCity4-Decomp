struct Surf_00858210 { int p; int pitch; unsigned w, h; int e, f; };
#pragma code_seg(".text$00858210")
void FUN_00858210_00858210(unsigned *r, int n, Surf_00858210 ds, Surf_00858210 ss)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p);
        unsigned short *s = (unsigned short *)(ss.pitch * y + ss.p);
        r += 2;
        d += x; s += x;
        int c = b - a;
        if (c) for (int i = c; i; --i) {
            unsigned v = *s;
            unsigned t = ((((v & 0x7c00) * 8 + (v & 0x3e0)) * 8 + (v & 0x1f)) * 8) + 0xff000000;
            *d = ((t >> 5) & 0x70707) + t;
            ++d; ++s;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
