struct Surf_00859900 { int p; int pitch; unsigned w, h; int e, f; };
unsigned Blend_8576b0_00859900(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$00859900")
void FUN_00859900_00859900(unsigned *r, int n, Surf_00859900 ds, Surf_00859900 ss, unsigned al, int, int, int, int, unsigned col)
{
    al = col >> 24;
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
        if (c) do {
            unsigned dp = *d;
            unsigned v = *s;
            unsigned g = (v & 0x7e0) << 5;
            unsigned rb = (((v & 0xf800) + 0xff0000) << 5) + (v & 0x1f);
            unsigned t = (((g >> 6) + g) & 0xff00) + rb * 8;
            *d = Blend_8576b0_00859900(dp, ((t >> 5) & 0x70007) + t, al);
            ++d; ++s;
        } while (--c);
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
