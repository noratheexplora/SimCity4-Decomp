struct Surf_00855D90 { int p; int pitch; unsigned w, h; int e, f; };
#define CONV unsigned v = *s; if ((v & 0xfff) != key) { unsigned t = (((((((v >> 12) << 12) << 4) + (v & 0xf00)) << 4) + (v & 0xf0)) << 4) + (v & 0xf); t <<= 4; *d = ((t >> 4) & 0xf0f0f0f) + t; }
#pragma code_seg(".text$00855D90")
void FUN_00855D90_00855D90(unsigned *r, int n, Surf_00855D90 ds, Surf_00855D90 ss, int, int, int, int, int, int, unsigned key)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        int sp = ss.pitch * y;
        r += 2;
        unsigned short *s = (unsigned short *)(sp + ss.p) + x;
        int c = b - a;
        if (c) for (int i = c; i; --i) { CONV ++d; ++s; }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
