struct Surf_0083E8F0 { int p; int pitch; unsigned w, h; int e, f; };
unsigned Blend_8576b0_0083E8F0(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$0083E8F0")
void FUN_0083e8f0_0083E8F0(unsigned *r, int n, Surf_0083E8F0 ds, Surf_0083E8F0 ss, unsigned al, int, int, int, int, unsigned col)
{
    al = col >> 27;
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        int sp = ss.pitch * y;
        r += 2;
        unsigned *s = (unsigned *)(sp + ss.p) + x;
        int c = b - a;
        if (c) do {
            unsigned dp = *d;
            unsigned v = *s;
            *d = (unsigned short)Blend_8576b0_0083E8F0(dp, (((v & 0xf800f8) * 0x21) + ((v & 0xfc00) << 3)) >> 8, al);
            ++d; ++s;
        } while (--c);
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
