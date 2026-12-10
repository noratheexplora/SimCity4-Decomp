struct Surf_00859850 { int p; int pitch; unsigned w, h; int e, f; };
#pragma code_seg(".text$00859850")
void FUN_00859850_00859850(unsigned *r, int n, Surf_00859850 ds, Surf_00859850 ss)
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
            unsigned g = (v & 0x7e0) << 5;
            unsigned rb = (((v & 0xf800) + 0xff0000) << 5) + (v & 0x1f);
            unsigned t = (((g >> 6) + g) & 0xff00) + rb * 8;
            *d = ((t >> 5) & 0x70007) + t;
            ++d; ++s;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
