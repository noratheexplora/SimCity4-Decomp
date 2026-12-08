struct Surf_0083EBE0 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0083EBE0 { int a, b, c, d, e; unsigned col, key; };
unsigned short Blend_83c490_0083EBE0(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$0083EBE0")
void FUN_0083ebe0_0083EBE0(unsigned *r, int n, Surf_0083EBE0 ds, Surf_0083EBE0 ss, Fl_0083EBE0 fl)
{
    unsigned al = fl.col >> 27;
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
            unsigned v = *s;
            if ((v & 0xffffff) != fl.key) { unsigned dp = *d; *d = Blend_83c490_0083EBE0(dp, (((v & 0xf800f8) * 0x21) + ((v & 0xfc00) << 3)) >> 8, al); }
            ++d; ++s;
        } while (--c);
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
