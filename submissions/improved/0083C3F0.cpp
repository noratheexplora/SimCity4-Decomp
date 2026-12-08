struct Surf { int p; int pitch; unsigned w, h; int e, f; };
unsigned Blend_8576b0(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$0083C3F0")
void FUN_0083c3f0(unsigned *r, int n, Surf ds, Surf ss, unsigned al, int, int, int, int, unsigned col)
{
    al = col >> 27;
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        unsigned char *s = (unsigned char *)(ss.pitch * y + ss.p);
        r += 2;
        s += x;
        int c = b - a;
        if (c) do {
            unsigned dp = *d;
            unsigned v = *s;
            *d = (unsigned short)Blend_8576b0(dp, (((((v & 0x80) << 8) & 0xffff8000) + 0x7fff) | 0xffff0000), al);
            ++d; ++s;
        } while (--c);
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 0083C3F0
